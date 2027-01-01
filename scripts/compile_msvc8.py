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

import hashlib
import os
import platform
import shutil
import stat
import subprocess
import sys
import tempfile
import urllib.request
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_LOCAL_CL = ROOT / "tools" / "msvc8" / "bin" / "cl.exe"
DEFAULT_LOCAL_WIBO = ROOT / "tools" / "wibo"
# Retail TS3W.exe (MSVC 8.0 / VS 2005 SP1) baseline codegen flags.
MSVC8_BASE_FLAGS = ("/nologo", "/c", "/O2", "/Oy", "/GS-", "/GR-", "/EHs-c-", "/Zl")
# Pinned open-source decompals/wibo releases (verified by SHA-256).
WIBO_VERSION = "1.3.0"
WIBO_RELEASES = {
    ("linux", "x86_64"): (
        f"https://github.com/decompals/wibo/releases/download/{WIBO_VERSION}/wibo-x86_64",
        "450e321223362a4c09ddc8606f9d6a5722965c290661be20012a4933740dd3c3",
    ),
    ("darwin", "x86_64"): (
        f"https://github.com/decompals/wibo/releases/download/{WIBO_VERSION}/wibo-macos",
        "2fc6f818520bc722cddac353c4b5d4c6fa6d5650417299fed2def3831e05ed89",
    ),
    ("darwin", "arm64"): (
        f"https://github.com/decompals/wibo/releases/download/{WIBO_VERSION}/wibo-macos",
        "2fc6f818520bc722cddac353c4b5d4c6fa6d5650417299fed2def3831e05ed89",
    ),
}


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


def find_wine_runner(*, local_wibo: Path = DEFAULT_LOCAL_WIBO) -> str | None:
    if os.name == "nt":
        return None
    override = os.environ.get("TS3W_WINE")
    if override:
        return override
    if local_wibo.is_file() and os.access(local_wibo, os.X_OK):
        return str(local_wibo)
    for name in ("wibo", "wine", "wine64"):
        found = shutil.which(name)
        if found:
            return found
    raise FileNotFoundError(
        "No Windows runner (tools/wibo, wibo, wine, or wine64) found. "
        "Run `python3 scripts/compile_msvc8.py --install-wibo` or set $TS3W_WINE."
    )


def install_wibo(dest: Path = DEFAULT_LOCAL_WIBO) -> Path:
    """Download and SHA-256-verify pinned open-source decompals/wibo into gitignored tools/wibo."""
    sys_name = platform.system().lower()
    arch = platform.machine().lower()
    if arch == "amd64":
        arch = "x86_64"
    key = (sys_name, arch)
    if key not in WIBO_RELEASES:
        raise RuntimeError(f"No prebuilt wibo binary for {sys_name}/{arch}; install wine or set $TS3W_WINE.")
    url, expected_sha = WIBO_RELEASES[key]
    dest.parent.mkdir(parents=True, exist_ok=True)
    tmp = dest.with_suffix(".tmp")
    with urllib.request.urlopen(url, timeout=60) as resp:
        data = resp.read()
    got_sha = hashlib.sha256(data).hexdigest()
    if got_sha != expected_sha:
        raise ValueError(f"SHA-256 mismatch downloading wibo ({got_sha} != {expected_sha})")
    tmp.write_bytes(data)
    tmp.chmod(tmp.stat().st_mode | stat.S_IXUSR | stat.S_IXGRP | stat.S_IXOTH)
    os.replace(tmp, dest)
    return dest


def check_toolchain() -> int:
    """Verify runner + BYO MSVC 8.0 cl.exe + companion DLLs with a 1-line smoke compile."""
    try:
        runner = find_wine_runner()
        print(f"[msvc8] Runner : {runner or 'native Windows'}")
    except FileNotFoundError as exc:
        print(f"[msvc8] MISSING runner: {exc}", file=sys.stderr)
        return 1
    try:
        cl_path = find_msvc8_cl()
        print(f"[msvc8] cl.exe : {cl_path}")
    except FileNotFoundError as exc:
        print(f"[msvc8] MISSING compiler: {exc}", file=sys.stderr)
        print(
            "[msvc8] Setup: copy your legally owned VS 2005 SP1 VC/bin/* -> tools/msvc8/bin/ "
            "and VC/include/* -> tools/msvc8/include/ (both gitignored).",
            file=sys.stderr,
        )
        return 1

    missing_dlls = [d for d in ("c1xx.dll", "c2.dll", "mspdb80.dll") if not (cl_path.parent / d).is_file()]
    if missing_dlls:
        print(f"[msvc8] Warning: companion DLL(s) not found beside cl.exe: {', '.join(missing_dlls)}", file=sys.stderr)

    with tempfile.TemporaryDirectory() as tmp:
        src = Path(tmp) / "smoke.cpp"
        obj = Path(tmp) / "smoke.obj"
        src.write_text('extern "C" int sub_00000000() { return 0; }\n', encoding="utf-8")
        cmd, _ = build_msvc8_command(["/c", f"/Fo{obj}", str(src)], cl_path=cl_path, runner=runner)
        # Drop /nologo on smoke check so we display the exact MSVC 8.0 version banner.
        cmd_banner = [c for c in cmd if c != "/nologo"]
        res = subprocess.run(cmd_banner, env=build_msvc8_env(cl_path, use_wine=(runner is not None)), capture_output=True, text=True)
        banner = ((res.stderr or "") + "\n" + (res.stdout or "")).strip().splitlines()
        if banner:
            print(f"[msvc8] Banner : {banner[0]}")
        if res.returncode != 0 or not obj.is_file() or obj.stat().st_size == 0:
            print(f"[msvc8] FAIL smoke compile (rc={res.returncode}):\n" + "\n".join(banner[:6]), file=sys.stderr)
            return 1
        print(f"[msvc8] Smoke  : OK ({obj.stat().st_size} B COFF .obj)")
    return 0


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
    if "--install-wibo" in args:
        try:
            dest = install_wibo()
            print(f"[msvc8] Installed verified wibo {WIBO_VERSION} -> {dest}")
            return 0
        except Exception as exc:
            print(f"[msvc8] ERROR installing wibo: {exc}", file=sys.stderr)
            return 1
    if "--check" in args:
        return check_toolchain()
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
