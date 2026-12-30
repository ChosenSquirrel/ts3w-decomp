#!/usr/bin/env python3
"""Compile a Phase 1 candidate .cpp file and diff masked bytes against work/manifest.json."""

from __future__ import annotations

import argparse
import hashlib
import json
import os
import re
import shlex
import shutil
import struct
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_MANIFEST = ROOT / "work" / "manifest.json"
DEFAULT_HASHES = ROOT / "docs" / "target_hashes.json"
DEFAULT_BUILD_DIR = ROOT / "build"

# Raw machine-code directives forbidden in Phase 1/2 C++ sources.
FORBIDDEN_ASM_RE = re.compile(
    r"(?i)(?:\.(?:byte|2byte|4byte|8byte|short|word|long|quad|int|ascii|asciz|string|incbin)\b|\b__?emit\b)"
)
_CPP_COMMENT_RE = re.compile(r"//[^\n]*|/\*.*?\*/", re.S)
_ASM_KEYWORD_RE = re.compile(r"\b(?:__asm__|__asm|_asm|asm)\b")
_ASM_VOLATILE_RE = re.compile(r"\s*(?:(?:__volatile__|volatile)\s*)?\(")
_BARRIER_ONLY_RE = re.compile(r"^(?:#\d+)?$")
FN_FILE_RE = re.compile(r"^sub_[0-9A-Fa-f]{8}\.cpp$")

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
    table_end = sec_table + num_sections * 40
    if table_end > len(obj_bytes):
        raise ValueError("Invalid COFF .obj: truncated section table")
    chosen = None
    for idx in range(num_sections):
        off = sec_table + idx * 40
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
    if raw_ptr < table_end:
        raise ValueError("Invalid COFF .obj: code overlaps headers")
    if raw_ptr + raw_size > len(obj_bytes):
        raise ValueError("Invalid COFF .obj: code section exceeds file size")
    code = obj_bytes[raw_ptr : raw_ptr + raw_size]

    masked: set[int] = set()
    overflow = chars & IMAGE_SCN_LNK_NRELOC_OVFL
    if overflow and num_relocs != 0xFFFF:
        raise ValueError("Invalid COFF .obj: inconsistent relocation overflow flag")
    if num_relocs:
        cursor = reloc_ptr
        if cursor < table_end or cursor + 10 > len(obj_bytes):
            raise ValueError("Invalid COFF .obj: missing or truncated relocation table")
        count = num_relocs
        if overflow:
            count = struct.unpack_from("<I", obj_bytes, cursor)[0] - 1
            if count < 0xFFFF:
                raise ValueError("Invalid COFF .obj: invalid relocation overflow count")
            cursor += 10
        end = cursor + count * 10
        if end > len(obj_bytes):
            raise ValueError("Invalid COFF .obj: truncated relocation table")
        if reloc_ptr < raw_ptr + raw_size and end > raw_ptr:
            raise ValueError("Invalid COFF .obj: relocations overlap code")
        for offset in range(cursor, end, 10):
            r_vaddr, _sym_idx, r_type = struct.unpack_from("<IIH", obj_bytes, offset)
            if r_type == 0:  # IMAGE_REL_I386_ABSOLUTE is padding.
                continue
            if r_type not in X86_RELOC_WIDTH:
                raise ValueError(f"Unsupported x86 relocation type 0x{r_type:04x}")
            stop = r_vaddr + X86_RELOC_WIDTH[r_type]
            if stop > raw_size:
                raise ValueError("Invalid COFF .obj: relocation exceeds code section")
            masked.update(range(r_vaddr, stop))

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


def default_compiler() -> str:
    env_cl = os.environ.get("TS3W_CL")
    if env_cl:
        return env_cl
    for name in ("cl.exe", "clang-cl"):
        if shutil.which(name):
            return name
    return "cl.exe"


