#!/usr/bin/env python3
"""Generate non-reversible SHA-256 verification receipts (docs/target_hashes.json).

Reads local gitignored work/manifest.json and outputs ONLY:
  - function size (bytes)
  - SHA-256 digest of the target bytes with relocatable 4-byte operands zeroed
  - list of relocatable 4-byte operand offsets (so CI rejects fake relocations)

Zero retail machine code or disassembly is written to docs/target_hashes.json.
"""

from __future__ import annotations

import argparse
import hashlib
import json
import os
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_MANIFEST = ROOT / "work" / "manifest.json"
DEFAULT_OUTPUT = ROOT / "docs" / "target_hashes.json"

# Steam 1.67 TS3W.exe virtual address bounds (ImageBase=0x00400000, SizeOfImage=0x00E5A000)
PE_VA_MIN = 0x00401000
PE_VA_MAX = 0x0125A000


def _decode_modrm_len(data: bytes, pos: int, end: int) -> tuple[int, int | None]:
    """Return (extra_bytes_after_modrm, disp32_offset_or_None) for 32-bit ModRM at pos."""
    if pos >= end:
        return 0, None
    modrm = data[pos]
    mod = modrm >> 6
    rm = modrm & 7
    p = pos + 1
    disp_off = None
    if mod != 3 and rm == 4:
        if p >= end:
            return p - pos, None
        sib = data[p]
        p += 1
        base = sib & 7
        if mod == 0 and base == 5:
            disp_off = p
            p += 4
        elif mod == 1:
            p += 1
        elif mod == 2:
            disp_off = p
            p += 4
    elif mod == 0 and rm == 5:
        disp_off = p
        p += 4
    elif mod == 1:
        p += 1
    elif mod == 2:
        disp_off = p
        p += 4
    return p - pos, disp_off


def find_relocatable_offsets(
    code: bytes,
    fn_va: int,
    va_min: int = PE_VA_MIN,
    va_max: int = PE_VA_MAX,
) -> list[int]:
    """Find 4-byte operand start offsets in `code` that may legitimately hold COFF relocations:
    - `E8 rel32` (direct call) and external `E9 rel32` (tail jump outside function body)
    - 4-byte `imm32` or `disp32` whose value falls inside the PE virtual address range
    """
    n = len(code)
    fn_end = fn_va + n
    offs: list[int] = []
    pos = 0
    prefixes = {0x26, 0x2E, 0x36, 0x3E, 0x64, 0x65, 0x66, 0x67, 0xF0, 0xF2, 0xF3}

    def maybe_va(off: int) -> None:
        if 0 <= off <= n - 4:
            val = struct.unpack_from("<I", code, off)[0]
            if va_min <= val < va_max:
                offs.append(off)

    while pos < n:
        op16 = False
        while pos < n and code[pos] in prefixes:
            if code[pos] == 0x66:
                op16 = True
            pos += 1
        if pos >= n:
            break
        b0 = code[pos]
        pos += 1

        if b0 == 0xE8:  # CALL rel32
            if pos + 4 <= n:
                offs.append(pos)
            pos += 4
        elif b0 == 0xE9:  # JMP rel32 (external tail jump only)
            if pos + 4 <= n:
                rel = struct.unpack_from("<i", code, pos)[0]
                tgt = fn_va + pos + 4 + rel
                if not (fn_va <= tgt < fn_end):
                    offs.append(pos)
            pos += 4
        elif b0 == 0x0F:
            if pos >= n:
                break
            b1 = code[pos]
            pos += 1
            if 0x80 <= b1 <= 0x8F:  # Jcc rel32
                if pos + 4 <= n:
                    rel = struct.unpack_from("<i", code, pos)[0]
                    tgt = fn_va + pos + 4 + rel
                    if not (fn_va <= tgt < fn_end):
                        offs.append(pos)
                pos += 4
            elif b1 in (0xA2, 0x31, 0x0B, 0xC8, 0xC9, 0xCA, 0xCB, 0xCC, 0xCD, 0xCE, 0xCF, 0x77):
                pass
            elif b1 in (0xA4, 0xAC, 0xBA, 0xC2, 0xC4, 0xC5, 0xC6, 0x70, 0x71, 0x72, 0x73):
                mlen, doff = _decode_modrm_len(code, pos, n)
                if doff is not None:
                    maybe_va(doff)
                pos += mlen + 1
            else:
                mlen, doff = _decode_modrm_len(code, pos, n)
                if doff is not None:
                    maybe_va(doff)
                pos += mlen
        elif b0 in (0x50, 0x51, 0x52, 0x53, 0x54, 0x55, 0x56, 0x57, 0x58, 0x59, 0x5A, 0x5B, 0x5C, 0x5D, 0x5E, 0x5F,
                    0x40, 0x41, 0x42, 0x43, 0x44, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4A, 0x4B, 0x4C, 0x4D, 0x4E, 0x4F,
                    0x90, 0x98, 0x99, 0x9B, 0x9C, 0x9D, 0x9E, 0x9F, 0xA4, 0xA5, 0xA6, 0xA7, 0xAA, 0xAB, 0xAC, 0xAD,
                    0xAE, 0xAF, 0xC3, 0xC9, 0xCB, 0xCC, 0xF5, 0xF8, 0xF9, 0xFC, 0xFD, 0xD7):
            pass
        elif b0 in (0x6A, 0xEB, 0xE0, 0xE1, 0xE2, 0xE3, 0x04, 0x0C, 0x14, 0x1C, 0x24, 0x2C, 0x34, 0x3C, 0xA8, 0xCD) or (0x70 <= b0 <= 0x7F) or (0xB0 <= b0 <= 0xB7):
            pos += 1
        elif b0 in (0xC2, 0xCA):
            pos += 2
        elif b0 == 0xC8:
            pos += 3
        elif b0 == 0x68 or (0xB8 <= b0 <= 0xBF) or b0 in (0x05, 0x0D, 0x15, 0x1D, 0x25, 0x2D, 0x35, 0x3D, 0xA9):
            imm_sz = 2 if op16 else 4
            if imm_sz == 4:
                maybe_va(pos)
            pos += imm_sz
        elif b0 in (0xA0, 0xA1, 0xA2, 0xA3):  # moffs32
            maybe_va(pos)
            pos += 4
        elif b0 in (0x80, 0x82, 0x83, 0xC0, 0xC1, 0xC6, 0x6B):
            mlen, doff = _decode_modrm_len(code, pos, n)
            if doff is not None:
                maybe_va(doff)
            pos += mlen + 1
        elif b0 in (0x81, 0xC7, 0x69):
            mlen, doff = _decode_modrm_len(code, pos, n)
            if doff is not None:
                maybe_va(doff)
            imm_sz = 2 if op16 else 4
            if imm_sz == 4:
                maybe_va(pos + mlen)
            pos += mlen + imm_sz
        elif b0 in (0xF6, 0xF7):
            reg = (code[pos] >> 3) & 7 if pos < n else 0
            mlen, doff = _decode_modrm_len(code, pos, n)
            if doff is not None:
                maybe_va(doff)
            imm_sz = (1 if b0 == 0xF6 else (2 if op16 else 4)) if reg in (0, 1) else 0
            if imm_sz == 4:
                maybe_va(pos + mlen)
            pos += mlen + imm_sz
        elif 0xD8 <= b0 <= 0xDF:  # x87 FPU
            if pos < n and code[pos] >= 0xC0:
                pos += 1
            else:
                mlen, doff = _decode_modrm_len(code, pos, n)
                if doff is not None:
                    maybe_va(doff)
                pos += mlen
        else:
            mlen, doff = _decode_modrm_len(code, pos, n)
            if doff is not None:
                maybe_va(doff)
            pos += mlen

    return sorted(set(offs))


