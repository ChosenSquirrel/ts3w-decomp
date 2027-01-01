#!/usr/bin/env python3
"""Compile a Phase 1 candidate .cpp file and diff masked bytes against work/manifest.json."""

from __future__ import annotations

import argparse
import concurrent.futures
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
# Mechanical register-SSA patterns forbidden in new readable C++ submissions.
_REG_SSA_RE = re.compile(r"\b(?:r_eax|r_ecx|r_edx|r_ebx|r_esi|r_edi|r_esp|r_ebp|fp\d+)\b")
_VOL_PARAM_RE = re.compile(r"\bvolatile\s+(?:unsigned|int|short|char|float|double)\s+a\d+\b")
_GOTO_HEX_RE = re.compile(r"\bgoto\s+L_[0-9A-Fa-f]+\b")
# Optional first-lines directive: `// compiler: clang-cl|msvc8 [safe flags...]`
_COMPILER_DIRECTIVE_RE = re.compile(r"^\s*//\s*compiler\s*:\s*([A-Za-z0-9_.-]+)(.*)$", re.M)
_ALLOWED_DIRECTIVE_COMPILERS = {"clang-cl", "msvc8"}
_SAFE_STD_FLAG_RE = re.compile(r"^/(?:O[12s]|Oi-?|Oy-?|GS-?|arch:(?:IA32|SSE|SSE2)|fp:(?:precise|fast|strict))$")
# Explicit allowlist of vetted LLVM codegen knobs (prevents arbitrary undocumented flag sprawl).
ALLOWED_MLLVM_FLAGS = frozenset({
    "/clang:-combiner-reduce-load-op-store-width=false",
    "/clang:-combiner-store-merging=false",
    "/clang:-disable-block-placement",
    "/clang:-disable-branch-fold",
    "/clang:-disable-copyprop",
    "/clang:-enable-misched=false",
    "/clang:-enable-shrink-wrap=false",
    "/clang:-fixup-byte-word-insts=false",
    "/clang:-misched=ilpmax",
    "/clang:-misched=ilpmin",
    "/clang:-phi-node-folding-threshold=0",
    "/clang:-regalloc=basic",
    "/clang:-simplifycfg-branch-fold-threshold=0",
    "/clang:-simplifycfg-hoist-common=false",
    "/clang:-simplifycfg-sink-common=false",
})
FN_FILE_RE = re.compile(r"^sub_[0-9A-Fa-f]{8}\.cpp$")
_SYM_ADDR_RE = re.compile(r"(?:^|_)(?:sub|dat|loc|off|unk|g)_([0-9A-Fa-f]{6,8})(?:$|@)", re.I)

IMAGE_FILE_MACHINE_I386 = 0x014C
IMAGE_SCN_CNT_CODE = 0x00000020
IMAGE_SCN_LNK_NRELOC_OVFL = 0x01000000
# x86 COFF fixup widths by relocation type (DIR32, DIR32NB, SECTION, SECREL, REL32)
X86_RELOC_WIDTH = {0x0006: 4, 0x0007: 4, 0x000A: 2, 0x000B: 4, 0x0014: 4}


