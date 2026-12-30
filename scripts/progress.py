#!/usr/bin/env python3
"""Track, serve, and build static GitHub Pages progress dashboards for TS3W.exe."""

from __future__ import annotations

import argparse
import datetime as dt
import http.server
import json
import os
import re
import shutil
import sys
import time
import webbrowser
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_PROGRESS = ROOT / "docs" / "progress.json"
DEFAULT_PROGRESS_MD = ROOT / "docs" / "PROGRESS.md"
DEFAULT_MANIFEST = ROOT / "work" / "manifest.json"
DEFAULT_HASHES = ROOT / "docs" / "target_hashes.json"
DEFAULT_SRC_DIR = ROOT / "src"
DEFAULT_SITE_DIR = ROOT / "_site"
DASHBOARD_HTML = Path(__file__).resolve().parent / "dashboard.html"

# Canonical TS3W.exe (Steam 1.67, ImageBase 0x00400000) .text address-band sections.
# Each entry: (slug, short_label, full_name, start_va, end_va, description)
SECTIONS: tuple[tuple[str, str, str, int, int, str], ...] = (
    (
        "low_engine",
        "Low Engine",
        "Low Engine / EACOM / UTFFoundation",
        0x00401000,
        0x00419000,
        "RWFS async I/O, window canvas, EACOM base utilities, and low-level foundation helpers.",
    ),
    (
        "media_codecs",
        "Media & Codecs",
        "Static Media & Compression",
        0x00419000,
        0x00446000,
        "EAGimex image readers/writers, libpng, libjpeg, zlib, and squish texture compression.",
    ),
    (
        "core_libs",
        "Core Libs",
        "Core Engine / EAIO / EAText / XML / T2K",
        0x00446000,
        0x00500000,
        "EAIO streams, EAText font layout, T2K rasterizer, UTFXml/Expat XML, and input services.",
    ),
    (
        "utfwin_ui",
        "UTFWin UI",
        "UTFWin / UI Core",
        0x00500000,
        0x00570000,
        "UTFWin windowing hierarchy, controls, drawables, layouts, and UI message dispatch.",
    ),
    (
        "anim_cas_gfx",
        "Anim / CAS / Gfx",
        "Animation / CAS / Renderer",
        0x00570000,
        0x00740000,
        "Create-A-Sim compositors, skeletal animation, Direct3D9 renderer, shaders, and lighting.",
    ),
    (
        "script_audio",
        "Script / SACS / Audio",
        "Scripting / SACS / Routing / Audio",
        0x00740000,
        0x00930000,
        "ScriptCore C# interop, SACS animation state machines, routing/pathfinding, and Swarm VFX.",
    ),
    (
        "gameplay",
        "World & Gameplay",
        "Objects / World / Lot / Gameplay",
        0x00930000,
        0x00E44000,
        "Core game simulation, objects, lots, build/buy tools, cameras, world geometry, and UI bridge.",
    ),
    (
        "mono_vm",
        "Mono VM",
        "Embedded Mono VM / eglib / Boehm GC",
        0x00E44000,
        0x00EC2000,
        "Embedded Mono runtime, JIT/interpreter, corlib icalls, eglib, and Boehm garbage collector.",
    ),
    (
        "audio_dsp",
        "Audio DSP",
        "Audio DSP / SND / Codecs",
        0x00EC2000,
        0x00F4A600,
        "RenderWare Audio core DSP graph, filters, mixers, XAS/EA codecs, and SND9 backend.",
    ),
    (
        "lua_runtime",
        "Lua 5.1",
        "Lua 5.1.4 / LuaXML / LuaSocket",
        0x00F4A600,
        0x00F6A500,
        "Embedded Lua 5.1.4 virtual machine, standard libraries, LuaXML, and LuaSocket.",
    ),
    (
        "crt_stl",
        "CRT / STL",
        "CRT / STL / Static Initializers",
        0x00F6A500,
        0x01000000,
        "MSVC 8.0 C/C++ runtime helpers, security cookies, and .CRT$XCU static initializers.",
    ),
)

SIZE_BUCKETS: tuple[tuple[str, str, int, int | None], ...] = (
    ("tiny", "1–16 B", 0, 16),
    ("small", "17–64 B", 17, 64),
    ("medium", "65–256 B", 65, 256),
    ("large", "257–1024 B", 257, 1024),
    ("huge", ">1024 B", 1025, None),
)


_COMMENT_RE = re.compile(r"//[^\n]*|/\*.*?\*/", re.S)
ASM_USAGE_RE = re.compile(r"\b(?:__asm__|__asm|_asm|asm)\b")


def classify_cpp_source(text: str) -> str:
    """Return 'pure_cpp' when a C++ file has zero __asm__/asm, else 'barrier_cpp'."""
    stripped = _COMMENT_RE.sub("", text)
    return "barrier_cpp" if ASM_USAGE_RE.search(stripped) else "pure_cpp"


def classify_cpp_file(source_path: Path | None, fallback: str = "pure_cpp") -> str:
    if source_path is None or not source_path.is_file():
        return fallback
    try:
        return classify_cpp_source(source_path.read_text(encoding="utf-8", errors="replace"))
    except OSError:
        return fallback


