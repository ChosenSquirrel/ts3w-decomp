#!/usr/bin/env python3
"""Compile a Phase 1 candidate .cpp file and diff masked bytes against work/manifest.json."""

from __future__ import annotations

import argparse
import json
import os
import shlex
import struct
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_MANIFEST = ROOT / "work" / "manifest.json"
DEFAULT_BUILD_DIR = ROOT / "build"

IMAGE_FILE_MACHINE_I386 = 0x014C
IMAGE_SCN_CNT_CODE = 0x00000020
IMAGE_SCN_LNK_NRELOC_OVFL = 0x01000000
# x86 COFF fixup widths by relocation type (DIR32, DIR32NB, SECTION, SECREL, REL32)
X86_RELOC_WIDTH = {0x0006: 4, 0x0007: 4, 0x000A: 2, 0x000B: 4, 0x0014: 4}


def extract_coff_code_section(obj_bytes: bytes) -> tuple[bytes, set[int]]:
    """Return (code_bytes, masked_offsets) from the primary code section of a 32-bit COFF .obj."""
    if len(obj_bytes) < 20:
        raise ValueError("Invalid COFF .obj: truncated header")

    machine, num_sections, _, _, _, opt_size, _ = struct.unpack_from("<HHIIIHH", obj_bytes, 0)
    if machine != IMAGE_FILE_MACHINE_I386:
        raise ValueError(f"Expected x86 (0x014c) COFF .obj, got machine 0x{machine:04x}")

    sec_table = 20 + opt_size
    chosen = None
    for idx in range(num_sections):
        off = sec_table + idx * 40
        if off + 40 > len(obj_bytes):
            raise ValueError("Invalid COFF .obj: truncated section table")
        (
            raw_name,
            _vsize,
            _vaddr,
            raw_size,
            raw_ptr,
            reloc_ptr,
            _line_ptr,
            num_relocs,
            _num_lines,
            chars,
        ) = struct.unpack_from("<8sIIIIIIHHI", obj_bytes, off)
        name = raw_name.split(b"\x00", 1)[0].decode("ascii", errors="replace")
        if raw_size == 0 or not (chars & IMAGE_SCN_CNT_CODE):
            continue
        chosen = (name, raw_size, raw_ptr, reloc_ptr, num_relocs, chars)
        if name == ".text" or name.startswith(".text$"):
            break

    if chosen is None:
        raise ValueError("No non-empty code section (.text) found in COFF .obj")

    _name, raw_size, raw_ptr, reloc_ptr, num_relocs, chars = chosen
    if raw_ptr + raw_size > len(obj_bytes):
        raise ValueError("Invalid COFF .obj: code section exceeds file size")
    code = obj_bytes[raw_ptr : raw_ptr + raw_size]

    masked: set[int] = set()
    if num_relocs > 0 and reloc_ptr > 0:
        cursor = reloc_ptr
        count = num_relocs
        if count == 0xFFFF and (chars & IMAGE_SCN_LNK_NRELOC_OVFL):
            count = struct.unpack_from("<I", obj_bytes, cursor)[0] - 1
            cursor += 10
        for _ in range(count):
            if cursor + 10 > len(obj_bytes):
                raise ValueError("Invalid COFF .obj: truncated relocation table")
            r_vaddr, _sym_idx, r_type = struct.unpack_from("<IIH", obj_bytes, cursor)
            cursor += 10
            width = X86_RELOC_WIDTH.get(r_type, 0)
            for delta in range(width):
                if r_vaddr + delta < raw_size:
                    masked.add(r_vaddr + delta)

    return code, masked


def diff_masked_bytes(
    target: bytes,
    target_mask: bytes,
    actual: bytes,
    obj_masked_offsets: set[int],
) -> list[tuple[int, int, int]]:
    """Return list of (offset, expected_byte, actual_byte) mismatches."""
    mismatches: list[tuple[int, int, int]] = []
    limit = min(len(target), len(actual))
    for i in range(limit):
        if i in obj_masked_offsets:
            continue
        if i < len(target_mask) and target_mask[i] == 0:
            continue
        if target[i] != actual[i]:
            mismatches.append((i, target[i], actual[i]))
    return mismatches


def compile_candidate(
    cpp_path: Path,
    obj_path: Path,
    compiler: str,
    extra_flags: list[str],
) -> None:
    obj_path.parent.mkdir(parents=True, exist_ok=True)
    # shortcut: assumes MSVC/clang-cl syntax (/c /Fo); pass --flags to tune for exact retail compiler
    cmd = shlex.split(compiler) + [
        "/nologo",
        "/c",
        "/O2",
        "/arch:IA32",
        *extra_flags,
        f"/Fo{obj_path}",
        str(cpp_path),
    ]
    subprocess.run(cmd, check=True)