def extract_coff_details(obj_bytes: bytes) -> dict:
    """Parse a 32-bit x86 COFF .obj: code bytes, relocations with symbol/.rdata info, and defined symbols."""
    if len(obj_bytes) < 20:
        raise ValueError("Invalid COFF .obj: truncated header")

    machine, num_sections, _, sym_ptr, num_syms, opt_size, _ = struct.unpack_from("<HHIIIHH", obj_bytes, 0)
    if machine != IMAGE_FILE_MACHINE_I386:
        raise ValueError(f"Expected x86 (0x014c) COFF .obj, got machine 0x{machine:04x}")

    sec_table = 20 + opt_size
    table_end = sec_table + num_sections * 40
    if table_end > len(obj_bytes):
        raise ValueError("Invalid COFF .obj: truncated section table")

    str_ptr = sym_ptr + num_syms * 18 if (sym_ptr and num_syms) else 0
    has_symtab = bool(sym_ptr and num_syms and str_ptr <= len(obj_bytes))

    def read_sym(idx: int) -> tuple[str, int, int, int]:
        if not has_symtab or idx >= num_syms:
            return ("", 0, 0, 0)
        o = sym_ptr + idx * 18
        raw, val, secnum, _, sclass, _ = struct.unpack_from("<8sIhHBB", obj_bytes, o)
        if raw[:4] == b"\x00\x00\x00\x00":
            so = struct.unpack_from("<I", raw, 4)[0]
            end = obj_bytes.find(b"\x00", str_ptr + so)
            nm = obj_bytes[str_ptr + so : end].decode("ascii", errors="replace") if end >= 0 else ""
        else:
            nm = raw.split(b"\x00", 1)[0].decode("ascii", errors="replace")
        return (nm, val, secnum, sclass)

    sections: dict[int, tuple[str, bytes, int]] = {}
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
        if raw_size:
            if raw_ptr < table_end:
                raise ValueError("Invalid COFF .obj: code overlaps headers")
            if raw_ptr + raw_size > len(obj_bytes):
                raise ValueError("Invalid COFF .obj: code section exceeds file size")
            sec_data = obj_bytes[raw_ptr : raw_ptr + raw_size]
        else:
            sec_data = b""
        sections[idx + 1] = (name, sec_data, chars)
        if raw_size == 0 or not (chars & IMAGE_SCN_CNT_CODE):
            continue
        if chosen is None or (chosen[1] != ".text" and not chosen[1].startswith(".text$")):
            chosen = (idx + 1, name, raw_size, raw_ptr, reloc_ptr, num_relocs, chars)

    if chosen is None:
        raise ValueError("No non-empty code section (.text) found in COFF .obj")

    code_sec_idx, _name, raw_size, raw_ptr, reloc_ptr, num_relocs, chars = chosen
    code = sections[code_sec_idx][1]

    masked: set[int] = set()
    relocs: dict[int, dict] = {}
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
            r_vaddr, sym_idx, r_type = struct.unpack_from("<IIH", obj_bytes, offset)
            if r_type == 0:  # IMAGE_REL_I386_ABSOLUTE is padding.
                continue
            if r_type not in X86_RELOC_WIDTH:
                raise ValueError(f"Unsupported x86 relocation type 0x{r_type:04x}")
            stop = r_vaddr + X86_RELOC_WIDTH[r_type]
            if stop > raw_size:
                raise ValueError("Invalid COFF .obj: relocation exceeds code section")
            masked.update(range(r_vaddr, stop))
            sn, sval, ssec, _scls = read_sym(sym_idx)
            sec_name, sec_bytes, _ = sections.get(ssec, ("", b"", 0))
            relocs[r_vaddr] = {
                "type": r_type,
                "sym": sn,
                "sym_val": sval,
                "sym_sec": ssec,
                "sec_name": sec_name,
                "sec_bytes": sec_bytes,
            }

    defined_syms: list[str] = []
    if has_symtab:
        i = 0
        while i < num_syms:
            naux = obj_bytes[sym_ptr + i * 18 + 17]
            sn, _sval, ssec, scls = read_sym(i)
            if ssec == code_sec_idx and scls == 2:
                defined_syms.append(sn)
            i += 1 + naux

    return {
        "code": code,
        "masked": masked,
        "relocs": relocs,
        "defined_syms": defined_syms,
        "has_symtab": has_symtab,
    }


def extract_coff_code_section(obj_bytes: bytes) -> tuple[bytes, set[int]]:
    """Return (code_bytes, masked_offsets) from the primary code section of a 32-bit COFF .obj."""
    details = extract_coff_details(obj_bytes)
    return details["code"], details["masked"]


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
    *,
    capture_output: bool = False,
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
    if capture_output:
        res = subprocess.run(cmd, capture_output=True, text=True)
        if res.returncode != 0:
            detail = (res.stderr or res.stdout or "").strip()
            raise subprocess.CalledProcessError(res.returncode, cmd, output=res.stdout, stderr=detail)
    else:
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


