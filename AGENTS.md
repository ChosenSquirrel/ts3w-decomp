# Agent & Contributor Guide (`ts3w-decomp`)

This repository uses an automated, conflict-free **claim → match → Schema 2 cryptographic CI verify → auto-publish** pipeline so multiple human contributors and AI agents can work on `TS3W.exe` sections concurrently without stepping on each other.

## Hard Rules (Enforced by CI)
1. **BYO-Binary & BYO-Toolchain:** Never commit `TS3W.exe`, `tools/` (BYO MSVC 8.0 `cl.exe`, `wibo`, SDKs), `objdiff.json`, `.obj`/`.dll`/`.pdb`/`.asm`/`.bin`, or `work/manifest.json`.
2. **100% Pure Readable C++ (Zero `__asm__`):** Follow [agent_prompt.md](agent_prompt.md). Write minimal, human-readable C++ in the canonical `src/<section>/sub_XXXXXXXX.cpp` directory with **strictly zero `__asm__`** (no inline assembly, no empty register-pin barriers, no raw `.byte`/`_emit` directives, no register-SSA dumps like `r_eax`/`r_ecx`/`r_esi`/`fp1`, no `goto L_...`, and no `volatile unsigned a1` hacks).
3. **Canonical Layout & Zero Duplicates:** Every new or modified match must be placed in its canonical `src/<section>/sub_XXXXXXXX.cpp` folder (never `src/unassigned/`). CI (`scripts/verify_fn.py --check-layout`) rejects duplicate functions, wrong section folders, invalid filenames, and accidental deletions.
4. **Schema 2 Cryptographic Verification:** Every submitted `.cpp` must pass `scripts/verify_fn.py` against `docs/target_hashes.json` (Schema 2), which verifies:
   - Exact masked `.text` SHA-256 and function size
   - Exact exported `sub_XXXXXXXX` symbol in the COFF symbol table
   - Exact `REL32` call/jump target VA (`sub_XXXXXXXX`) and `DIR32` data/IAT targets (626 Win32/CRT imports)
   - Exact un-relocated immediate/displacement VAs in `.text`
   - Exact `.rdata` 4-byte / 8-byte constant hashes (floats, doubles, literals)
5. **Strict Per-File Compiler Directives:**
   - Default Linux/CI compiler is pinned **Clang 21** (`clang-cl-21` + GNU `as` `{load}` via `scripts/compile_msvc_compat.py`), best for small/medium leaf and helper functions. Only the 15 vetted flags in `ALLOWED_MLLVM_FLAGS` (plus `/O1`, `/O2`, `/Os`, `/Oi-`, `/Oy-`, `/GS-`, `/arch:IA32|SSE|SSE2`, `/fp:precise|fast|strict`) are permitted in `// compiler: clang-cl ...`.
   - For larger MSVC 8.0 functions (100+ bytes, SEH `fs:[0]`, complex x87 FPU / EBP frames, STL inlining), prefer real **BYO MSVC 8.0 (`cl.exe 14.00.50727` / VS 2005 SP1)** with `// compiler: msvc8` on line 1 (see setup below).
6. **Never Edit Progress Files in a Match PR:** Do **not** modify `docs/progress.json`, `docs/PROGRESS.md`, or `docs/target_hashes.json` in a PR that adds/edits `src/**/*.cpp`. GitHub Actions verifies every `.cpp` on the PR and updates progress + GitHub Pages automatically on merge.

## 4-Step Autonomous Workflow

### 1. Local One-Time Setup

**Retail binary (`TS3W.exe`):** Place your legally owned Steam `1.67.2.024037` `TS3W.exe` in `retail/TS3W.exe` (gitignored) and export your local manifest:
```bash
python3 scripts/setup.py
```