def lookup_function(manifest: dict, fn_id: str) -> tuple[str, dict]:
    functions = manifest.get("functions", {})
    if fn_id in functions:
        return fn_id, functions[fn_id]
    normalized = fn_id.upper()
    if normalized.startswith("0X"):
        normalized = f"sub_{int(normalized, 16):08X}"
    elif normalized.startswith("SUB_"):
        normalized = "sub_" + normalized[4:].upper()
    if normalized in functions:
        return normalized, functions[normalized]
    raise KeyError(f"Function '{fn_id}' not found in manifest")


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("function", help="Function key (e.g. sub_00401000 or 0x00401000)")
    parser.add_argument("source", nargs="?", type=Path, help="Candidate .cpp file to compile")
    parser.add_argument("--obj", type=Path, help="Compare a precompiled COFF .obj directly")
    parser.add_argument("--manifest", type=Path, default=DEFAULT_MANIFEST)
    parser.add_argument(
        "--compiler",
        default=os.environ.get("TS3W_CL", "cl.exe"),
        help="Compiler command (default: $TS3W_CL or 'cl.exe', e.g. 'wine cl.exe' or 'clang-cl')",
    )
    parser.add_argument(
        "--flags",
        default=os.environ.get("TS3W_CL_FLAGS", ""),
        help="Extra compiler flags (split with shlex)",
    )
    parser.add_argument("--max-diffs", type=int, default=32, help="Max byte diffs to display")
    parser.add_argument(
        "--progress",
        type=Path,
        default=ROOT / "docs" / "progress.json",
        help="Progress ledger to update on MATCH",
    )
    parser.add_argument(
        "--no-record",
        action="store_true",
        help="Do not record MATCH into docs/progress.json or docs/PROGRESS.md",
    )
    args = parser.parse_args(argv)

    if not args.obj and not args.source:
        parser.error("Provide either a candidate .cpp source file or --obj <file.obj>")

    if not args.manifest.is_file():
        print(
            f"[verify] ERROR: Missing manifest {args.manifest}. Run scripts/setup.py first.",
            file=sys.stderr,
        )
        return 1

    manifest = json.loads(args.manifest.read_text(encoding="utf-8"))
    try:
        key, entry = lookup_function(manifest, args.function)
    except KeyError as exc:
        print(f"[verify] ERROR: {exc}", file=sys.stderr)
        return 1

    obj_path = args.obj
    if obj_path is None:
        assert args.source is not None
        obj_path = DEFAULT_BUILD_DIR / f"{key}.obj"
        try:
            compile_candidate(args.source, obj_path, args.compiler, shlex.split(args.flags))
        except (FileNotFoundError, subprocess.CalledProcessError) as exc:
            print(f"[verify] ERROR: Compilation failed: {exc}", file=sys.stderr)
            return 1

    try:
        actual, obj_masked = extract_coff_code_section(obj_path.read_bytes())
    except (OSError, ValueError) as exc:
        print(f"[verify] ERROR: Failed reading {obj_path}: {exc}", file=sys.stderr)
        return 1

    target = bytes.fromhex(entry["bytes"])
    target_mask = bytes.fromhex(entry.get("mask", "ff" * len(target)))
    mismatches = diff_masked_bytes(target, target_mask, actual, obj_masked)

    if len(actual) == len(target) and not mismatches:
        print(f"MATCH {key} ({len(target)} bytes, {len(obj_masked)} reloc bytes masked)")
        if not args.no_record:
            import progress as progress_mod

            md_out = ROOT / "docs" / "PROGRESS.md" if args.progress == ROOT / "docs" / "progress.json" else None
            progress_mod.record_match(
                fn_key=key,
                address=entry.get("address", ""),
                size=len(target),
                source_path=args.source,
                progress_path=args.progress,
                md_path=md_out,
            )
        return 0

    print(f"MISMATCH {key}: expected {len(target)} bytes, got {len(actual)} bytes")
    for offset, exp_b, act_b in mismatches[: args.max_diffs]:
        print(f"  +0x{offset:04X}: expected 0x{exp_b:02X}, got 0x{act_b:02X}")
    if len(mismatches) > args.max_diffs:
        print(f"  ... and {len(mismatches) - args.max_diffs} more differing bytes")
    return 1


if __name__ == "__main__":
    raise SystemExit(main())