def default_msvc8_compiler() -> str:
    env_c = os.environ.get("TS3W_MSVC8_COMPILER")
    if env_c:
        return env_c
    return f"{shlex.quote(sys.executable)} {shlex.quote(str(ROOT / 'scripts' / 'compile_msvc8.py'))}"


def _validate_directive_flags(compiler_name: str, flags: list[str]) -> list[str]:
    """Validate per-file `// compiler:` flags against a strict codegen-only allowlist."""
    if compiler_name not in _ALLOWED_DIRECTIVE_COMPILERS:
        raise ValueError(f"unsupported compiler directive '{compiler_name}' (allowed: clang-cl, msvc8)")
    i = 0
    while i < len(flags):
        tok = flags[i]
        if _SAFE_STD_FLAG_RE.fullmatch(tok):
            i += 1
            continue
        if compiler_name == "clang-cl" and tok == "/clang:-mllvm":
            if i + 1 >= len(flags):
                raise ValueError("incomplete /clang:-mllvm flag in compiler directive")
            nxt = flags[i + 1]
            if nxt not in ALLOWED_MLLVM_FLAGS:
                raise ValueError(f"disallowed LLVM option '{nxt}' in compiler directive")
            i += 2
            continue
        raise ValueError(f"disallowed flag '{tok}' in compiler directive")
    return flags


def parse_compiler_directive(cpp_path: Path) -> tuple[str | None, list[str]]:
    """Parse and validate an optional `// compiler: <name> [flags...]` header directive."""
    try:
        head = "\n".join(cpp_path.read_text(encoding="utf-8").splitlines()[:5])
    except OSError:
        return None, []
    m = _COMPILER_DIRECTIVE_RE.search(head)
    if not m:
        return None, []
    name = m.group(1).strip().lower()
    extra = shlex.split(m.group(2).strip()) if m.group(2).strip() else []
    _validate_directive_flags(name, extra)
    return name, extra


def resolve_file_compiler(
    cpp_path: Path,
    default_comp: str,
    default_flags: list[str],
    msvc8_comp: str,
) -> tuple[str, list[str]]:
    """Select compiler + flags for a file, honoring `// compiler: clang-cl|msvc8 [flags]`."""
    directive, dir_flags = parse_compiler_directive(cpp_path)
    if directive == "msvc8":
        return msvc8_comp, [*default_flags, *dir_flags]
    return default_comp, [*default_flags, *dir_flags]


def check_source_hygiene(cpp_path: Path, *, allow_barriers: bool = False) -> str | None:
    """Return an error if a candidate .cpp violates hygiene or readability rules.

    Always rejects raw machine-code directives (`.byte`, `_emit`, etc.) and any
    non-empty inline x86 assembly. By default (`allow_barriers=False`), also rejects
    empty `__asm__` barriers and mechanical register-SSA dumps (`r_eax`, `goto L_...`,
    `volatile unsigned a1`, `fp1`).
    """
    try:
        text = cpp_path.read_text(encoding="utf-8")
    except OSError as exc:
        return f"cannot read {cpp_path}: {exc}"
    hit = FORBIDDEN_ASM_RE.search(text)
    if hit:
        return f"forbidden raw machine-code directive '{hit.group(0)}' in {cpp_path}"
    stripped = _CPP_COMMENT_RE.sub("", text)
    for m in _ASM_KEYWORD_RE.finditer(stripped):
        if not allow_barriers:
            return f"forbidden inline assembly ('{m.group(0)}') in {cpp_path}; write pure readable C++ with zero __asm__"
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
    if not allow_barriers:
        for label, rx in (
            ("register-SSA variable", _REG_SSA_RE),
            ("volatile parameter hack", _VOL_PARAM_RE),
            ("disassembly goto label", _GOTO_HEX_RE),
        ):
            bad = rx.search(stripped)
            if bad:
                return f"unreadable {label} ('{bad.group(0)}') in {cpp_path}; write clean idiomatic C++"
    return None


