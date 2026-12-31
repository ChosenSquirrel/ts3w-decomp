#!/usr/bin/env python3
"""MSVC-compatible x86 compiler wrapper (clang-cl + GNU as {load} encoding).

Produces 32-bit x86 COFF .obj files using MSVC-style register-load opcodes
(e.g. `8b c1` instead of `89 c8`, `33 c9` instead of `31 c9`) and unpadded
`.text$fn` sections so candidates can be compiled and byte-verified on Linux
and GitHub Actions without needing Windows cl.exe.
"""

from __future__ import annotations

import re
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path

_REG_LOAD_RE = re.compile(
    r"(?m)^(\s*)((?:mov|xor|sub|add|cmp|and|or|sbb|adc)[bwl])([ \t]+%\w+,\s*%\w+\s*(?:#.*)?$)"
)


def find_tool(name: str, env_var: str) -> str:
    import os

    override = os.environ.get(env_var)
    if override:
        return override
    found = shutil.which(name)
    if found:
        return found
    raise FileNotFoundError(f"Required tool '{name}' not found on PATH (or set ${env_var})")


def rewrite_assembly(source: str) -> str:
    source = re.sub(r"(?m)^\s*\.text[ \t]*$", '.section .text$fn,"xr0"', source)
    source = re.sub(r'(?m)^(\s*\.section\s+\.rdata,"dr"),discard,\S+\s*$', r"\1", source)
    source = re.sub(r"(?m)^[ \t]*\.p2align[ \t]+4[ \t]*$", ".p2align 0", source, count=1)
    return _REG_LOAD_RE.sub(r"\1{load} \2\3", source)


def main(argv: list[str] | None = None) -> int:
    args = list(sys.argv[1:] if argv is None else argv)
    clang_cl = find_tool("clang-cl", "TS3W_CLANG_CL")
    gnu_as = find_tool("i686-w64-mingw32-as", "TS3W_MINGW_AS")

    obj_arg = next((a for a in args if a.startswith("/Fo")), None)
    if not obj_arg or len(obj_arg) <= 3:
        print("[compile_msvc_compat] ERROR: missing /Fo<path> argument", file=sys.stderr)
        return 2
    obj_path = Path(obj_arg[3:])
    obj_path.parent.mkdir(parents=True, exist_ok=True)

    pass_args = [a for a in args if a != "/c" and not a.startswith("/Fo")]
    if not any(a == "-m32" or a.startswith("--target") for a in pass_args):
        pass_args = ["-m32", *pass_args]
    with tempfile.TemporaryDirectory() as tmp:
        asm_path = Path(tmp) / "candidate.s"
        cmd = [
            clang_cl,
            *pass_args,
            "/clang:-S",
            "/clang:-masm=att",
            "/clang:-fno-addrsig",
            "/Gy-",
            "/Zl",
            f"/Fa{asm_path}",
        ]
        subprocess.run(cmd, check=True)
        source = rewrite_assembly(asm_path.read_text(encoding="utf-8"))
        subprocess.run(
            [gnu_as, "-no-pad-sections", "-o", str(obj_path)],
            input=source,
            text=True,
            check=True,
        )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