def _utc_now() -> str:
    return dt.datetime.now(dt.timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ")


def section_for_address(address: str | int) -> str:
    """Return the canonical section slug for a VA (e.g. '0x00401000'), or 'other'."""
    if isinstance(address, str):
        if not address:
            return "other"
        try:
            addr = int(address, 16)
        except ValueError:
            return "other"
    else:
        addr = int(address)
    for slug, _, _, lo, hi, _ in SECTIONS:
        if lo <= addr < hi:
            return slug
    return "other"


def size_bucket_for(size: int) -> str:
    for slug, _, lo, hi in SIZE_BUCKETS:
        if size >= lo and (hi is None or size <= hi):
            return slug
    return "huge"


def load_progress(path: Path = DEFAULT_PROGRESS) -> dict:
    if not path.is_file():
        return {"target": "", "total_functions": 0, "total_bytes": 0, "functions": {}}
    return json.loads(path.read_text(encoding="utf-8"))


def save_progress(data: dict, path: Path = DEFAULT_PROGRESS) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    tmp = path.with_suffix(".json.tmp")
    tmp.write_text(json.dumps(data, indent=2, sort_keys=True) + "\n", encoding="utf-8")
    os.replace(tmp, path)


def infer_subsystem(source_path: Path | None) -> tuple[str, str]:
    if source_path is None:
        return "unassigned", ""
    resolved = source_path.resolve()
    try:
        rel = resolved.relative_to(ROOT).as_posix()
    except ValueError:
        rel = source_path.as_posix()
    parts = Path(rel).parts
    if len(parts) >= 3 and parts[0] == "src":
        return parts[1], rel
    return "unassigned", rel


def record_match(
    fn_key: str,
    address: str,
    size: int,
    source_path: Path | None = None,
    progress_path: Path = DEFAULT_PROGRESS,
    md_path: Path | None = DEFAULT_PROGRESS_MD,
) -> dict:
    data = load_progress(progress_path)
    fns = data.setdefault("functions", {})
    prev = fns.get(fn_key, {})
    subsystem, rel_file = infer_subsystem(source_path)
    if not rel_file and prev.get("file"):
        rel_file = prev["file"]
        subsystem = prev.get("subsystem", subsystem)

    kind = classify_cpp_file(source_path, fallback=prev.get("kind", "pure_cpp"))
    fns[fn_key] = {
        "address": address,
        "size": size,
        "subsystem": subsystem,
        "file": rel_file,
        "kind": kind,
        "status": "CLEAN" if prev.get("status") == "CLEAN" else "MATCH",
        "matched_at": prev.get("matched_at") or _utc_now(),
        "updated_at": _utc_now(),
    }
    save_progress(data, progress_path)
    if md_path is not None:
        write_markdown(data, md_path)
    return data


def sync_manifest_totals(
    manifest_path: Path = DEFAULT_MANIFEST,
    progress_path: Path = DEFAULT_PROGRESS,
) -> dict:
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    fns = manifest.get("functions", {})
    data = load_progress(progress_path)
    data["total_functions"] = len(fns)
    data["total_bytes"] = sum(int(v.get("size", 0)) for v in fns.values())
    addrs = [int(v["address"], 16) for v in fns.values() if v.get("address")]
    if addrs:
        data["min_address"] = f"0x{min(addrs):08X}"
        data["max_address"] = f"0x{max(addrs):08X}"

    # Safe aggregate-only section and size-bucket totals (no disassembly or retail bytes).
    sec_totals = {slug: {"total_functions": 0, "total_bytes": 0} for slug, *_ in SECTIONS}
    size_totals = {slug: {"total_functions": 0, "total_bytes": 0} for slug, *_ in SIZE_BUCKETS}
    for v in fns.values():
        sz = int(v.get("size", 0))
        sec = section_for_address(v.get("address", ""))
        if sec in sec_totals:
            sec_totals[sec]["total_functions"] += 1
            sec_totals[sec]["total_bytes"] += sz
        sb = size_bucket_for(sz)
        size_totals[sb]["total_functions"] += 1
        size_totals[sb]["total_bytes"] += sz

    data["sections"] = sec_totals
    data["size_totals"] = size_totals
    save_progress(data, progress_path)
    return data


def sync_from_src(
    src_dir: Path = DEFAULT_SRC_DIR,
    hashes_path: Path = DEFAULT_HASHES,
    progress_path: Path = DEFAULT_PROGRESS,
    md_path: Path | None = DEFAULT_PROGRESS_MD,
) -> tuple[dict, int]:
    """Scan src/**/*.cpp and sync any merged matched functions into docs/progress.json.

    Preserves existing matched_at timestamps and CLEAN statuses so PRs never need
    to touch docs/progress.json directly (eliminating merge conflicts).
    """
    data = load_progress(progress_path)
    fns = data.setdefault("functions", {})
    receipts = (
        json.loads(hashes_path.read_text(encoding="utf-8")).get("functions", {})
        if hashes_path.is_file()
        else {}
    )
    added_or_updated = 0
    seen_keys: set[str] = set()
    if src_dir.is_dir():
        for cpp in sorted(src_dir.rglob("sub_*.cpp")):
            stem = cpp.stem
            if len(stem) != 12 or not stem.startswith("sub_"):
                continue
            hex_part = stem[4:].upper()
            try:
                addr_int = int(hex_part, 16)
            except ValueError:
                continue
            key = f"sub_{addr_int:08X}"
            seen_keys.add(key)
            address = f"0x{addr_int:08X}"
            subsystem, rel_file = infer_subsystem(cpp)
            prev = fns.get(key)
            size = int(receipts[key][0]) if key in receipts else int((prev or {}).get("size", 0))
            kind = classify_cpp_file(cpp, fallback=(prev or {}).get("kind", "pure_cpp"))
            if prev is None:
                now = _utc_now()
                fns[key] = {
                    "address": address,
                    "size": size,
                    "subsystem": subsystem,
                    "file": rel_file,
                    "kind": kind,
                    "status": "MATCH",
                    "matched_at": now,
                    "updated_at": now,
                }
                added_or_updated += 1
            elif (
                prev.get("file") != rel_file
                or prev.get("subsystem") != subsystem
                or prev.get("kind") != kind
                or (size and prev.get("size") != size)
            ):
                prev["file"] = rel_file
                prev["subsystem"] = subsystem
                prev["kind"] = kind
                if size:
                    prev["size"] = size
                prev["updated_at"] = _utc_now()
                added_or_updated += 1
        # Prune entries whose src/ files were removed
        for stale_key in list(fns):
            if stale_key not in seen_keys and fns[stale_key].get("file"):
                del fns[stale_key]
                added_or_updated += 1
    if added_or_updated or not progress_path.is_file():
        save_progress(data, progress_path)
        if md_path is not None:
            write_markdown(data, md_path)
    return data, added_or_updated


def _build_timeline(fns: dict, total_fns: int, total_bytes: int) -> dict:
    """Build cumulative + remaining burndown time-series from matched_at timestamps."""
    parsed: list[tuple[dt.datetime, int, bool, bool]] = []
    for info in fns.values():
        status = info.get("status", "MATCH")
        if status not in ("MATCH", "CLEAN"):
            continue
        ts = info.get("matched_at") or info.get("updated_at")
        if not ts:
            continue
        try:
            when = dt.datetime.strptime(ts, "%Y-%m-%dT%H:%M:%SZ").replace(tzinfo=dt.timezone.utc)
        except ValueError:
            continue
        is_pure = info.get("kind", "pure_cpp") == "pure_cpp"
        parsed.append((when, int(info.get("size", 0)), status == "CLEAN", is_pure))

    if not parsed:
        return {"granularity": "day", "points": []}

    parsed.sort(key=lambda item: item[0])
    span_hours = (parsed[-1][0] - parsed[0][0]).total_seconds() / 3600.0
    granularity = "hour" if span_hours <= 72.0 else "day"

    buckets: dict[str, dict[str, int]] = {}
    for when, sz, is_clean, is_pure in parsed:
        label = when.strftime("%Y-%m-%d %H:00") if granularity == "hour" else when.strftime("%Y-%m-%d")
        b = buckets.setdefault(
            label,
            {"fns": 0, "clean_fns": 0, "bytes": 0, "clean_bytes": 0, "pure_fns": 0, "pure_bytes": 0},
        )
        b["fns"] += 1
        b["bytes"] += sz
        if is_pure:
            b["pure_fns"] += 1
            b["pure_bytes"] += sz
        if is_clean:
            b["clean_fns"] += 1
            b["clean_bytes"] += sz

    cum_fns = cum_clean_fns = cum_bytes = cum_clean_bytes = cum_pure_fns = cum_pure_bytes = 0
    points = []
    for label in sorted(buckets):
        b = buckets[label]
        cum_fns += b["fns"]
        cum_clean_fns += b["clean_fns"]
        cum_bytes += b["bytes"]
        cum_clean_bytes += b["clean_bytes"]
        cum_pure_fns += b["pure_fns"]
        cum_pure_bytes += b["pure_bytes"]
        points.append(
            {
                "label": label,
                "delta_fns": b["fns"],
                "delta_bytes": b["bytes"],
                "delta_pure_fns": b["pure_fns"],
                "delta_pure_bytes": b["pure_bytes"],
                "matched_fns": cum_fns,
                "clean_fns": cum_clean_fns,
                "matched_bytes": cum_bytes,
                "clean_bytes": cum_clean_bytes,
                "pure_fns": cum_pure_fns,
                "pure_bytes": cum_pure_bytes,
                "remaining_fns": max(0, total_fns - cum_fns),
                "remaining_bytes": max(0, total_bytes - cum_bytes),
                "remaining_pure_fns": max(0, total_fns - cum_pure_fns),
                "remaining_pure_bytes": max(0, total_bytes - cum_pure_bytes),
                "fn_pct": (100.0 * cum_fns / total_fns) if total_fns else 0.0,
                "byte_pct": (100.0 * cum_bytes / total_bytes) if total_bytes else 0.0,
                "pure_fn_pct": (100.0 * cum_pure_fns / total_fns) if total_fns else 0.0,
                "pure_byte_pct": (100.0 * cum_pure_bytes / total_bytes) if total_bytes else 0.0,
            }
        )
    return {"granularity": granularity, "points": points}


def compute_stats(data: dict) -> dict:
    total_fns = int(data.get("total_functions", 0))
    total_bytes = int(data.get("total_bytes", 0))
    fns = data.get("functions", {})
    stored_sections = data.get("sections", {})
    stored_sizes = data.get("size_totals", {})

    matched_fns = 0
    pure_fns = 0
    asm_fns = 0
    clean_fns = 0
    matched_bytes = 0
    pure_bytes = 0
    asm_bytes = 0
    clean_bytes = 0
    subsystems: dict[str, dict[str, int]] = {}
    recent: list[tuple[str, str, dict]] = []

    sec_acc: dict[str, dict[str, int]] = {
        slug: {
            "matched": 0, "pure": 0, "asm": 0, "clean": 0,
            "bytes": 0, "pure_bytes": 0, "asm_bytes": 0, "clean_bytes": 0,
        }
        for slug, *_ in SECTIONS
    }
    size_acc: dict[str, dict[str, int]] = {
        slug: {"matched": 0, "pure": 0, "asm": 0, "clean": 0, "bytes": 0, "pure_bytes": 0, "asm_bytes": 0}
        for slug, *_ in SIZE_BUCKETS
    }

    for key, info in fns.items():
        status = info.get("status", "MATCH")
        kind = info.get("kind", "pure_cpp")
        is_pure = kind == "pure_cpp"
        size = int(info.get("size", 0))
        sub = info.get("subsystem") or "unassigned"
        sec = section_for_address(info.get("address", ""))
        sb = size_bucket_for(size)

        if status in ("MATCH", "CLEAN"):
            matched_fns += 1
            matched_bytes += size
            if is_pure:
                pure_fns += 1
                pure_bytes += size
            else:
                asm_fns += 1
                asm_bytes += size
            if sec in sec_acc:
                sec_acc[sec]["matched"] += 1
                sec_acc[sec]["bytes"] += size
                if is_pure:
                    sec_acc[sec]["pure"] += 1
                    sec_acc[sec]["pure_bytes"] += size
                else:
                    sec_acc[sec]["asm"] += 1
                    sec_acc[sec]["asm_bytes"] += size
            size_acc[sb]["matched"] += 1
            size_acc[sb]["bytes"] += size
            if is_pure:
                size_acc[sb]["pure"] += 1
                size_acc[sb]["pure_bytes"] += size
            else:
                size_acc[sb]["asm"] += 1
                size_acc[sb]["asm_bytes"] += size
        if status == "CLEAN":
            clean_fns += 1
            clean_bytes += size
            if sec in sec_acc:
                sec_acc[sec]["clean"] += 1
                sec_acc[sec]["clean_bytes"] += size
            size_acc[sb]["clean"] += 1

        bucket = subsystems.setdefault(
            sub, {"matched": 0, "pure": 0, "asm": 0, "clean": 0, "bytes": 0, "pure_bytes": 0, "asm_bytes": 0}
        )
        if status in ("MATCH", "CLEAN"):
            bucket["matched"] += 1
            bucket["bytes"] += size
            if is_pure:
                bucket["pure"] += 1
                bucket["pure_bytes"] += size
            else:
                bucket["asm"] += 1
                bucket["asm_bytes"] += size
        if status == "CLEAN":
            bucket["clean"] += 1
        ts = info.get("updated_at") or info.get("matched_at") or ""
        recent.append((ts, key, info))

    recent.sort(key=lambda item: (item[0], item[1]), reverse=True)

    # Throughput over the last 60 minutes based on matched_at timestamps
    cutoff = dt.datetime.now(dt.timezone.utc) - dt.timedelta(hours=1)
    last_hr_fns = 0
    last_hr_bytes = 0
    last_hr_pure_fns = 0
    last_hr_pure_bytes = 0
    for info in fns.values():
        ts = info.get("matched_at")
        if not ts:
            continue
        try:
            when = dt.datetime.strptime(ts, "%Y-%m-%dT%H:%M:%SZ").replace(tzinfo=dt.timezone.utc)
        except ValueError:
            continue
        if when >= cutoff:
            sz = int(info.get("size", 0))
            last_hr_fns += 1
            last_hr_bytes += sz
            if info.get("kind", "pure_cpp") == "pure_cpp":
                last_hr_pure_fns += 1
                last_hr_pure_bytes += sz

    sections_list = []
    for slug, short_label, full_name, lo, hi, desc in SECTIONS:
        acc = sec_acc[slug]
        tot_info = stored_sections.get(slug, {})
        sec_tot_fns = int(tot_info.get("total_functions", 0))
        sec_tot_bytes = int(tot_info.get("total_bytes", 0))
        sections_list.append(
            {
                "slug": slug,
                "short_label": short_label,
                "name": full_name,
                "description": desc,
                "start": f"0x{lo:08X}",
                "end": f"0x{hi:08X}",
                "total_fns": sec_tot_fns,
                "total_bytes": sec_tot_bytes,
                "matched_fns": acc["matched"],
                "pure_fns": acc["pure"],
                "asm_fns": acc["asm"],
                "clean_fns": acc["clean"],
                "matched_bytes": acc["bytes"],
                "pure_bytes": acc["pure_bytes"],
                "asm_bytes": acc["asm_bytes"],
                "clean_bytes": acc["clean_bytes"],
                "fn_pct": (100.0 * acc["matched"] / sec_tot_fns) if sec_tot_fns else 0.0,
                "byte_pct": (100.0 * acc["bytes"] / sec_tot_bytes) if sec_tot_bytes else 0.0,
                "pure_fn_pct": (100.0 * acc["pure"] / sec_tot_fns) if sec_tot_fns else 0.0,
                "pure_byte_pct": (100.0 * acc["pure_bytes"] / sec_tot_bytes) if sec_tot_bytes else 0.0,
                "asm_fn_pct": (100.0 * acc["asm"] / sec_tot_fns) if sec_tot_fns else 0.0,
                "asm_byte_pct": (100.0 * acc["asm_bytes"] / sec_tot_bytes) if sec_tot_bytes else 0.0,
                "clean_fn_pct": (100.0 * acc["clean"] / sec_tot_fns) if sec_tot_fns else 0.0,
                "clean_byte_pct": (100.0 * acc["clean_bytes"] / sec_tot_bytes) if sec_tot_bytes else 0.0,
            }
        )

    size_buckets_list = []
    for slug, label, lo, hi in SIZE_BUCKETS:
        acc = size_acc[slug]
        tot_info = stored_sizes.get(slug, {})
        sb_tot_fns = int(tot_info.get("total_functions", 0))
        sb_tot_bytes = int(tot_info.get("total_bytes", 0))
        size_buckets_list.append(
            {
                "slug": slug,
                "label": label,
                "matched_fns": acc["matched"],
                "pure_fns": acc["pure"],
                "asm_fns": acc["asm"],
                "clean_fns": acc["clean"],
                "matched_bytes": acc["bytes"],
                "pure_bytes": acc["pure_bytes"],
                "asm_bytes": acc["asm_bytes"],
                "total_fns": sb_tot_fns,
                "total_bytes": sb_tot_bytes,
                "fn_pct": (100.0 * acc["matched"] / sb_tot_fns) if sb_tot_fns else 0.0,
                "byte_pct": (100.0 * acc["bytes"] / sb_tot_bytes) if sb_tot_bytes else 0.0,
                "pure_fn_pct": (100.0 * acc["pure"] / sb_tot_fns) if sb_tot_fns else 0.0,
                "pure_byte_pct": (100.0 * acc["pure_bytes"] / sb_tot_bytes) if sb_tot_bytes else 0.0,
            }
        )

    return {
        "target": data.get("target", ""),
        "min_address": data.get("min_address", ""),
        "max_address": data.get("max_address", ""),
        "generated_at": _utc_now(),
        "total_fns": total_fns,
        "total_bytes": total_bytes,
        "matched_fns": matched_fns,
        "pure_fns": pure_fns,
        "asm_fns": asm_fns,
        "clean_fns": clean_fns,
        "matched_bytes": matched_bytes,
        "pure_bytes": pure_bytes,
        "asm_bytes": asm_bytes,
        "clean_bytes": clean_bytes,
        "fn_pct": (100.0 * matched_fns / total_fns) if total_fns else 0.0,
        "byte_pct": (100.0 * matched_bytes / total_bytes) if total_bytes else 0.0,
        "pure_fn_pct": (100.0 * pure_fns / total_fns) if total_fns else 0.0,
        "pure_byte_pct": (100.0 * pure_bytes / total_bytes) if total_bytes else 0.0,
        "asm_fn_pct": (100.0 * asm_fns / total_fns) if total_fns else 0.0,
        "asm_byte_pct": (100.0 * asm_bytes / total_bytes) if total_bytes else 0.0,
        "last_hr_fns": last_hr_fns,
        "last_hr_bytes": last_hr_bytes,
        "last_hr_pure_fns": last_hr_pure_fns,
        "last_hr_pure_bytes": last_hr_pure_bytes,
        "sections": sections_list,
        "size_buckets": size_buckets_list,
        "timeline": _build_timeline(fns, total_fns, total_bytes),
        "subsystems": subsystems,
        "recent": recent[:10],
        "all_recent": recent,
    }


def build_api_payload(data: dict, num_buckets: int = 512) -> dict:
    s = compute_stats(data)
    min_a = int(s["min_address"], 16) if s["min_address"] else 0x00401000
    max_a = int(s["max_address"], 16) if s["max_address"] else 0x01000000
    span = max(1, max_a - min_a)

    buckets = []
    for i in range(num_buckets):
        b_start = min_a + (span * i) // num_buckets
        b_end = min_a + (span * (i + 1)) // num_buckets
        buckets.append(
            {
                "start": f"0x{b_start:08X}",
                "end": f"0x{b_end:08X}",
                "section": section_for_address(b_start),
                "matched": 0,
                "pure": 0,
                "asm": 0,
                "clean": 0,
                "bytes": 0,
                "pure_bytes": 0,
                "asm_bytes": 0,
            }
        )

    for info in data.get("functions", {}).values():
        addr_str = info.get("address", "")
        if not addr_str:
            continue
        try:
            addr = int(addr_str, 16)
        except ValueError:
            continue
        idx = min(num_buckets - 1, max(0, (addr - min_a) * num_buckets // span))
        status = info.get("status", "MATCH")
        is_pure = info.get("kind", "pure_cpp") == "pure_cpp"
        sz = int(info.get("size", 0))
        if status in ("MATCH", "CLEAN"):
            buckets[idx]["matched"] += 1
            buckets[idx]["bytes"] += sz
            if is_pure:
                buckets[idx]["pure"] += 1
                buckets[idx]["pure_bytes"] += sz
            else:
                buckets[idx]["asm"] += 1
                buckets[idx]["asm_bytes"] += sz
        if status == "CLEAN":
            buckets[idx]["clean"] += 1

    functions_list = [
        {
            "key": key,
            "address": info.get("address", ""),
            "section": section_for_address(info.get("address", "")),
            "subsystem": info.get("subsystem", ""),
            "size": int(info.get("size", 0)),
            "kind": info.get("kind", "pure_cpp"),
            "status": info.get("status", "MATCH"),
            "file": info.get("file", ""),
            "matched_at": info.get("matched_at", ""),
            "updated_at": ts,
        }
        for ts, key, info in s["all_recent"]
    ]

    return {
        **{k: v for k, v in s.items() if k not in ("recent", "all_recent")},
        "buckets": buckets,
        "functions_list": functions_list,
    }


def build_site(progress_path: Path = DEFAULT_PROGRESS, out_dir: Path = DEFAULT_SITE_DIR) -> Path:
    """Build a self-contained static GitHub Pages site from docs/progress.json."""
    out_dir.mkdir(parents=True, exist_ok=True)
    payload = build_api_payload(load_progress(progress_path))
    shutil.copyfile(DASHBOARD_HTML, out_dir / "index.html")
    (out_dir / "progress-data.json").write_text(
        json.dumps(payload, separators=(",", ":")) + "\n",
        encoding="utf-8",
    )
    (out_dir / ".nojekyll").write_text("", encoding="utf-8")
    return out_dir


def serve_dashboard(progress_path: Path, port: int = 8765, open_browser: bool = True) -> None:
    html_bytes = DASHBOARD_HTML.read_bytes()

    class Handler(http.server.BaseHTTPRequestHandler):
        def do_GET(self) -> None:
            if self.path in ("/", "/index.html"):
                self.send_response(200)
                self.send_header("Content-Type", "text/html; charset=utf-8")
                self.send_header("Cache-Control", "no-store")
                self.end_headers()
                self.wfile.write(html_bytes)
            elif self.path.startswith("/api/progress"):
                payload = json.dumps(build_api_payload(load_progress(progress_path))).encode("utf-8")
                self.send_response(200)
                self.send_header("Content-Type", "application/json; charset=utf-8")
                self.send_header("Cache-Control", "no-store")
                self.end_headers()
                self.wfile.write(payload)
            else:
                self.send_error(404)

        def log_message(self, fmt: str, *args: object) -> None:
            return

    server = http.server.ThreadingHTTPServer(("127.0.0.1", port), Handler)
    url = f"http://127.0.0.1:{server.server_address[1]}"
    print(f"[progress] Live dashboard running at {url} (Ctrl-C to stop)", flush=True)
    if open_browser:
        webbrowser.open(url)
    try:
        server.serve_forever()
    except KeyboardInterrupt:
        pass
    finally:
        server.server_close()


def _bar(pct: float, width: int = 30) -> str:
    filled = int(round(max(0.0, min(100.0, pct)) / 100.0 * width))
    return "[" + "#" * filled + "-" * (width - filled) + "]"


def render_terminal(data: dict) -> str:
    s = compute_stats(data)
    lines = [
        f"TS3W.exe Decompilation Progress — {s['target'] or 'unconfigured'}",
        f"  Pure C++ bytes : {_bar(s['pure_byte_pct'])} {s['pure_byte_pct']:6.3f}%  ({s['pure_bytes']:,} / {s['total_bytes']:,} B, zero __asm__)",
        f"  Pure C++ funcs : {_bar(s['pure_fn_pct'])} {s['pure_fn_pct']:6.3f}%  ({s['pure_fns']:,} / {s['total_fns']:,}, {s['clean_fns']:,} CLEAN)",
        f"  Barrier C++    : {_bar(s['asm_byte_pct'])} {s['asm_byte_pct']:6.3f}%  ({s['asm_fns']:,} funcs, {s['asm_bytes']:,} B — empty reg-pin barriers only)",
        f"  Total C++ match: {s['matched_fns']:,} / {s['total_fns']:,} ({s['fn_pct']:.3f}%) · {s['matched_bytes']:,} / {s['total_bytes']:,} B ({s['byte_pct']:.3f}%)",
    ]
    if any(sec["matched_fns"] or sec["total_fns"] for sec in s["sections"]):
        lines.append("")
        lines.append("Binary Sections (Pure C++ / zero __asm__):")
        for sec in s["sections"]:
            if not sec["total_fns"] and not sec["matched_fns"]:
                continue
            fn_str = f"{sec['pure_fns']:,}/{sec['total_fns']:,} ({sec['pure_fn_pct']:5.2f}%)" if sec["total_fns"] else f"{sec['pure_fns']:,}"
            by_str = f"{sec['pure_bytes']:,}/{sec['total_bytes']:,} B ({sec['pure_byte_pct']:5.2f}%)" if sec["total_bytes"] else f"{sec['pure_bytes']:,} B"
            lines.append(f"  {sec['short_label']:<20} {sec['start']}..{sec['end']}  {by_str:>28}  {fn_str:>20}  [Barrier: {sec['asm_fns']:,}]")
    if s["subsystems"]:
        lines.append("")
        lines.append("Subsystems:")
        for sub, b in sorted(s["subsystems"].items(), key=lambda kv: (-kv[1]["pure_bytes"], -kv[1]["bytes"], kv[0])):
            lines.append(
                f"  {sub:<18} {b['pure']:>5} pure C++ ({b['pure_bytes']:>9,} B) | {b['asm']:>5} barrier ({b['asm_bytes']:>9,} B)"
            )
    if s["recent"]:
        lines.append("")
        lines.append("Latest matches:")
        for ts, key, info in s["recent"]:
            k_lbl = "PURE" if info.get("kind", "pure_cpp") == "pure_cpp" else "PIN "
            lines.append(
                f"  {ts or '-':<20}  {key:<14} {k_lbl} {info.get('status', 'MATCH'):<5} "
                f"{int(info.get('size', 0)):>6} B  {info.get('file', '')}"
            )
    return "\n".join(lines)


def render_markdown(data: dict) -> str:
    s = compute_stats(data)
    lines = [
        "# Decompilation Progress",
        "",
        f"Target: **{s['target'] or 'TS3W.exe'}** *(auto-generated from `docs/progress.json` by `scripts/progress.py`)*",
        "",
        f"- **Pure C++ Code Bytes (zero `__asm__`):** `{s['pure_bytes']:,} / {s['total_bytes']:,}` (**{s['pure_byte_pct']:.3f}%**)",
        f"- **Pure C++ Functions (zero `__asm__`):** `{s['pure_fns']:,} / {s['total_fns']:,}` (**{s['pure_fn_pct']:.3f}%**) — `{s['clean_fns']:,}` Phase 2 `CLEAN`",
        f"- **Barrier C++ (empty reg-pin barriers only, zero x86 asm):** `{s['asm_fns']:,}` funcs / `{s['asm_bytes']:,}` B ({s['asm_byte_pct']:.3f}% B) — to be cleaned to zero `__asm__`",
        "",
        "Kind legend: `PURE C++` (zero `__asm__`, readable portable C++) · `BARRIER` (C++ with empty compiler-barrier pins only; x86 inline assembly is forbidden by CI)",
        "",
        "## Binary Sections",
        "",
        "| Section | Address Range | Pure C++ Funcs | Pure Fn % | Pure C++ Bytes | Pure Byte % | Barrier C++ | Clean |",
        "| :--- | :--- | ---: | ---: | ---: | ---: | ---: | ---: |",
    ]
    for sec in s["sections"]:
        fn_cell = f"{sec['pure_fns']:,} / {sec['total_fns']:,}" if sec["total_fns"] else f"{sec['pure_fns']:,}"
        by_cell = f"{sec['pure_bytes']:,} / {sec['total_bytes']:,}" if sec["total_bytes"] else f"{sec['pure_bytes']:,}"
        fn_pct_cell = f"{sec['pure_fn_pct']:.2f}%" if sec["total_fns"] else "—"
        by_pct_cell = f"{sec['pure_byte_pct']:.2f}%" if sec["total_bytes"] else "—"
        lines.append(
            f"| **{sec['name']}** | `{sec['start']}–{sec['end']}` | {fn_cell} | {fn_pct_cell} | {by_cell} | {by_pct_cell} | {sec['asm_fns']:,} | {sec['clean_fns']:,} |"
        )

    lines += [
        "",
        "## Subsystems",
        "",
        "| Subsystem | Pure C++ | Pure C++ Bytes | Barrier C++ | Clean |",
        "| :--- | ---: | ---: | ---: | ---: |",
    ]
    if s["subsystems"]:
        for sub, b in sorted(s["subsystems"].items(), key=lambda kv: (-kv[1]["pure_bytes"], -kv[1]["bytes"], kv[0])):
            lines.append(f"| `{sub}` | {b['pure']:,} | {b['pure_bytes']:,} | {b['asm']:,} | {b['clean']:,} |")
    else:
        lines.append("| — | 0 | 0 | 0 | 0 |")

    lines += [
        "",
        "## Matched Functions",
        "",
        "| Address | Symbol | Section | Subsystem | Size (B) | Kind | Status | File |",
        "| :--- | :--- | :--- | :--- | ---: | :---: | :---: | :--- |",
    ]
    fns = data.get("functions", {})
    if fns:
        for key in sorted(fns):
            info = fns[key]
            file_cell = f"`{info['file']}`" if info.get("file") else "—"
            sec_slug = section_for_address(info.get("address", ""))
            kind_cell = "PURE C++" if info.get("kind", "pure_cpp") == "pure_cpp" else "BARRIER"
            lines.append(
                f"| `{info.get('address', '')}` | `{key}` | `{sec_slug}` | `{info.get('subsystem', 'unassigned')}` "
                f"| {int(info.get('size', 0)):,} | `{kind_cell}` | `{info.get('status', 'MATCH')}` | {file_cell} |"
            )
    else:
        lines.append("| — | — | — | — | — | — | — | — |")

    return "\n".join(lines) + "\n"


def write_markdown(data: dict, md_path: Path = DEFAULT_PROGRESS_MD) -> None:
    md_path.parent.mkdir(parents=True, exist_ok=True)
    tmp = md_path.with_suffix(".md.tmp")
    tmp.write_text(render_markdown(data), encoding="utf-8")
    os.replace(tmp, md_path)


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--progress", type=Path, default=DEFAULT_PROGRESS)
    parser.add_argument("--md", type=Path, default=DEFAULT_PROGRESS_MD)
    parser.add_argument("--manifest", type=Path, default=DEFAULT_MANIFEST)
    parser.add_argument(
        "--sync-manifest",
        action="store_true",
        help="Refresh total_functions, total_bytes, and section totals from local work/manifest.json",
    )
    parser.add_argument(
        "--sync-src",
        action="store_true",
        help="Scan src/**/sub_*.cpp and sync newly merged matches into docs/progress.json",
    )
    parser.add_argument("--hashes", type=Path, default=DEFAULT_HASHES)
    parser.add_argument("--src-dir", type=Path, default=DEFAULT_SRC_DIR)
    parser.add_argument(
        "--update-md",
        action="store_true",
        help="Regenerate docs/PROGRESS.md from docs/progress.json",
    )
    parser.add_argument(
        "--build-site",
        nargs="?",
        const=str(DEFAULT_SITE_DIR),
        type=Path,
        metavar="OUT_DIR",
        help="Build static GitHub Pages site into OUT_DIR (default: _site)",
    )
    parser.add_argument(
        "--mark-clean",
        metavar="FN_KEY",
        help="Promote a matched function (e.g. sub_00401000) to Phase 2 CLEAN",
    )
    parser.add_argument(
        "--watch",
        nargs="?",
        const=5.0,
        type=float,
        metavar="SECONDS",
        help="Refresh terminal view every N seconds (default: 5)",
    )
    parser.add_argument(
        "--serve",
        action="store_true",
        help="Launch the live local web progress dashboard in your browser",
    )
    parser.add_argument("--port", type=int, default=8765, help="Port for --serve (default: 8765)")
    parser.add_argument("--no-open", action="store_true", help="Do not auto-open browser with --serve")
    args = parser.parse_args(argv)

    if args.sync_manifest:
        sync_manifest_totals(args.manifest, args.progress)

    if args.sync_src:
        _, changed = sync_from_src(args.src_dir, args.hashes, args.progress, args.md)
        print(f"[progress] Synced src/ -> {args.progress} ({changed} added/updated)")

    if args.mark_clean:
        data = load_progress(args.progress)
        fns = data.get("functions", {})
        if args.mark_clean not in fns:
            print(f"[progress] ERROR: {args.mark_clean} is not recorded as MATCH yet.", file=sys.stderr)
            return 1
        fns[args.mark_clean]["status"] = "CLEAN"
        fns[args.mark_clean]["updated_at"] = _utc_now()
        save_progress(data, args.progress)
        write_markdown(data, args.md)

    if args.update_md:
        write_markdown(load_progress(args.progress), args.md)

    if args.build_site is not None:
        out = build_site(args.progress, args.build_site)
        print(f"[progress] Built static site at {out}")

    if args.serve:
        serve_dashboard(args.progress, port=args.port, open_browser=not args.no_open)
    elif args.watch is not None:
        try:
            while True:
                data = load_progress(args.progress)
                sys.stdout.write("\x1b[2J\x1b[H")
                print(render_terminal(data))
                print(f"\nWatching {args.progress} every {args.watch:g}s (Ctrl-C to quit)")
                sys.stdout.flush()
                time.sleep(max(0.5, args.watch))
        except KeyboardInterrupt:
            return 0
    elif args.build_site is None:
        print(render_terminal(load_progress(args.progress)))

    return 0


if __name__ == "__main__":
    raise SystemExit(main())