def _strip_coff_sym(sym: str) -> str:
    s = sym
    if s.startswith("__imp_"):
        s = s[6:]
    if s.startswith(("_", "@")):
        s = s[1:]
    if "@" in s:
        s = s.split("@", 1)[0]
    return s


def _symbol_matches_va(sym: str, target_va: int, imports: dict[str, str] | None) -> bool:
    if not sym:
        return False
    m = _SYM_ADDR_RE.search(sym)
    if m and int(m.group(1), 16) == target_va:
        return True
    if imports:
        imp_name = imports.get(f"{target_va:08X}")
        if imp_name and _strip_coff_sym(sym) == imp_name:
            return True
    return False


def verify_against_hash_entry(
    key: str,
    entry: list,
    actual: bytes,
    obj_masked: set[int],
    *,
    coff_details: dict | None = None,
    imports: dict[str, str] | None = None,
) -> tuple[bool, str]:
    """Verify compiled COFF code bytes, exported symbol, relocation targets, and .rdata constants."""
    exp_size, exp_hash, raw_relocs = int(entry[0]), str(entry[1]), entry[2]
    if len(actual) != exp_size:
        return False, f"MISMATCH {key}: expected {exp_size} bytes, got {len(actual)} bytes"

    # Support both Schema 1 ([off, ...]) and Schema 2 ([[off, kind, target_va, ...], ...])
    is_v2 = bool(raw_relocs) and isinstance(raw_relocs[0], list)
    rel_offs = [int(r[0]) for r in raw_relocs] if is_v2 else [int(r) for r in raw_relocs]
    allowed = {i for s in rel_offs for i in range(s, min(exp_size, s + 4))}
    if len(allowed) >= exp_size:
        return False, f"ERROR {key}: receipt has no unmasked bytes"
    extra_relocs = obj_masked - allowed
    if extra_relocs:
        return (
            False,
            f"REJECTED {key}: unexpected COFF relocation at non-relocatable byte offset(s) {sorted(extra_relocs)[:8]}",
        )

    if coff_details and coff_details.get("has_symtab"):
        defined = coff_details.get("defined_syms", [])
        if not any(_strip_coff_sym(s).lower() == key.lower() for s in defined):
            return False, f"REJECTED {key}: compiled .obj does not export '{key}' (found {defined[:4]})"

    buf = bytearray(actual)
    for i in allowed:
        buf[i] = 0
    got_hash = hashlib.sha256(buf).hexdigest()
    if got_hash != exp_hash:
        return False, f"MISMATCH {key}: {exp_size} bytes compiled, masked SHA-256 mismatch ({got_hash[:12]} != {exp_hash[:12]})"

    if is_v2:
        obj_relocs = (coff_details or {}).get("relocs", {})
        for rec in raw_relocs:
            off, kind, target_va = int(rec[0]), str(rec[1]), int(rec[2])
            rdata_hashes = rec[3:]
            rel = obj_relocs.get(off)
            if rel is None:
                if off not in obj_masked:
                    # Un-relocated immediate/displacement in .text must equal the exact retail VA
                    if kind == "d" and off + 4 <= exp_size:
                        got_va = struct.unpack_from("<I", actual, off)[0]
                        if got_va != target_va:
                            return (
                                False,
                                f"REJECTED {key}: un-relocated VA at +0x{off:X} is 0x{got_va:08X}, expected 0x{target_va:08X}",
                            )
                continue
            r_type = rel["type"]
            sym = rel["sym"]
            if kind == "r":
                if r_type != 0x0014:
                    return False, f"REJECTED {key}: expected REL32 relocation at +0x{off:X}, got 0x{r_type:04X}"
                if coff_details and coff_details.get("has_symtab") and not _symbol_matches_va(sym, target_va, imports):
                    return (
                        False,
                        f"REJECTED {key}: call/jmp at +0x{off:X} targets '{sym}', expected 0x{target_va:08X}",
                    )
            elif kind == "d":
                if r_type != 0x0006:
                    return False, f"REJECTED {key}: expected DIR32 relocation at +0x{off:X}, got 0x{r_type:04X}"
                if rel["sec_name"].startswith(".rdata"):
                    if not rdata_hashes:
                        return False, f"REJECTED {key}: .rdata relocation at +0x{off:X} has no .rdata constant at 0x{target_va:08X}"
                    addend = struct.unpack_from("<I", actual, off)[0]
                    r_off = rel["sym_val"] + addend
                    r_bytes = rel["sec_bytes"]
                    if r_off + 4 > len(r_bytes):
                        return False, f"REJECTED {key}: .rdata relocation at +0x{off:X} out of bounds"
                    got4 = hashlib.sha256(r_bytes[r_off : r_off + 4]).hexdigest()[:16]
                    if got4 != rdata_hashes[0]:
                        return False, f"REJECTED {key}: .rdata 4B constant mismatch at +0x{off:X} (target 0x{target_va:08X})"
                    # Check 8-byte constant when instruction is a 64-bit load (x87 DD / SSE2 F2 0F / 66 0F)
                    is_64_load = (off >= 2 and actual[off - 2] == 0xDD) or (
                        off >= 4 and actual[off - 4] in (0xF2, 0x66) and actual[off - 3] == 0x0F
                    )
                    if is_64_load and len(rdata_hashes) >= 2 and r_off + 8 <= len(r_bytes):
                        got8 = hashlib.sha256(r_bytes[r_off : r_off + 8]).hexdigest()[:16]
                        if got8 != rdata_hashes[1]:
                            return False, f"REJECTED {key}: .rdata 8B constant mismatch at +0x{off:X} (target 0x{target_va:08X})"
                elif coff_details and coff_details.get("has_symtab") and not _symbol_matches_va(sym, target_va, imports):
                    return (
                        False,
                        f"REJECTED {key}: data ref at +0x{off:X} targets '{sym}', expected 0x{target_va:08X}",
                    )

    return True, f"MATCH {key} ({exp_size} bytes, {len(obj_masked)} reloc bytes verified via SHA-256)"


