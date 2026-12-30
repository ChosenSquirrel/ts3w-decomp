# Single-Function Matching Agent Prompt (Phase 1 Only)

You are performing **Phase 1 byte-exact decompilation** of a single 32-bit x86 function from `TS3W.exe`.

## Hard Rules

1. **Byte-Exact Match Only:** Do **not** guess human-readable names, class/struct layouts, enums, or explanatory comments. Keep generic types and raw pointer arithmetic (`int`, `unsigned int`, `uintptr_t`, `*(int*)(this_ptr + 0x14)`).
2. **One Function, One File:** Edit only `src/<subsystem>/sub_<ADDR>.cpp`. Do not refactor unrelated files or perform Phase 2 cleanup.
3. **Never Commit Retail Material or Inline x86 Assembly:** Never copy raw disassembly dumps, binaries, `work/manifest.json` entries, or inline x86 assembly instruction blocks (`__asm__("movl ...")`) into tracked repository files. Write readable C++ (zero `__asm__` preferred; CI rejects any non-empty inline assembly instructions).
4. **Verify Every Iteration:** Run:
   ```bash
   python3 scripts/verify_fn.py sub_<ADDR> src/<subsystem>/sub_<ADDR>.cpp
   ```
   Iterate until the verifier reports `MATCH` (exit code 0).

## Workflow

1. Inspect the target function's disassembly and byte length locally (from `work/`).
2. Write the minimal C++ function in `src/<subsystem>/sub_<ADDR>.cpp` with the exact calling convention (`__cdecl`, `__stdcall`, `__thiscall`, `__fastcall`) and stack/register shape.
3. Run `scripts/verify_fn.py` and read any size or byte-offset mismatch.
4. Adjust control flow, signedness, temporary lifetimes, or register ordering until every unmasked byte matches.
5. Stop as soon as `verify_fn.py` outputs `MATCH` (it automatically updates `docs/progress.json` and `docs/PROGRESS.md`). Leave naming and struct recovery for a separate Phase 2 PR.
