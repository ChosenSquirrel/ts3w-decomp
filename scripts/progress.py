#!/usr/bin/env python3
"""Track and watch TS3W.exe decompilation progress from docs/progress.json."""

from __future__ import annotations

import argparse
import datetime as dt
import http.server
import json
import os
import sys
import time
import webbrowser
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_PROGRESS = ROOT / "docs" / "progress.json"
DEFAULT_PROGRESS_MD = ROOT / "docs" / "PROGRESS.md"
DEFAULT_MANIFEST = ROOT / "work" / "manifest.json"
DASHBOARD_HTML = Path(__file__).resolve().parent / "dashboard.html"


def _utc_now() -> str:
    return dt.datetime.now(dt.timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ")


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

    fns[fn_key] = {
        "address": address,
        "size": size,
        "subsystem": subsystem,
        "file": rel_file,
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
    save_progress(data, progress_path)
    return data


def compute_stats(data: dict) -> dict:
    total_fns = int(data.get("total_functions", 0))
    total_bytes = int(data.get("total_bytes", 0))
    fns = data.get("functions", {})

    matched_fns = 0
    clean_fns = 0
    matched_bytes = 0
    clean_bytes = 0
    subsystems: dict[str, dict[str, int]] = {}
    recent: list[tuple[str, str, dict]] = []

    for key, info in fns.items():
        status = info.get("status", "MATCH")
        size = int(info.get("size", 0))
        sub = info.get("subsystem") or "unassigned"
        if status in ("MATCH", "CLEAN"):
            matched_fns += 1
            matched_bytes += size
        if status == "CLEAN":
            clean_fns += 1
            clean_bytes += size
        bucket = subsystems.setdefault(sub, {"matched": 0, "clean": 0, "bytes": 0})
        if status in ("MATCH", "CLEAN"):
            bucket["matched"] += 1
            bucket["bytes"] += size
        if status == "CLEAN":
            bucket["clean"] += 1
        ts = info.get("updated_at") or info.get("matched_at") or ""
        recent.append((ts, key, info))

    recent.sort(key=lambda item: (item[0], item[1]), reverse=True)

    # Throughput over the last 60 minutes based on matched_at timestamps
    cutoff = dt.datetime.now(dt.timezone.utc) - dt.timedelta(hours=1)
    last_hr_fns = 0
    last_hr_bytes = 0
    for info in fns.values():
        ts = info.get("matched_at")
        if not ts:
            continue
        try:
            when = dt.datetime.strptime(ts, "%Y-%m-%dT%H:%M:%SZ").replace(tzinfo=dt.timezone.utc)
        except ValueError:
            continue
        if when >= cutoff:
            last_hr_fns += 1
            last_hr_bytes += int(info.get("size", 0))

    return {
        "target": data.get("target", ""),
        "min_address": data.get("min_address", ""),
        "max_address": data.get("max_address", ""),
        "total_fns": total_fns,
        "total_bytes": total_bytes,
        "matched_fns": matched_fns,
        "clean_fns": clean_fns,
        "matched_bytes": matched_bytes,
        "clean_bytes": clean_bytes,
        "fn_pct": (100.0 * matched_fns / total_fns) if total_fns else 0.0,
        "byte_pct": (100.0 * matched_bytes / total_bytes) if total_bytes else 0.0,
        "last_hr_fns": last_hr_fns,
        "last_hr_bytes": last_hr_bytes,
        "subsystems": subsystems,
        "recent": recent[:10],
        "all_recent": recent,
    }


def build_api_payload(data: dict, num_buckets: int = 512) -> dict:
    s = compute_stats(data)
    min_a = int(s["min_address"], 16) if s["min_address"] else 0x00401000
    max_a = int(s["max_address"], 16) if s["max_address"] else 0x01000000
    span = max(1, max_a - min_a)

    buckets = [
        {
            "start": f"0x{min_a + (span * i) // num_buckets:08X}",
            "end": f"0x{min_a + (span * (i + 1)) // num_buckets:08X}",
            "matched": 0,
            "clean": 0,
            "bytes": 0,
        }
        for i in range(num_buckets)
    ]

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
        if status in ("MATCH", "CLEAN"):
            buckets[idx]["matched"] += 1
            buckets[idx]["bytes"] += int(info.get("size", 0))
        if status == "CLEAN":
            buckets[idx]["clean"] += 1

    functions_list = [
        {
            "key": key,
            "address": info.get("address", ""),
            "subsystem": info.get("subsystem", ""),
            "size": int(info.get("size", 0)),
            "status": info.get("status", "MATCH"),
            "file": info.get("file", ""),
            "updated_at": ts,
        }
        for ts, key, info in s["all_recent"]
    ]

    return {
        **{k: v for k, v in s.items() if k not in ("recent", "all_recent")},
        "buckets": buckets,
        "functions_list": functions_list,
    }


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
        f"  Functions : {_bar(s['fn_pct'])} {s['fn_pct']:6.3f}%  ({s['matched_fns']:,} / {s['total_fns']:,}, {s['clean_fns']:,} CLEAN)",
        f"  Code bytes: {_bar(s['byte_pct'])} {s['byte_pct']:6.3f}%  ({s['matched_bytes']:,} / {s['total_bytes']:,} B)",
        f"  Last hour : {s['last_hr_fns']} funcs ({s['last_hr_bytes']:,} B)",
    ]
    if s["subsystems"]:
        lines.append("")
        lines.append("Subsystems:")
        for sub, b in sorted(s["subsystems"].items(), key=lambda kv: (-kv[1]["bytes"], kv[0])):
            lines.append(
                f"  {sub:<18} {b['matched']:>5} matched ({b['clean']:>4} clean)  {b['bytes']:>9,} B"
            )
    if s["recent"]:
        lines.append("")
        lines.append("Latest matches:")
        for ts, key, info in s["recent"]:
            lines.append(
                f"  {ts or '-':<20}  {key:<14} {info.get('status', 'MATCH'):<5} "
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
        f"- **Functions:** `{s['matched_fns']:,} / {s['total_fns']:,}` ({s['fn_pct']:.3f}%) — `{s['clean_fns']:,}` Phase 2 `CLEAN`",
        f"- **Code bytes:** `{s['matched_bytes']:,} / {s['total_bytes']:,}` ({s['byte_pct']:.3f}%)",
        "",
        "Status legend: `TODO` (not started) · `WIP` (matching) · `MATCH` (Phase 1 byte-exact) · `CLEAN` (Phase 2 annotated)",
        "",
        "## Subsystems",
        "",
        "| Subsystem | Matched | Clean | Matched Bytes |",
        "| :--- | ---: | ---: | ---: |",
    ]
    if s["subsystems"]:
        for sub, b in sorted(s["subsystems"].items(), key=lambda kv: (-kv[1]["bytes"], kv[0])):
            lines.append(f"| `{sub}` | {b['matched']:,} | {b['clean']:,} | {b['bytes']:,} |")
    else:
        lines.append("| — | 0 | 0 | 0 |")

    lines += [
        "",
        "## Matched Functions",
        "",
        "| Address | Symbol | Subsystem | Size (B) | Status | File |",
        "| :--- | :--- | :--- | ---: | :---: | :--- |",
    ]
    fns = data.get("functions", {})
    if fns:
        for key in sorted(fns):
            info = fns[key]
            file_cell = f"`{info['file']}`" if info.get("file") else "—"
            lines.append(
                f"| `{info.get('address', '')}` | `{key}` | `{info.get('subsystem', 'unassigned')}` "
                f"| {int(info.get('size', 0)):,} | `{info.get('status', 'MATCH')}` | {file_cell} |"
            )
    else:
        lines.append("| — | — | — | — | — | — |")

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
        help="Refresh total_functions and total_bytes from local work/manifest.json",
    )
    parser.add_argument(
        "--update-md",
        action="store_true",
        help="Regenerate docs/PROGRESS.md from docs/progress.json",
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
    else:
        print(render_terminal(load_progress(args.progress)))

    return 0


if __name__ == "__main__":
    raise SystemExit(main())
