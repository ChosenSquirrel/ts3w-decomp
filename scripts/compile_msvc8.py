#!/usr/bin/env python3
"""BYO MSVC 8.0 (VS 2005 SP1, cl.exe 14.00.50727) compiler wrapper for TS3W.exe.

Accepts the same `/c /Fo<obj> ... <src.cpp>` CLI as scripts/compile_msvc_compat.py
so scripts/verify_fn.py can compile functions targeting retail MSVC 8.0 directly
on Windows or via wibo/wine on Linux/macOS.

Locating cl.exe (BYO — never commit MSVC binaries under tools/):
  1. $TS3W_MSVC8_CL (explicit path to cl.exe)
  2. tools/msvc8/bin/cl.exe (gitignored local directory)
  3. cl.exe on PATH (Windows Developer Command Prompt)

Linux/macOS runner:
  - $TS3W_WINE (explicit path to wibo, wine, or wine64)
  - Auto-detected in order: wibo (fastest), wine, wine64
"""

from __future__ import annotations

import os
import shutil
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_LOCAL_CL = ROOT / "tools" / "msvc8" / "bin" / "cl.exe"
# Retail TS3W.exe (MSVC 8.0 / VS 2005 SP1) baseline codegen flags.
MSVC8_BASE_FLAGS = ("/nologo", "/c", "/O2", "/Oy", "/GS-", "/GR-", "/EHs-c-", "/Zl")


def find_msvc8_cl() -> Path:
    env_cl = os.environ.get("TS3W_MSVC8_CL")
    if env_cl:
        p = Path(env_cl)
        if p.is_file():
            return p
        raise FileNotFoundError(f"$TS3W_MSVC8_CL points to missing file: {p}")
    if DEFAULT_LOCAL_CL.is_file():
        return DEFAULT_LOCAL_CL
    found = shutil.which("cl.exe")
    if found:
        return Path(found)
    raise FileNotFoundError(
        "MSVC 8.0 cl.exe not found. Place your BYO VS 2005 SP1 toolchain in "
        "tools/msvc8/bin/cl.exe (gitignored) or set $TS3W_MSVC8_CL."
    )


def find_wine_runner() -> str | None:
    if os.name == "nt":
        return None
    override = os.environ.get("TS3W_WINE")
    if override:
        return override
    for name in ("wibo", "wine", "wine64"):
        found = shutil.which(name)
        if found:
            return found
    raise FileNotFoundError(
        "No Windows runner (wibo, wine, or wine64) found on PATH to run cl.exe on "
        "non-Windows. Install wibo or wine, or set $TS3W_WINE."
    )


def to_win_path(path: Path, *, use_wine: bool) -> str:
    resolved = path.resolve()
    if not use_wine:
        return str(resolved)
    # Z:\abs\posix\path works natively in both wibo and wine without spawning winepath.
    return "Z:" + str(resolved).replace("/", "\\")


def build_msvc8_command(
    argv: list[str],
    *,
    cl_path: Path,
    runner: str | None,
) -> tuple[list[str], Path]:
    """Translate verify_fn.py flags into an MSVC 8.0 cl.exe invocation."""
    obj_path: Path | None = None
    src_paths: list[Path] = []
    extra_flags: list[str] = []

    for arg in argv:
        if arg.startswith("/Fo") and len(arg) > 3:
            obj_path = Path(arg[3:])
            continue
        # Strip clang-cl-only flags and /arch:IA32 (IA-32 x87 is MSVC 8.0's default;
        # passing /arch:IA32 causes D9002 on cl.exe 14.00).
        if arg in ("-m32", "/c", "/nologo", "/O2", "/arch:IA32"):
            continue
        if arg.startswith(("--target", "/clang:")):
            continue
        if arg.lower().endswith((".c", ".cc", ".cpp", ".cxx")):
            src_paths.append(Path(arg))
        elif arg.startswith(("/", "-")):
            extra_flags.append(arg)
        else:
            src_paths.append(Path(arg))

    if obj_path is None:
        raise ValueError("missing /Fo<path> argument")
    if not src_paths:
        raise ValueError("missing source .cpp argument")

    use_wine = runner is not None
    cl_str = str(cl_path)
    win_obj = to_win_path(obj_path, use_wine=use_wine)
    win_srcs = [to_win_path(p, use_wine=use_wine) for p in src_paths]

    cmd = ([runner, cl_str] if runner else [cl_str]) + [
        *MSVC8_BASE_FLAGS,
        *extra_flags,
        f"/Fo{win_obj}",
        *win_srcs,
    ]
    return cmd, obj_path


def build_msvc8_env(cl_path: Path, *, use_wine: bool) -> dict[str, str]:
    env = dict(os.environ)
    env.setdefault("WINEDEBUG", "-all")
    inc = os.environ.get("TS3W_MSVC8_INCLUDE")
    if not inc:
        sibling = cl_path.parent.parent / "include"
        if sibling.is_dir():
            inc = to_win_path(sibling, use_wine=use_wine)
    if inc:
        env["INCLUDE"] = inc
    return env


def main(argv: list[str] | None = None) -> int:
    args = list(sys.argv[1:] if argv is None else argv)
    try:
        cl_path = find_msvc8_cl()
        runner = find_wine_runner()
        cmd, obj_path = build_msvc8_command(args, cl_path=cl_path, runner=runner)
    except (FileNotFoundError, ValueError) as exc:
        print(f"[compile_msvc8] ERROR: {exc}", file=sys.stderr)
        return 2

    obj_path.parent.mkdir(parents=True, exist_ok=True)
    env = build_msvc8_env(cl_path, use_wine=(runner is not None))
    res = subprocess.run(cmd, env=env)
    if res.returncode != 0:
        return res.returncode
    if not obj_path.is_file() or obj_path.stat().st_size == 0:
        print(f"[compile_msvc8] ERROR: cl.exe did not produce {obj_path}", file=sys.stderr)
        return 1
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