def compile_candidate(
    cpp_path: Path,
    obj_path: Path,
    compiler: str,
    extra_flags: list[str],
) -> None:
    obj_path.parent.mkdir(parents=True, exist_ok=True)
    # shortcut: assumes MSVC/clang-cl syntax (/c /Fo); pass --flags to tune for exact retail compiler
    compiler_parts = shlex.split(compiler)
    is_clang_cl = any("clang-cl" in Path(part).name.lower() for part in compiler_parts)
    arch_flags = (
        ["-m32"]
        if is_clang_cl and not any(f == "-m32" or f.startswith("--target") for f in extra_flags)
        else []
    )
    cmd = compiler_parts + [
        *arch_flags,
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


def check_source_hygiene(cpp_path: Path) -> str | None:
    """Return an error if a candidate .cpp contains raw machine-code directives or inline x86 asm."""
    try:
        text = cpp_path.read_text(encoding="utf-8")
    except OSError as exc:
        return f"cannot read {cpp_path}: {exc}"
    hit = FORBIDDEN_ASM_RE.search(text)
    if hit:
        return f"forbidden raw machine-code directive '{hit.group(0)}' in {cpp_path}"
    stripped = _CPP_COMMENT_RE.sub("", text)
    for m in _ASM_KEYWORD_RE.finditer(stripped):
        vm = _ASM_VOLATILE_RE.match(stripped, m.end())
        if not vm:
            return f"forbidden inline assembly block ('{m.group(0)}') in {cpp_path}"
        pos = vm.end()
        lits: list[str] = []
        while pos < len(stripped):
            while pos < len(stripped) and stripped[pos].isspace():
                pos += 1
            if pos < len(stripped) and stripped[pos] == '"':
                pos += 1
                buf: list[str] = []
                while pos < len(stripped) and stripped[pos] != '"':
                    if stripped[pos] == "\\" and pos + 1 < len(stripped):
                        buf.append(stripped[pos : pos + 2])
                        pos += 2
                    else:
                        buf.append(stripped[pos])
                        pos += 1
                if pos >= len(stripped):
                    return f"unterminated inline assembly literal in {cpp_path}"
                pos += 1
                lits.append("".join(buf))
            else:
                break
        joined = "".join(lits).strip()
        if not lits or not _BARRIER_ONLY_RE.fullmatch(joined):
            preview = joined[:40]
            return f"forbidden inline x86 assembly ('{preview}') in {cpp_path}; write pure C++ instead"
    return None


def verify_against_hash_entry(
    key: str,
    entry: list,
    actual: bytes,
    obj_masked: set[int],
) -> tuple[bool, str]:
    """Verify compiled COFF code bytes against a zero-knowledge [size, sha256, relocs] receipt."""
    exp_size, exp_hash, relocs = int(entry[0]), str(entry[1]), [int(r) for r in entry[2]]
    if len(actual) != exp_size:
        return False, f"MISMATCH {key}: expected {exp_size} bytes, got {len(actual)} bytes"
    allowed = {i for s in relocs for i in range(s, min(exp_size, s + 4))}
    if len(allowed) >= exp_size:
        return False, f"ERROR {key}: receipt has no unmasked bytes"
    extra_relocs = obj_masked - allowed
    if extra_relocs:
        return (
            False,
            f"REJECTED {key}: unexpected COFF relocation at non-relocatable byte offset(s) {sorted(extra_relocs)[:8]}",
        )
    buf = bytearray(actual)
    for i in allowed:
        buf[i] = 0
    got_hash = hashlib.sha256(buf).hexdigest()
    if got_hash != exp_hash:
        return False, f"MISMATCH {key}: {exp_size} bytes compiled, masked SHA-256 mismatch ({got_hash[:12]} != {exp_hash[:12]})"
    return True, f"MATCH {key} ({exp_size} bytes, {len(obj_masked)} reloc bytes verified via SHA-256)"


def verify_files_with_hashes(
    files: list[Path],
    hashes_path: Path,
    compiler: str,
    extra_flags: list[str],
) -> int:
    """Batch-verify candidate .cpp files against docs/target_hashes.json (for public CI)."""
    if not hashes_path.is_file():
        print(f"[verify] ERROR: Missing target hashes file {hashes_path}", file=sys.stderr)
        return 1
    receipts = json.loads(hashes_path.read_text(encoding="utf-8")).get("functions", {})
    if not files:
        print("[verify] No candidate .cpp files to verify.")
        return 0

    passed = 0
    failed = 0
    with tempfile.TemporaryDirectory() as tmp:
        tmp_dir = Path(tmp)
        for src in files:
            if not FN_FILE_RE.match(src.name):
                print(f"[verify] FAIL {src}: filename must match sub_XXXXXXXX.cpp", file=sys.stderr)
                failed += 1
                continue
            key = "sub_" + src.stem[4:].upper()
            if key not in receipts:
                print(f"[verify] FAIL {src}: {key} not found in {hashes_path.name}", file=sys.stderr)
                failed += 1
                continue
            hygiene_err = check_source_hygiene(src)
            if hygiene_err:
                print(f"[verify] FAIL {src}: {hygiene_err}", file=sys.stderr)
                failed += 1
                continue
            obj_path = tmp_dir / f"{key}.obj"
            try:
                compile_candidate(src, obj_path, compiler, extra_flags)
                actual, obj_masked = extract_coff_code_section(obj_path.read_bytes())
            except (FileNotFoundError, OSError, ValueError, subprocess.CalledProcessError) as exc:
                print(f"[verify] FAIL {src}: compile/COFF error: {exc}", file=sys.stderr)
                failed += 1
                continue
            ok, msg = verify_against_hash_entry(key, receipts[key], actual, obj_masked)
            print(f"[verify] {msg}", file=sys.stdout if ok else sys.stderr)
            if ok:
                passed += 1
            else:
                failed += 1

    print(f"[verify] Batch summary: {passed}/{passed + failed} verified byte-exact ({failed} failed)")
    return 0 if failed == 0 else 1


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("function", nargs="?", help="Function key (e.g. sub_00401000 or 0x00401000)")
    parser.add_argument("source", nargs="?", type=Path, help="Candidate .cpp file to compile")
    parser.add_argument("--obj", type=Path, help="Compare a precompiled COFF .obj directly")
    parser.add_argument("--manifest", type=Path, default=DEFAULT_MANIFEST)
    parser.add_argument(
        "--hashes",
        type=Path,
        default=None,
        help="Verify via non-reversible SHA-256 receipts (e.g. docs/target_hashes.json) without manifest.json",
    )
    parser.add_argument(
        "--verify-files",
        nargs="+",
        type=Path,
        metavar="CPP",
        help="Batch-verify one or more src/.../sub_XXXXXXXX.cpp files against --hashes",
    )
    parser.add_argument(
        "--compiler",
        default=default_compiler(),
        help="Compiler command (default: $TS3W_CL, cl.exe, or clang-cl on PATH)",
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

    if args.verify_files:
        hashes_path = args.hashes or DEFAULT_HASHES
        return verify_files_with_hashes(args.verify_files, hashes_path, args.compiler, shlex.split(args.flags))

    if not args.function:
        parser.error("Provide a function key (or use --verify-files)")
    if not args.obj and not args.source:
        parser.error("Provide either a candidate .cpp source file or --obj <file.obj>")

    if args.hashes is not None:
        if not args.hashes.is_file():
            print(f"[verify] ERROR: Missing target hashes file {args.hashes}", file=sys.stderr)
            return 1
        receipts = json.loads(args.hashes.read_text(encoding="utf-8"))
        try:
            key, entry = lookup_function(receipts, args.function)
        except KeyError as exc:
            print(f"[verify] ERROR: {exc}", file=sys.stderr)
            return 1
        obj_path = args.obj
        if obj_path is None:
            assert args.source is not None
            hygiene_err = check_source_hygiene(args.source)
            if hygiene_err:
                print(f"[verify] ERROR: {hygiene_err}", file=sys.stderr)
                return 1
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
        ok, msg = verify_against_hash_entry(key, entry, actual, obj_masked)
        print(msg, file=sys.stdout if ok else sys.stderr)
        return 0 if ok else 1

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

    try:
        target = bytes.fromhex(entry["bytes"])
        target_mask = bytes.fromhex(entry.get("mask", "ff" * len(target)))
        if entry.get("size", len(target)) != len(target):
            raise ValueError("size disagrees with target bytes")
        if len(target_mask) != len(target) or set(target_mask) - {0, 255}:
            raise ValueError("expected one 00 or ff mask byte per target byte")
        if not any(flag and i not in obj_masked for i, flag in enumerate(target_mask)):
            raise ValueError("no unmasked bytes to compare")
    except (KeyError, TypeError, ValueError) as exc:
        print(f"[verify] ERROR: Cannot verify {key}: {exc}", file=sys.stderr)
        return 1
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