def check_src_layout(
    src_dir: Path,
    hashes_path: Path,
    *,
    changed_files: list[Path] | None = None,
) -> list[str]:
    """Validate src/**/*.cpp naming, uniqueness, target_hashes membership, and section folders."""
    errors: list[str] = []
    if not hashes_path.is_file():
        return [f"missing target hashes file: {hashes_path}"]
    if not src_dir.is_dir():
        return [f"missing source directory: {src_dir}"]

    import progress as progress_mod

    receipts = json.loads(hashes_path.read_text(encoding="utf-8")).get("functions", {})
    changed_resolved = {p.resolve() for p in (changed_files or [])}
    seen: dict[str, Path] = {}

    for path in sorted(src_dir.rglob("*.cpp")):
        if not FN_FILE_RE.match(path.name):
            errors.append(f"{path}: filename must match sub_XXXXXXXX.cpp")
            continue
        key = "sub_" + path.stem[4:].upper()
        if key in seen:
            errors.append(f"duplicate function {key}: {seen[key]} and {path}")
        else:
            seen[key] = path
        if key not in receipts:
            errors.append(f"{path}: {key} not found in {hashes_path.name}")
            continue
        subdir = path.parent.name
        expected_sec = progress_mod.section_for_address("0x" + key[4:])
        if subdir == "unassigned":
            if path.resolve() in changed_resolved:
                errors.append(
                    f"{path}: new/modified matches must be placed in src/{expected_sec}/, not src/unassigned/"
                )
        elif subdir != expected_sec:
            errors.append(f"{path}: wrong section directory '{subdir}' (expected '{expected_sec}' for {key})")

    return errors