**Optional BYO MSVC 8.0 (`cl.exe` 14.00.50727 / VS 2005 SP1 via `wibo`):**
For matching medium/large functions natively with the original compiler on Linux/macOS:
```bash
# 1. Install pinned open-source wibo runner (SHA-256 verified -> gitignored tools/wibo):
python3 scripts/compile_msvc8.py --install-wibo

# 2. Copy your legally owned VS 2005 SP1 VC/bin/* -> tools/msvc8/bin/
#    and VC/include/* -> tools/msvc8/include/ (gitignored), then verify:
python3 scripts/compile_msvc8.py --check
```
To enable automated CI verification of `// compiler: msvc8` files on GitHub Actions, either:
- Set `MSVC8_TOOLCHAIN_REPO` (a private repo containing release `v1` with `msvc8.tar.gz`) + `MSVC8_TOOLCHAIN_TOKEN` (a fine-grained read-only PAT scoped to that private repo), or
- Set `MSVC8_TOOLCHAIN_URL` pointing to a private `.tar.gz` containing `bin/` and `include/`.
Optionally set `MSVC8_TOOLCHAIN_SHA256` to pin the archive hash. Workflows only fetch it when a commit/PR actually contains `// compiler: msvc8` files.

**Optional `objdiff` live disassembly diffing:**
```bash
python3 scripts/gen_objdiff.py --section utfwin_ui --build-current
# Generates local objdiff.json (gitignored) + build/objdiff/{target,current}/ COFF .obj files
```

### 2. Request & Lock an Unclaimed Chunk
Pick the next unclaimed functions in any of the 11 binary sections (`low_engine`, `media_codecs`, `core_libs`, `utfwin_ui`, `anim_cas_gfx`, `script_audio`, `gameplay`, `mono_vm`, `audio_dsp`, `lua_runtime`, `crt_stl`):
```bash
# Inspect sections and active claims:
python3 scripts/claim.py list

# Pick 25 unclaimed functions and open a GitHub claim issue (or add --json for scripts):
python3 scripts/claim.py next --section utfwin_ui --count 25 --open-issue
```
The claims bot checks for VA range overlaps automatically, locks the chunk for your account, and auto-releases inactive claims after **72 hours** (or immediately if you comment `/unclaim`).

### 3. Implement & Verify Byte-Exact Locally
Place each matched function in `src/<section>/sub_XXXXXXXX.cpp` and verify with `--no-record` (so you don't dirty `docs/progress.json`):
```bash
# Default Linux / CI compiler (pinned Clang 21 + GNU as {load}):
python3 scripts/verify_fn.py --no-record \
  --compiler "python3 scripts/compile_msvc_compat.py" \
  sub_00501000 src/utfwin_ui/sub_00501000.cpp

# BYO MSVC 8.0 (requires tools/msvc8/bin/cl.exe + tools/wibo on Linux):
python3 scripts/verify_fn.py --no-record \
  --compiler "python3 scripts/compile_msvc8.py" \
  sub_00501000 src/utfwin_ui/sub_00501000.cpp
```
Before opening a PR, run the exact CI checks locally:
```bash
python3 scripts/verify_fn.py --check-layout --changed-files src/utfwin_ui/sub_00501000.cpp
python3 scripts/verify_fn.py --hashes docs/target_hashes.json \
  --compiler "python3 scripts/compile_msvc_compat.py" \
  --jobs 0 --verify-files src/utfwin_ui/sub_00501000.cpp
```
Files starting with `// compiler: clang-cl ...` or `// compiler: msvc8` are routed automatically by `scripts/verify_fn.py`.

### 4. Open a PR (`src/**/*.cpp` Only)
Commit **only** your new `src/<section>/sub_XXXXXXXX.cpp` files, reference `Closes #<claim_issue>` in the PR body, and open a pull request to `main`:
- `Repo Hygiene & Tooling Checks` validates blocked files, repo layout, and self-tests.
- `Verify Decomp PR (Byte-Exact SHA-256)` compiles with pinned Clang 21 (and `wibo` + BYO MSVC 8.0 when `// compiler: msvc8` is used), verifies Schema 2 receipts, and posts a PR verification report.
- `Nightly Full-Repo Byte-Exact Audit` re-verifies every function in `src/` daily.
- Once merged, `Sync Progress & Deploy GitHub Pages` updates `docs/progress.json`, `docs/PROGRESS.md`, and [https://chosensquirrel.github.io/ts3w-decomp/](https://chosensquirrel.github.io/ts3w-decomp/).
