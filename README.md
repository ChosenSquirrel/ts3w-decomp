# TS3W.exe Byte-Exact Decompilation (`ts3w-decomp`)

> **Legal / BYO-Binary Notice:** This repository contains **source code, tooling, and documentation only**. It does **not** include retail game executables (`TS3W.exe`), managed DLLs, assets, or raw disassembly/byte dumps. Every contributor must supply their own legally owned copy of *The Sims 3* locally.

Target binary: `TS3W.exe` (Retail 32-bit x86, MSVC 8.0 / linker 8.0, image base `0x00400000`)
- **Primary target (pinned):** Steam `1.67.2.024037` (`sha256: 10b2423e2368e161774462b0ef1960231ad0af298d564a7bb6a6e78c5e880609`)
- **Live Progress Dashboard (GitHub Pages):** [chosensquirrel.github.io/ts3w-decomp](https://chosensquirrel.github.io/ts3w-decomp/) · [docs/PROGRESS.md](docs/PROGRESS.md)
- **Automated Agent & Contributor Claims:** See [AGENTS.md](AGENTS.md) (`scripts/claim.py` + automatic overlap bot + byte-exact SHA-256 PR verification in CI)

[Sims 3 Address Library (s3al)](https://github.com/minervamagicka/s3al) by the s3al Contributors provides [cross-version symbol mappings](https://minervamagicka.github.io/s3al/) for Phase 2 reference. The library is released under the [MIT License](https://github.com/minervamagicka/s3al/blob/main/LICENSE).

## 1. Core Philosophy (The Two-Phase Rule)

Modeled on the automated matching-decomp pipeline popularized by the *Fallout: New Vegas*, *Fallout 3*, and *Fallout 4* community projects:

1. **Phase 1 — Byte-Exact Readable Pure C++ Only:** Do **not** guess human-readable names, classes, or comments while matching. Write minimal, readable C++ with **zero `__asm__`** (no inline assembly, no empty register-pin barriers, no register-SSA dumps like `r_eax`/`r_esi`, no `goto L_...`, no `volatile unsigned a1` hacks) until the compiled `.obj` matches the target function byte-for-byte. CI enforces both byte-exact SHA-256 verification and readability/hygiene checks on every PR.
2. **Phase 2 — Cleanup & Annotation (Separate PR):** Only *after* a function is locked at `MATCH` may a contributor recover struct names, rename variables, document calling conventions, and cross-link signatures for ecosystem tools like **s3al (Sims 3 Address Library)**.

**Never mix Phase 1 matching and Phase 2 refactoring in the same commit or Pull Request.**

## 2. Repository Structure

```text
ts3w-decomp/
├── .gitignore                   # Hard block on binaries, BYO toolchains & local dumps
├── retail/                      # [GITIGNORED] Contributor drops local TS3W.exe here
├── tools/                       # [GITIGNORED] Optional BYO MSVC 8.0 toolchain (tools/msvc8/bin/cl.exe)
├── work/                        # [GITIGNORED] Local manifest.json & Ghidra project
├── build/                       # [GITIGNORED] Compiled .obj artifacts
├── scripts/
│   ├── setup.py                 # Verifies TS3W.exe SHA-256 & invokes Ghidra export
│   ├── export_functions.py      # Ghidra headless slicer -> work/manifest.json
│   ├── export_hashes.py         # Exports zero-knowledge SHA-256 receipts -> docs/target_hashes.json
│   ├── compile_msvc_compat.py   # Linux/CI compiler wrapper (clang-cl + GNU as {load})
│   ├── compile_msvc8.py         # BYO MSVC 8.0 (cl.exe 14.00.50727) wrapper (native or wibo/wine)
│   ├── verify_fn.py             # Enforces hygiene/readability & verifies byte-exact SHA-256 matches
│   ├── claim.py                 # Automated conflict-free section chunk claimer
│   ├── progress.py              # Live progress CLI/web server & PROGRESS.md generator
│   └── dashboard.html           # Browser progress map UI served by progress.py --serve
├── src/
│   └── <subsystem>/
│       └── sub_00401000.cpp     # One readable pure-C++ function per file
├── docs/
│   ├── target_hashes.json       # Zero-knowledge masked SHA-256 receipts for CI verification
│   ├── progress.json            # Auto-updated match ledger (safe metadata only)
│   ├── PROGRESS.md              # Auto-generated address & subsystem tracker
│   ├── structs/                 # Recovered struct layouts (Phase 2)
│   └── s3al_notes/              # Verified signatures/calling conventions for s3al
├── tests/
│   └── test_scripts.py          # Self-tests for tooling (no retail binary required)
└── agent_prompt.md              # Tight single-function prompt for AI agents
```

## 3. Quick Start

1. Place your legally owned retail `TS3W.exe` into `retail/TS3W.exe` (gitignored).
2. Export the local function manifest with Ghidra headless (requires Python 3 and Ghidra; uses a 6 GB JVM heap by default via `--maxmem`):
   ```bash
   # Linux / macOS (or omit GHIDRA_HOME if analyzeHeadless is on PATH)
   GHIDRA_HOME=/path/to/ghidra python3 scripts/setup.py

   # Windows (PowerShell / CMD)
   python scripts/setup.py --ghidra-headless C:\path\to\ghidra\support\analyzeHeadless.bat
   ```
   Use `--check-only` to compute/verify the SHA-256 without launching Ghidra.
3. Implement a single readable pure-C++ function in `src/<subsystem>/sub_<ADDR>.cpp` (Phase 1 rules, zero `__asm__`) and verify it against your local manifest or zero-knowledge receipts:
   ```bash
   # Default Linux / CI compiler (clang-cl + GNU as {load}):
   python3 scripts/verify_fn.py --no-record \
     --compiler "python3 scripts/compile_msvc_compat.py" \
     sub_00401000 src/<subsystem>/sub_00401000.cpp

   # Exact CI zero-knowledge SHA-256 verification (no TS3W.exe needed):
   python3 scripts/verify_fn.py --hashes docs/target_hashes.json \
     --compiler "python3 scripts/compile_msvc_compat.py" \
     --verify-files src/<subsystem>/sub_00401000.cpp
   ```
   - **Per-file compiler directives:** A file may declare safe codegen flags on line 1 (validated against an allowlist in `scripts/verify_fn.py`), e.g. `// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop` or `// compiler: msvc8`.
   - **BYO MSVC 8.0 (`cl.exe` 14.00.50727 / VS 2005 SP1):** To match functions that require original MSVC 8.0 codegen (CSR push order, EBP frames, deferred `add esp`), place your own VS 2005 SP1 compiler in `tools/msvc8/bin/cl.exe` (gitignored, or set `$TS3W_MSVC8_CL`) and run with `--compiler "python3 scripts/compile_msvc8.py"` (or add `// compiler: msvc8` at the top of the file). On Linux/macOS, `scripts/compile_msvc8.py` runs `cl.exe` automatically via `wibo`, `wine`, or `wine64` (override with `$TS3W_WINE`).
4. Watch live decompilation progress (auto-updated whenever `verify_fn.py` hits `MATCH`):
   ```bash
   python3 scripts/progress.py --serve       # Live browser dashboard + binary sections map
   python3 scripts/progress.py --build-site  # Build static GitHub Pages bundle in _site/
   python3 scripts/progress.py --watch       # Terminal watcher
   ```
5. Run tooling self-tests:
   ```bash
   python3 -m unittest discover -s tests -v
   ```