def _format_summary_md(
    *,
    results: list[dict],
    passed: int,
    failed: int,
    progress_fns: dict | None,
) -> str:
    total = passed + failed
    status = "PASS" if failed == 0 else "FAIL"
    icon = "✅" if failed == 0 else "❌"
    total_bytes = sum(r["size"] for r in results if r["ok"])
    new_pure = sum(1 for r in results if r["ok"] and r["delta"] == "new_pure")
    upgraded_pure = sum(1 for r in results if r["ok"] and r["delta"] == "upgraded_pure")
    updated_pure = sum(1 for r in results if r["ok"] and r["delta"] == "updated_pure")
    barrier_ok = sum(1 for r in results if r["ok"] and r["kind"] == "barrier_cpp")
    net_pure_bytes = sum(r["size"] for r in results if r["ok"] and r["delta"] in ("new_pure", "upgraded_pure"))
    custom_flag_count = sum(1 for r in results if r["ok"] and r["directive"])

    lines = [
        "<!-- ts3w-verify-report -->",
        f"### {icon} Byte-Exact SHA-256 Verification: **{status}** ({passed}/{total})",
        "",
        "| Metric | Value |",
        "| :--- | :--- |",
        f"| Verified files | **{passed}/{total}** ({failed} failed) |",
        f"| Verified code size | **{total_bytes:,} B** |",
    ]
    if progress_fns is not None:
        lines.append(
            f"| Pure C++ delta | **+{new_pure}** new, **+{upgraded_pure}** upgraded from barrier, "
            f"{updated_pure} updated (**+{net_pure_bytes:,} B** net pure) |"
        )
    else:
        pure_ok = sum(1 for r in results if r["ok"] and r["kind"] == "pure_cpp")
        if pure_ok:
            lines.append(f"| Pure C++ verified (zero `__asm__`) | **{pure_ok:,}** |")
    if barrier_ok:
        lines.append(f"| Legacy barrier C++ verified | {barrier_ok:,} |")
    lines.append(f"| Files with `// compiler:` directives | {custom_flag_count:,} |")

    failures = [r for r in results if not r["ok"]]
    if failures:
        lines += ["", "#### Failures", "", "| File | Error |", "| :--- | :--- |"]
        for r in failures[:50]:
            err = str(r["msg"]).replace("\n", " ").replace("|", "\\|")[:220]
            lines.append(f"| `{r['path']}` | {err} |")
        if len(failures) > 50:
            lines.append(f"| … | _and {len(failures) - 50} more failure(s)_ |")
    lines.append("")
    return "\n".join(lines)


