# Agent & Contributor Guide (`ts3w-decomp`)

This repository uses an automated, conflict-free **claim → match → cryptographic CI verify → auto-publish** pipeline so multiple human contributors and AI agents can work on `TS3W.exe` sections concurrently without stepping on each other.

## Hard Rules (Enforced by CI)
1. **BYO-Binary & BYO-Toolchain:** Never commit `TS3W.exe`, `tools/` (BYO MSVC `cl.exe` / SDKs), `.obj`/`.dll`/`.pdb`/`.asm`/`.bin`, or `work/manifest.json`.
2. **Phase 1 Byte-Exact Readable Pure C++ Only:** Follow [agent_prompt.md](agent_prompt.md). Write minimal, human-readable C++ in `src/<section>/sub_XXXXXXXX.cpp` with **strictly zero `__asm__`**. CI (`scripts/verify_fn.py`) rejects raw machine-code directives (`.byte`, `.long`, `_emit`), any inline assembly (including empty `__asm__` barriers on new PRs), and mechanical register-SSA dumps (`r_eax`/`r_ecx`/`r_esi`, `fp1`, `goto L_...`, `volatile unsigned a1`).
3. **Safe Per-File Compiler Directives:** If a function needs a specific codegen switch or BYO MSVC 8.0, put an allowlisted directive on line 1 (e.g. `// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop` or `// compiler: msvc8`). Arbitrary flags/plugins are rejected by CI.
4. **Never Edit Progress Files in a Match PR:** Do **not** modify `docs/progress.json`, `docs/PROGRESS.md`, or `docs/target_hashes.json` in a PR that adds `src/**/*.cpp`. GitHub Actions verifies every `.cpp` cryptographically against `docs/target_hashes.json` on the PR and automatically updates progress + GitHub Pages when merged.

## 4-Step Autonomous Workflow

### 1. Local One-Time Setup (Your Legally Owned `TS3W.exe`)
Place Steam `1.67.2.024037` `TS3W.exe` in `retail/TS3W.exe` and export your local manifest:
```bash
python3 scripts/setup.py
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
# Default Linux / CI compiler (clang-cl + GNU as {load}):
python3 scripts/verify_fn.py --no-record \
  --compiler "python3 scripts/compile_msvc_compat.py" \
  sub_00501000 src/utfwin_ui/sub_00501000.cpp

# Optional BYO MSVC 8.0 (place VS 2005 SP1 cl.exe in tools/msvc8/bin/cl.exe, gitignored):
python3 scripts/verify_fn.py --no-record \
  --compiler "python3 scripts/compile_msvc8.py" \
  sub_00501000 src/utfwin_ui/sub_00501000.cpp
```
You can also test the exact CI zero-knowledge SHA-256 verifier locally:
```bash
python3 scripts/verify_fn.py --hashes docs/target_hashes.json \
  --compiler "python3 scripts/compile_msvc_compat.py" \
  --verify-files src/utfwin_ui/sub_00501000.cpp
```
Files starting with `// compiler: clang-cl ...` or `// compiler: msvc8` are routed automatically by `scripts/verify_fn.py`. Use `--allow-legacy-barriers` only when auditing older grandfathered `barrier_cpp` files already in `src/`.

### 4. Open a PR (`src/**/*.cpp` Only)
Commit **only** your new `src/<section>/sub_XXXXXXXX.cpp` files, reference `Closes #<claim_issue>` in the PR body, and open a pull request to `main`:
- `Verify Decomp PR (Byte-Exact SHA-256)` compiles and cryptographically verifies every submitted function on GitHub Actions.
- Once merged, `Sync Progress & Deploy GitHub Pages` automatically updates `docs/progress.json`, `docs/PROGRESS.md`, and [https://chosensquirrel.github.io/ts3w-decomp/](https://chosensquirrel.github.io/ts3w-decomp/).