def hash_masked_code(code: bytes, reloc_starts: list[int]) -> str:
    """Compute SHA-256 hex digest of `code` with all 4-byte ranges in `reloc_starts` zeroed."""
    buf = bytearray(code)
    n = len(buf)
    for start in reloc_starts:
        for i in range(start, min(n, start + 4)):
            buf[i] = 0
    return hashlib.sha256(buf).hexdigest()


def build_target_hashes(manifest: dict) -> dict:
    """Convert local manifest.json into non-reversible SHA-256 verification receipts."""
    out_fns: dict[str, list] = {}
    for key, entry in sorted(manifest.get("functions", {}).items()):
        code = bytes.fromhex(entry["bytes"])
        size = int(entry.get("size", len(code)))
        if size != len(code) or size <= 0:
            continue
        va = int(entry["address"], 16)
        relocs = find_relocatable_offsets(code, va)
        # Also include any 4-byte zeroed runs from manifest mask if present
        tmask = bytes.fromhex(entry.get("mask", "ff" * size))
        masked_set = {i for s in relocs for i in range(s, min(size, s + 4))}
        for i, b in enumerate(tmask):
            if b == 0:
                masked_set.add(i)
        # Reject functions with zero unmasked bytes (cannot be verified)
        if len(masked_set) >= size:
            continue
        digest = hash_masked_code(code, relocs)
        out_fns[key] = [size, digest, relocs]

    return {
        "schema": 1,
        "target": manifest.get("program", "TS3W.exe"),
        "binary_sha256": manifest.get("sha256", ""),
        "image_base": manifest.get("image_base", "0x00400000"),
        "function_count": len(out_fns),
        "functions": out_fns,
    }


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--manifest", type=Path, default=DEFAULT_MANIFEST)
    parser.add_argument("--output", type=Path, default=DEFAULT_OUTPUT)
    args = parser.parse_args(argv)

    if not args.manifest.is_file():
        print(f"[export_hashes] ERROR: Missing {args.manifest}", file=sys.stderr)
        return 1
    manifest = json.loads(args.manifest.read_text(encoding="utf-8"))
    receipts = build_target_hashes(manifest)
    args.output.parent.mkdir(parents=True, exist_ok=True)
    tmp = args.output.with_suffix(".json.tmp")
    tmp.write_text(json.dumps(receipts, separators=(",", ":")) + "\n", encoding="utf-8")
    os.replace(tmp, args.output)
    print(
        f"[export_hashes] Wrote {receipts['function_count']:,} SHA-256 receipts -> "
        f"{args.output} ({args.output.stat().st_size:,} bytes)"
    )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