def verify_files_with_hashes(
    files: list[Path],
    hashes_path: Path,
    compiler: str,
    extra_flags: list[str],
    *,
    allow_barriers: bool = False,
    audit_mixed: bool = False,
    compiler_msvc8: str | None = None,
    jobs: int = 1,
    summary_md: Path | None = None,
    progress_path: Path | None = None,
) -> int:
    """Batch-verify candidate .cpp files against docs/target_hashes.json (for public CI)."""
    if not hashes_path.is_file():
        print(f"[verify] ERROR: Missing target hashes file {hashes_path}", file=sys.stderr)
        return 1
    hashes_doc = json.loads(hashes_path.read_text(encoding="utf-8"))
    receipts = hashes_doc.get("functions", {})
    imports = hashes_doc.get("imports", {})
    if not files:
        print("[verify] No candidate .cpp files to verify.")
        if summary_md is not None:
            summary_md.write_text(
                _format_summary_md(results=[], passed=0, failed=0, progress_fns=None),
                encoding="utf-8",
            )
        return 0

    import progress as progress_mod

    progress_fns: dict | None = None
    if progress_path is not None and progress_path.is_file():
        try:
            progress_fns = json.loads(progress_path.read_text(encoding="utf-8")).get("functions", {})
        except (OSError, json.JSONDecodeError):
            progress_fns = None

    msvc8_comp = compiler_msvc8 or default_msvc8_compiler()
    workers = (os.cpu_count() or 4) if jobs <= 0 else max(1, jobs)
    quiet_passes = len(files) > 200

    with tempfile.TemporaryDirectory() as tmp:
        tmp_dir = Path(tmp)

        def _verify_one(item: tuple[int, Path]) -> dict:
            idx, src = item
            base = {"path": str(src), "ok": False, "msg": "", "size": 0, "kind": "pure_cpp", "delta": "", "directive": ""}
            if not FN_FILE_RE.match(src.name):
                base["msg"] = f"FAIL {src}: filename must match sub_XXXXXXXX.cpp"
                return base
            key = "sub_" + src.stem[4:].upper()
            if key not in receipts:
                base["msg"] = f"FAIL {src}: {key} not found in {hashes_path.name}"
                return base
            kind = progress_mod.classify_cpp_file(src)
            base["kind"] = kind
            hygiene_err = check_source_hygiene(src, allow_barriers=allow_barriers)
            if hygiene_err:
                base["msg"] = f"FAIL {src}: {hygiene_err}"
                return base
            try:
                dir_name, dir_flags = parse_compiler_directive(src)
                file_compiler, file_flags = resolve_file_compiler(src, compiler, extra_flags, msvc8_comp)
            except ValueError as exc:
                base["msg"] = f"FAIL {src}: {exc}"
                return base
            if dir_name:
                base["directive"] = " ".join([dir_name, *dir_flags])
            obj_path = tmp_dir / f"{idx}_{key}.obj"
            try:
                compile_candidate(src, obj_path, file_compiler, file_flags, capture_output=True)
                details = extract_coff_details(obj_path.read_bytes())
                actual, obj_masked = details["code"], details["masked"]
            except subprocess.CalledProcessError as exc:
                detail = (exc.stderr or str(exc)).strip().splitlines()[:3]
                base["msg"] = f"FAIL {src}: compile error: {' | '.join(detail)}"
                return base
            except (FileNotFoundError, OSError, ValueError) as exc:
                base["msg"] = f"FAIL {src}: compile/COFF error: {exc}"
                return base
            ok, msg = verify_against_hash_entry(
                key, receipts[key], actual, obj_masked, coff_details=details, imports=imports
            )
            base["ok"] = ok
            base["msg"] = msg if ok else f"FAIL {src}: {msg}"
            base["size"] = int(receipts[key][0])
            if ok and progress_fns is not None and kind == "pure_cpp":
                prev = progress_fns.get(key)
                if prev is None:
                    base["delta"] = "new_pure"
                elif prev.get("match_kind") == "barrier_cpp":
                    base["delta"] = "upgraded_pure"
                else:
                    base["delta"] = "updated_pure"
            return base

        indexed = list(enumerate(files))
        if workers == 1:
            results = [_verify_one(item) for item in indexed]
        else:
            with concurrent.futures.ThreadPoolExecutor(max_workers=workers) as ex:
                results = list(ex.map(_verify_one, indexed))

    passed = 0
    failed = 0
    for r in results:
        if r["ok"]:
            passed += 1
            if not quiet_passes:
                print(f"[verify] {r['msg']}", file=sys.stdout)
        else:
            failed += 1
            print(f"[verify] {r['msg']}", file=sys.stderr)

    print(f"[verify] Batch summary: {passed}/{passed + failed} verified byte-exact ({failed} failed)")
    if summary_md is not None:
        summary_md.parent.mkdir(parents=True, exist_ok=True)
        summary_md.write_text(
            _format_summary_md(results=results, passed=passed, failed=failed, progress_fns=progress_fns),
            encoding="utf-8",
        )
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
        "--verify-all",
        action="store_true",
        help="Verify every src/**/*.cpp file against --hashes (use --jobs 0 for parallel full-repo audit)",
    )
    parser.add_argument(
        "--check-layout",
        action="store_true",
        help="Check src/**/*.cpp for duplicate functions, invalid names, missing hashes, and section placement",
    )
    parser.add_argument(
        "--src-dir",
        type=Path,
        default=ROOT / "src",
        help="Source directory for --check-layout / --verify-all (default: src/)",
    )
    parser.add_argument(
        "--changed-files",
        nargs="*",
        type=Path,
        default=None,
        help="Optional changed .cpp paths (for --check-layout to forbid new files in src/unassigned/)",
    )
    parser.add_argument(
        "--jobs",
        type=int,
        default=1,
        help="Parallel worker count for batch verification (0 = auto CPU count, default: 1)",
    )
    parser.add_argument(
        "--summary-md",
        type=Path,
        default=None,
        help="Optional Markdown summary report output path for batch verification",
    )
    parser.add_argument(
        "--compiler",
        default=default_compiler(),
        help="Compiler command (default: $TS3W_CL, cl.exe, or clang-cl on PATH)",
    )
    parser.add_argument(
        "--compiler-msvc8",
        default=default_msvc8_compiler(),
        help="Compiler command for files with `// compiler: msvc8` (default: scripts/compile_msvc8.py)",
    )
    parser.add_argument(
        "--allow-legacy-barriers",
        action="store_true",
        help="Allow legacy empty __asm__ register-pin barriers and register-SSA locals (for auditing older files)",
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

    if args.check_layout:
        hashes_path = args.hashes or DEFAULT_HASHES
        layout_errors = check_src_layout(args.src_dir, hashes_path, changed_files=args.changed_files)
        if layout_errors:
            for err in layout_errors:
                print(f"[layout] ERROR: {err}", file=sys.stderr)
            print(f"[layout] FAILED with {len(layout_errors)} layout error(s).", file=sys.stderr)
            return 1
        print(f"[layout] OK: {args.src_dir} layout verified cleanly.")
        if not args.verify_files and not args.verify_all:
            return 0

    if args.verify_files or args.verify_all:
        hashes_path = args.hashes or DEFAULT_HASHES
        target_files = sorted(args.src_dir.rglob("*.cpp")) if args.verify_all else list(args.verify_files)
        return verify_files_with_hashes(
            target_files,
            hashes_path,
            args.compiler,
            shlex.split(args.flags),
            allow_barriers=args.allow_legacy_barriers,
            audit_mixed=args.verify_all,
            compiler_msvc8=args.compiler_msvc8,
            jobs=args.jobs,
            summary_md=args.summary_md,
            progress_path=None if args.verify_all else args.progress,
        )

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
            hygiene_err = check_source_hygiene(args.source, allow_barriers=args.allow_legacy_barriers)
            if hygiene_err:
                print(f"[verify] ERROR: {hygiene_err}", file=sys.stderr)
                return 1
            try:
                file_compiler, file_flags = resolve_file_compiler(
                    args.source, args.compiler, shlex.split(args.flags), args.compiler_msvc8
                )
            except ValueError as exc:
                print(f"[verify] ERROR: {exc}", file=sys.stderr)
                return 1
            obj_path = DEFAULT_BUILD_DIR / f"{key}.obj"
            try:
                compile_candidate(args.source, obj_path, file_compiler, file_flags)
            except (FileNotFoundError, subprocess.CalledProcessError) as exc:
                print(f"[verify] ERROR: Compilation failed: {exc}", file=sys.stderr)
                return 1
        try:
            details = extract_coff_details(obj_path.read_bytes())
            actual, obj_masked = details["code"], details["masked"]
        except (OSError, ValueError) as exc:
            print(f"[verify] ERROR: Failed reading {obj_path}: {exc}", file=sys.stderr)
            return 1
        ok, msg = verify_against_hash_entry(
            key, entry, actual, obj_masked, coff_details=details, imports=receipts.get("imports", {})
        )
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
        hygiene_err = check_source_hygiene(args.source, allow_barriers=args.allow_legacy_barriers)
        if hygiene_err:
            print(f"[verify] ERROR: {hygiene_err}", file=sys.stderr)
            return 1
        try:
            file_compiler, file_flags = resolve_file_compiler(
                args.source, args.compiler, shlex.split(args.flags), args.compiler_msvc8
            )
        except ValueError as exc:
            print(f"[verify] ERROR: {exc}", file=sys.stderr)
            return 1
        obj_path = DEFAULT_BUILD_DIR / f"{key}.obj"
        try:
            compile_candidate(args.source, obj_path, file_compiler, file_flags)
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
