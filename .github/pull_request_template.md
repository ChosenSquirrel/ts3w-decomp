## Phase Checklist (Two-Phase Rule)

Select **one** — never mix Phase 1 matching and Phase 2 cleanup in the same PR:

- [ ] **Phase 1 — Byte-Exact Match Only** (generic types/raw offsets, `verify_fn.py` reports `MATCH`)
- [ ] **Phase 2 — Cleanup & Annotation** (only for functions already locked at `MATCH`; naming, struct layouts, s3al notes)
- [ ] **Tooling / Docs** (scripts, CI, documentation)

## Legal / BYO-Binary Confirmation

- [ ] This PR contains **no** retail executables (`TS3W.exe`), managed DLLs, game assets, `.obj` files, or raw disassembly/byte dumps.

## Summary

- Function(s) / subsystem touched:
- Verification output (`scripts/verify_fn.py` or `python3 -m unittest`):
