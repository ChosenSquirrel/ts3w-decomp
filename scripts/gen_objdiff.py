#!/usr/bin/env python3
"""Generate local objdiff.json and retail target COFF .obj files from work/manifest.json.

Lets contributors use `objdiff` for live side-by-side x86 disassembly diffing against
TS3W.exe without committing any retail binaries or .obj files to the repository.
"""

from __future__ import annotations

import argparse
import json
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(Path(__file__).resolve().parent))
import export_hashes  # noqa: E402
import progress as progress_mod  # noqa: E402
import verify_fn  # noqa: E402

DEFAULT_MANIFEST = ROOT / "work" / "manifest.json"
DEFAULT_OUT = ROOT / "objdiff.json"
DEFAULT_OBJ_DIR = ROOT / "build" / "objdiff"


def build_target_coff_obj(fn_key: str, fn_va: int, code: bytes) -> bytes:
    """Emit a minimal 32-bit x86 COFF .obj for `objdiff` with symbol + relocation names."""
    rel_entries = export_hashes.find_relocatable_entries(code, fn_va)
    patched = bytearray(code)
    strtab = bytearray(struct.pack("<I", 4))

    def intern_name(name: str) -> bytes:
        b = name.encode("ascii")
        if len(b) <= 8:
            return b.ljust(8, b"\x00")
        off = len(strtab)
        strtab.extend(b + b"\x00")
        return struct.pack("<II", 0, off)

    # Symbol 0: the defined function `_sub_XXXXXXXX`
    sym_names = [f"_{fn_key}"]
    sym_map: dict[str, int] = {}
    coff_relocs: list[tuple[int, int, int]] = []
    for off, kind, tgt_va in rel_entries:
        if off + 4 > len(patched):
            continue
        patched[off : off + 4] = b"\x00\x00\x00\x00"
        target_sym = f"_sub_{tgt_va:08X}" if kind == "r" else f"_dat_{tgt_va:08X}"
        if target_sym not in sym_map:
            sym_map[target_sym] = len(sym_names)
            sym_names.append(target_sym)
        r_type = 0x0014 if kind == "r" else 0x0006
        coff_relocs.append((off, sym_map[target_sym], r_type))

    code_ptr = 20 + 40
    reloc_ptr = code_ptr + len(patched) if coff_relocs else 0
    sym_ptr = code_ptr + len(patched) + len(coff_relocs) * 10

    hdr = struct.pack("<HHIIIHH", verify_fn.IMAGE_FILE_MACHINE_I386, 1, 0, sym_ptr, len(sym_names), 0, 0)
    sec = struct.pack(
        "<8sIIIIIIHHI",
        b".text\x00\x00\x00",
        0,
        0,
        len(patched),
        code_ptr,
        reloc_ptr,
        0,
        len(coff_relocs),
        0,
        verify_fn.IMAGE_SCN_CNT_CODE | 0x20000000 | 0x40000000,
    )
    rel_bytes = b"".join(struct.pack("<IIH", off, sidx, rtype) for off, sidx, rtype in coff_relocs)
    sym_bytes = bytearray()
    for idx, nm in enumerate(sym_names):
        sec_num = 1 if idx == 0 else 0  # Defined in .text vs external ref
        sym_bytes.extend(struct.pack("<8sIhHBB", intern_name(nm), 0, sec_num, 0x20 if idx == 0 else 0, 2, 0))
    struct.pack_into("<I", strtab, 0, len(strtab))
    return hdr + sec + bytes(patched) + rel_bytes + bytes(sym_bytes) + bytes(strtab)


