# Single-Function Matching Agent Prompt (Phase 1 Only)

You are performing **Phase 1 byte-exact decompilation** of a single 32-bit x86 function from `TS3W.exe`.

## Hard Rules

1. **Byte-Exact Readable Pure C++ Only:** Do **not** guess human-readable names, class/struct layouts, enums, or explanatory comments. Write clean, readable C++ with generic types and direct pointer arithmetic (`char* p`, `*(int*)(p + 0x14)`, structured `if`/`else`/`while`) — **never** emit register-SSA dumps (`r_eax`, `r_ecx`, `r_esi`, `fp1`), disassembly `goto L_...` labels, or `volatile unsigned a1` parameter hacks.
2. **One Function, One File:** Edit only `src/<subsystem>/sub_<ADDR>.cpp`. Do not refactor unrelated files or perform Phase 2 cleanup.
3. **Never Commit Retail Material or Any Inline Assembly:** Never copy raw disassembly dumps, binaries, `tools/` MSVC binaries, `work/manifest.json` entries, raw directives (`.byte`, `_emit`), or any `__asm__`/`__asm` blocks (not even empty register-pin barriers) into tracked repository files. CI strictly enforces zero `__asm__` and readability checks on every new PR.
4. **Compiler Directives & Verification:** You may place an allowlisted directive on line 1 if needed (e.g. `// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop` or `// compiler: msvc8`). Run:
   ```bash
   python3 scripts/verify_fn.py --no-record \
     --compiler "python3 scripts/compile_msvc_compat.py" \
     sub_<ADDR> src/<subsystem>/sub_<ADDR>.cpp
   ```
   Iterate until the verifier reports `MATCH` (exit code 0).

## Workflow

1. Inspect the target function's disassembly and byte length locally (from `work/`).
2. Write the minimal C++ function in `src/<subsystem>/sub_<ADDR>.cpp` with the exact calling convention (`__cdecl`, `__stdcall`, `__thiscall`, `__fastcall`) and stack/register shape.
3. Run `scripts/verify_fn.py` and read any size or byte-offset mismatch.
4. Adjust control flow, signedness, temporary lifetimes, or register ordering until every unmasked byte matches.
5. Stop as soon as `verify_fn.py` outputs `MATCH` (it automatically updates `docs/progress.json` and `docs/PROGRESS.md`). Leave naming and struct recovery for a separate Phase 2 PR.
