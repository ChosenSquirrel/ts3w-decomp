#!/usr/bin/env python3
"""Verify local retail TS3W.exe SHA-256 and invoke Ghidra headless export."""

from __future__ import annotations

import argparse
import hashlib
import os
import shutil
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
RETAIL_EXE = ROOT / "retail" / "TS3W.exe"
WORK_DIR = ROOT / "work"
BUILD_DIR = ROOT / "build"
MANIFEST_PATH = WORK_DIR / "manifest.json"
GHIDRA_PROJECT_DIR = WORK_DIR / "ghidra"
GHIDRA_PROJECT_NAME = "ts3w"

# Verified retail TS3W.exe SHA-256 digests (Steam 1.67 pinned; EA App/Origin TBD).
KNOWN_RETAIL_SHA256: dict[str, str] = {
    "10b2423e2368e161774462b0ef1960231ad0af298d564a7bb6a6e78c5e880609": "Steam 1.67.2.024037 (MSVC 8.0)",
}


def compute_sha256(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1024 * 1024), b""):
            h.update(chunk)
    return h.hexdigest()


def verify_binary(
    exe_path: Path,
    expected_sha256: str | None = None,
    allow_unverified: bool = False,
) -> str:
    if not exe_path.is_file():
        raise FileNotFoundError(
            f"Missing retail binary: {exe_path}\n"
            "Copy your legally owned TS3W.exe into retail/TS3W.exe first."
        )

    digest = compute_sha256(exe_path)

    if expected_sha256:
        want = expected_sha256.strip().lower()
        if digest != want:
            raise ValueError(
                f"SHA-256 mismatch for {exe_path}:\n  expected: {want}\n  actual:   {digest}"
            )
        return digest

    if KNOWN_RETAIL_SHA256:
        if digest not in KNOWN_RETAIL_SHA256 and not allow_unverified:
            known = ", ".join(f"{v} ({k[:12]}...)" for k, v in KNOWN_RETAIL_SHA256.items())
            raise ValueError(
                f"Unrecognized TS3W.exe SHA-256: {digest}\n"
                f"Known retail hashes: {known}\n"
                "Pass --expected-sha256 <hash> or --allow-unverified to proceed."
            )
    elif not allow_unverified:
        print(
            f"[setup] Note: KNOWN_RETAIL_SHA256 is not yet pinned. "
            f"Computed SHA-256: {digest}",
            file=sys.stderr,
        )

    return digest


def find_analyze_headless(override: str | None = None) -> Path:
    if override:
        p = Path(override)
        if p.is_file():
            return p
        raise FileNotFoundError(f"Ghidra analyzeHeadless not found at: {p}")

    ghidra_home = os.environ.get("GHIDRA_HOME")
    if ghidra_home:
        for name in ("analyzeHeadless", "analyzeHeadless.bat"):
            candidate = Path(ghidra_home) / "support" / name
            if candidate.is_file():
                return candidate

    for name in ("ghidra-analyzeHeadless", "analyzeHeadless", "analyzeHeadless.bat"):
        found = shutil.which(name)
        if found:
            return Path(found)

    raise FileNotFoundError(
        "Could not locate Ghidra's analyzeHeadless. "
        "Set GHIDRA_HOME or pass --ghidra-headless /path/to/analyzeHeadless."
    )


def run_ghidra_export(
    analyze_headless: Path,
    exe_path: Path,
    manifest_path: Path,
    maxmem: str = "6G",
) -> None:
    GHIDRA_PROJECT_DIR.mkdir(parents=True, exist_ok=True)
    if manifest_path.exists():
        manifest_path.unlink()

    headless_args = [
        str(GHIDRA_PROJECT_DIR),
        GHIDRA_PROJECT_NAME,
        "-import",
        str(exe_path),
        "-overwrite",
        "-scriptPath",
        str(ROOT / "scripts"),
        "-postScript",
        "export_functions.py",
        str(manifest_path),
    ]

    # Upstream analyzeHeadless hardcodes MAXMEM=2G, which OOMs on 14.5MB TS3W.exe.
    # Call sibling launch.sh / launch.bat directly so MAXMEM is honored without editing the Ghidra install.
    support_dir = analyze_headless.resolve().parent
    launcher = support_dir / ("launch.bat" if os.name == "nt" else "launch.sh")
    if launcher.is_file():
        cmd = [
            str(launcher),
            "fg",
            "jdk",
            "Ghidra-Headless",
            maxmem,
            "-XX:ParallelGCThreads=2 -XX:CICompilerCount=2 -Djava.awt.headless=true ",
            "ghidra.app.util.headless.AnalyzeHeadless",
            *headless_args,
        ]
    else:
        cmd = [str(analyze_headless), *headless_args]

    print("[setup] Running:", " ".join(cmd))
    subprocess.run(cmd, check=True)
    if not manifest_path.is_file() or manifest_path.stat().st_size == 0:
        raise RuntimeError(
            f"Ghidra finished without writing {manifest_path}. Check Ghidra logs above."
        )


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--exe", type=Path, default=RETAIL_EXE, help="Path to retail TS3W.exe")
    parser.add_argument("--manifest", type=Path, default=MANIFEST_PATH, help="Output manifest.json")
    parser.add_argument(
        "--expected-sha256",
        default=os.environ.get("TS3W_SHA256"),
        help="Expected SHA-256 hex digest (or set TS3W_SHA256)",
    )
    parser.add_argument(
        "--allow-unverified",
        action="store_true",
        help="Allow running even if SHA-256 is not in KNOWN_RETAIL_SHA256",
    )
    parser.add_argument("--ghidra-headless", help="Path to Ghidra analyzeHeadless")
    parser.add_argument(
        "--maxmem",
        default=os.environ.get("GHIDRA_MAXMEM", "6G"),
        help="JVM max heap for Ghidra headless (default: $GHIDRA_MAXMEM or 6G)",
    )
    parser.add_argument(
        "--check-only",
        action="store_true",
        help="Verify TS3W.exe SHA-256 and create local dirs without invoking Ghidra",
    )
    args = parser.parse_args(argv)

    for d in (RETAIL_EXE.parent, WORK_DIR, BUILD_DIR):
        d.mkdir(parents=True, exist_ok=True)

    try:
        digest = verify_binary(args.exe, args.expected_sha256, args.allow_unverified)
        print(f"[setup] OK: {args.exe} (sha256={digest})")
        if args.check_only:
            return 0
        headless = find_analyze_headless(args.ghidra_headless)
        run_ghidra_export(headless, args.exe, args.manifest, maxmem=args.maxmem)
    except (FileNotFoundError, ValueError, RuntimeError, subprocess.CalledProcessError) as exc:
        print(f"[setup] ERROR: {exc}", file=sys.stderr)
        return 1

    print(f"[setup] Exported function manifest to {args.manifest}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