def generate_objdiff(
    *,
    manifest_path: Path = DEFAULT_MANIFEST,
    src_dir: Path = ROOT / "src",
    obj_dir: Path = DEFAULT_OBJ_DIR,
    out_path: Path = DEFAULT_OUT,
    section: str | None = None,
    functions: list[str] | None = None,
    build_current: bool = False,
    compiler: str | None = None,
) -> dict:
    """Build local target COFF .obj files and write objdiff.json."""
    if not manifest_path.is_file():
        raise FileNotFoundError(f"Missing {manifest_path}; run scripts/setup.py first.")
    manifest = json.loads(manifest_path.read_text(encoding="utf-8")).get("functions", {})
    src_by_key = {
        "sub_" + p.stem[4:].upper(): p
        for p in sorted(src_dir.rglob("sub_*.cpp"))
        if verify_fn.FN_FILE_RE.match(p.name)
    }

    if functions:
        selected = [f"sub_{f.upper().removeprefix('0X').removeprefix('SUB_')}" for f in functions]
    else:
        selected = sorted(src_by_key)
        if section:
            selected = [k for k in selected if progress_mod.section_for_address("0x" + k[4:]) == section]

    comp = compiler or f"{sys.executable} {ROOT / 'scripts' / 'compile_msvc_compat.py'}"
    msvc8_comp = verify_fn.default_msvc8_compiler()
    units = []
    for key in selected:
        entry = manifest.get(key)
        if not entry:
            continue
        va = int(entry["address"], 16)
        sec_slug = progress_mod.section_for_address(va)
        tgt_obj = obj_dir / "target" / sec_slug / f"{key}.obj"
        tgt_obj.parent.mkdir(parents=True, exist_ok=True)
        tgt_obj.write_bytes(build_target_coff_obj(key, va, bytes.fromhex(entry["bytes"])))

        src_path = src_by_key.get(key)
        base_obj = obj_dir / "current" / sec_slug / f"{key}.obj"
        if src_path is not None and build_current:
            fc, ff = verify_fn.resolve_file_compiler(src_path, comp, [], msvc8_comp)
            verify_fn.compile_candidate(src_path, base_obj, fc, ff, capture_output=True)

        units.append(
            {
                "name": f"{sec_slug}/{key}",
                "target_path": tgt_obj.relative_to(ROOT).as_posix() if tgt_obj.is_relative_to(ROOT) else str(tgt_obj),
                "base_path": (
                    base_obj.relative_to(ROOT).as_posix() if base_obj.is_relative_to(ROOT) else str(base_obj)
                )
                if src_path is not None
                else None,
                "metadata": {"source_path": src_path.relative_to(ROOT).as_posix()} if src_path and src_path.is_relative_to(ROOT) else {},
            }
        )

    config = {
        "$schema": "https://raw.githubusercontent.com/encounter/objdiff/main/config.schema.json",
        "min_version": "2.0.0",
        "custom_make": sys.executable,
        "custom_args": ["scripts/gen_objdiff.py", "--build-current"],
        "build_target": False,
        "build_base": True,
        "units": units,
    }
    out_path.write_text(json.dumps(config, indent=2) + "\n", encoding="utf-8")
    return config


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--manifest", type=Path, default=DEFAULT_MANIFEST)
    parser.add_argument("--src-dir", type=Path, default=ROOT / "src")
    parser.add_argument("--obj-dir", type=Path, default=DEFAULT_OBJ_DIR)
    parser.add_argument("--output", type=Path, default=DEFAULT_OUT)
    parser.add_argument("--section", help="Limit to one binary section slug (e.g. utfwin_ui)")
    parser.add_argument("--functions", nargs="+", help="Explicit function keys (e.g. sub_00501000)")
    parser.add_argument("--build-current", action="store_true", help="Also compile current src/*.cpp objects")
    parser.add_argument("--compiler", default=None, help="Compiler command override")
    args = parser.parse_args(argv)

    cfg = generate_objdiff(
        manifest_path=args.manifest,
        src_dir=args.src_dir,
        obj_dir=args.obj_dir,
        out_path=args.output,
        section=args.section,
        functions=args.functions,
        build_current=args.build_current,
        compiler=args.compiler,
    )
    print(f"[objdiff] Wrote {len(cfg['units'])} unit(s) -> {args.output}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
