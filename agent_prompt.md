# Single-Function Matching Agent Prompt (Phase 1 Only)

You are performing **Phase 1 byte-exact decompilation** of a single 32-bit x86 function from `TS3W.exe`.

## Hard Rules

1. **100% Pure Readable C++ (Zero `__asm__`):** Do **not** guess human-readable names, class/struct layouts, enums, or explanatory comments. Write clean, readable C++ with generic types and direct pointer arithmetic (`char* p`, `*(int*)(p + 0x14)`, structured `if`/`else`/`while`) — **never** emit inline assembly (`__asm__`, `__asm`, empty register-pin barriers), raw directives (`.byte`, `_emit`), register-SSA dumps (`r_eax`, `r_ecx`, `r_esi`, `fp1`), disassembly `goto L_...` labels, or `volatile unsigned a1` hacks.
2. **One Function, Canonical Section Folder:** Write only `src/<section>/sub_<ADDR>.cpp` (matching the function's canonical section — never `src/unassigned/`). Export the exact symbol `sub_<ADDR>` and reference exact callee/global addresses (`sub_<TARGET>` / IAT import name) and exact `.rdata` constants — CI Schema 2 verification checks exported symbols, relocation targets, un-relocated VAs, and `.rdata` constant hashes in addition to masked `.text` SHA-256.
3. **Never Commit Retail Material or Toolchains:** Never commit `TS3W.exe`, `tools/` (`cl.exe`, `wibo`), `objdiff.json`, `work/manifest.json`, `.obj` files, or raw disassembly dumps.
4. **Compiler Directives & Verification:**
   - Default compiler is pinned Clang 21 (`scripts/compile_msvc_compat.py`). If needed, place an allowlisted directive on line 1 (e.g. `// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop`, restricted to `ALLOWED_MLLVM_FLAGS` in `scripts/verify_fn.py`).
   - For larger MSVC 8.0 functions (100+ B, SEH, complex x87/EBP frames) when BYO `tools/msvc8/bin/cl.exe` is available locally, use `// compiler: msvc8` on line 1.
   - Verify locally before finishing:
     ```bash
     python3 scripts/verify_fn.py --check-layout --changed-files src/<section>/sub_<ADDR>.cpp
     python3 scripts/verify_fn.py --hashes docs/target_hashes.json \
       --compiler "python3 scripts/compile_msvc_compat.py" \
       --verify-files src/<section>/sub_<ADDR>.cpp
     ```
     Iterate until the verifier reports `MATCH` (exit code 0).

## Workflow

1. Inspect the target function's disassembly and byte length locally (from `work/` or via `scripts/gen_objdiff.py` + `objdiff`).
2. Write the minimal pure C++ function in `src/<section>/sub_<ADDR>.cpp` with the exact calling convention (`__cdecl`, `__stdcall`, `__thiscall`, `__fastcall`) and stack/register shape.
3. Run `scripts/verify_fn.py` and read any size, byte-offset, relocation-target, or `.rdata` mismatch.
4. Adjust control flow, signedness, temporary lifetimes, or compiler directive until every check passes.
5. Stop as soon as `verify_fn.py` outputs `MATCH`. Leave naming and struct recovery for a separate Phase 2 PR.
