"""Self-tests for setup.py and verify_fn.py (no retail binary or Ghidra required)."""

from __future__ import annotations

import hashlib
import json
import struct
import sys
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "scripts"))

import claim as claim_mod  # noqa: E402
import compile_msvc8  # noqa: E402
import compile_msvc_compat  # noqa: E402
import export_hashes  # noqa: E402
import gen_objdiff  # noqa: E402
import progress as progress_mod  # noqa: E402
import setup as setup_mod  # noqa: E402
import verify_fn  # noqa: E402


def make_minimal_coff_obj(code: bytes, relocs: list[tuple[int, int]] | None = None) -> bytes:
    """Build a minimal 32-bit x86 COFF .obj with one .text section and optional relocations."""
    relocs = relocs or []
    header_size = 20
    sec_hdr_size = 40
    code_ptr = header_size + sec_hdr_size
    reloc_ptr = code_ptr + len(code) if relocs else 0

    coff_hdr = struct.pack(
        "<HHIIIHH",
        verify_fn.IMAGE_FILE_MACHINE_I386,
        1,  # NumberOfSections
        0,
        0,
        0,
        0,
        0,
    )
    sec_hdr = struct.pack(
        "<8sIIIIIIHHI",
        b".text\x00\x00\x00",
        0,
        0,
        len(code),
        code_ptr,
        reloc_ptr,
        0,
        len(relocs),
        0,
        verify_fn.IMAGE_SCN_CNT_CODE,
    )
    reloc_bytes = b"".join(struct.pack("<IIH", off, 0, rtype) for off, rtype in relocs)
    return coff_hdr + sec_hdr + code + reloc_bytes


class TestTooling(unittest.TestCase):
    def test_verify_binary_sha256(self) -> None:
        with tempfile.TemporaryDirectory() as tmp:
            fake_exe = Path(tmp) / "TS3W.exe"
            payload = b"MZ-not-a-real-binary"
            fake_exe.write_bytes(payload)
            digest = hashlib.sha256(payload).hexdigest()

            self.assertEqual(setup_mod.verify_binary(fake_exe, expected_sha256=digest), digest)
            with self.assertRaises(ValueError):
                setup_mod.verify_binary(fake_exe, expected_sha256="0" * 64)

    def test_coff_extract_and_reloc_mask_match(self) -> None:
        # Target: call <rel32>; ret  -> e8 11 22 33 44 c3
        # Compiled .obj has zeroed rel32 displacement at offset 1 with REL32 (0x14) relocation
        target = bytes.fromhex("e811223344c3")
        compiled = bytes.fromhex("e800000000c3")
        obj_bytes = make_minimal_coff_obj(compiled, relocs=[(1, 0x0014)])

        with tempfile.TemporaryDirectory() as tmp:
            tmp_path = Path(tmp)
            obj_path = tmp_path / "sub_00401000.obj"
            manifest_path = tmp_path / "manifest.json"
            obj_path.write_bytes(obj_bytes)
            manifest_path.write_text(
                json.dumps(
                    {
                        "functions": {
                            "sub_00401000": {
                                "address": "0x00401000",
                                "size": len(target),
                                "bytes": target.hex(),
                                "mask": "ff" * len(target),
                            }
                        }
                    }
                ),
                encoding="utf-8",
            )

            progress_path = tmp_path / "progress.json"
            progress_path.write_text(
                json.dumps({"target": "test", "total_functions": 10, "total_bytes": 100, "functions": {}}),
                encoding="utf-8",
            )
            rc = verify_fn.main(
                [
                    "0x00401000",
                    "--obj",
                    str(obj_path),
                    "--manifest",
                    str(manifest_path),
                    "--progress",
                    str(progress_path),
                ]
            )
            self.assertEqual(rc, 0)
            saved = json.loads(progress_path.read_text(encoding="utf-8"))
            self.assertEqual(saved["functions"]["sub_00401000"]["status"], "MATCH")
            self.assertEqual(saved["functions"]["sub_00401000"]["size"], len(target))

    def test_invalid_relocations(self) -> None:
        obj = make_minimal_coff_obj(b"abcd", [(0, 6)])
        overflow = bytearray(obj)
        struct.pack_into("<H", overflow, 52, 0xFFFF)
        struct.pack_into("<I", overflow, 56, 0x01000020)
        for invalid in (
            make_minimal_coff_obj(b"abcd", [(1, 6)]),
            make_minimal_coff_obj(b"abcd", [(0, 99)]),
            obj[:44] + bytes(4) + obj[48:],
            obj[:-1], overflow, overflow[:-9],
        ):
            with self.subTest(obj=invalid), self.assertRaises(ValueError):
                verify_fn.extract_coff_code_section(invalid)

    def test_unverifiable_candidates_leave_ledger_untouched(self) -> None:
        with tempfile.TemporaryDirectory() as tmp:
            obj, manifest, ledger = (Path(tmp) / name for name in ("a.obj", "manifest", "ledger"))
            obj.write_bytes(make_minimal_coff_obj(b"abcde", [(1, 6)]))
            for mask in ("00ffffffff", "ff", "01ffffffff", "zz"):
                entry = {"bytes": b"abcde".hex(), "mask": mask}
                manifest.write_text(json.dumps({"functions": {"sub_00401000": entry}}))
                with self.subTest(mask=mask):
                    self.assertEqual(verify_fn.main([
                        "sub_00401000", "--obj", str(obj), "--manifest", str(manifest),
                        "--progress", str(ledger),
                    ]), 1)
                    self.assertFalse(ledger.exists())

    def test_progress_stats_and_markdown(self) -> None:
        with tempfile.TemporaryDirectory() as tmp:
            tmp_path = Path(tmp)
            p_json = tmp_path / "progress.json"
            p_md = tmp_path / "PROGRESS.md"
            p_json.write_text(
                json.dumps({"target": "Steam 1.67", "total_functions": 4, "total_bytes": 100, "functions": {}}),
                encoding="utf-8",
            )
            data = progress_mod.record_match(
                "sub_00401000",
                "0x00401000",
                25,
                source_path=ROOT / "src" / "core" / "sub_00401000.cpp",
                progress_path=p_json,
                md_path=p_md,
            )
            stats = progress_mod.compute_stats(data)
            self.assertEqual(stats["matched_fns"], 1)
            self.assertAlmostEqual(stats["fn_pct"], 25.0)
            self.assertAlmostEqual(stats["byte_pct"], 25.0)
            md_text = p_md.read_text(encoding="utf-8")
            self.assertIn("sub_00401000", md_text)
            self.assertIn("`core`", md_text)

            payload = progress_mod.build_api_payload(data, num_buckets=16)
            self.assertEqual(len(payload["buckets"]), 16)
            self.assertEqual(sum(b["matched"] for b in payload["buckets"]), 1)
            self.assertEqual(len(payload["sections"]), len(progress_mod.SECTIONS))
            low_sec = next(s for s in payload["sections"] if s["slug"] == "low_engine")
            self.assertEqual(low_sec["matched_fns"], 1)
            self.assertEqual(low_sec["matched_bytes"], 25)
            self.assertEqual(len(payload["timeline"]["points"]), 1)
            self.assertIn("## Binary Sections", md_text)

            site_dir = tmp_path / "site"
            progress_mod.build_site(p_json, site_dir)
            self.assertTrue((site_dir / "index.html").is_file())
            self.assertTrue((site_dir / ".nojekyll").is_file())
            site_data = json.loads((site_dir / "progress-data.json").read_text(encoding="utf-8"))
            self.assertEqual(site_data["matched_fns"], 1)
            self.assertEqual(site_data["functions_list"][0]["section"], "low_engine")

    def test_sync_manifest_records_section_totals(self) -> None:
        with tempfile.TemporaryDirectory() as tmp:
            tmp_path = Path(tmp)
            manifest_path = tmp_path / "manifest.json"
            p_json = tmp_path / "progress.json"
            manifest_path.write_text(
                json.dumps(
                    {
                        "functions": {
                            "sub_00401000": {"address": "0x00401000", "size": 20},
                            "sub_00E44100": {"address": "0x00E44100", "size": 80},
                        }
                    }
                ),
                encoding="utf-8",
            )
            data = progress_mod.sync_manifest_totals(manifest_path, p_json)
            self.assertEqual(data["total_functions"], 2)
            self.assertEqual(data["total_bytes"], 100)
            self.assertEqual(data["sections"]["low_engine"]["total_functions"], 1)
            self.assertEqual(data["sections"]["mono_vm"]["total_bytes"], 80)
            self.assertEqual(data["size_totals"]["small"]["total_functions"], 1)
            self.assertEqual(data["size_totals"]["medium"]["total_functions"], 1)

    def test_diff_detects_real_mismatch(self) -> None:
        target = bytes.fromhex("558bec5dc3")
        actual = bytes.fromhex("558bec90c3")
        diffs = verify_fn.diff_masked_bytes(target, b"\xff" * len(target), actual, set())
        self.assertEqual(diffs, [(3, 0x5D, 0x90)])

    def test_zero_knowledge_target_hashes_and_reloc_cheat_guard(self) -> None:
        # Target: call <rel32>; ret -> e8 11 22 33 44 c3
        target = bytes.fromhex("e811223344c3")
        manifest = {
            "program": "TS3W.exe",
            "functions": {
                "sub_00401000": {
                    "address": "0x00401000",
                    "size": len(target),
                    "bytes": target.hex(),
                    "mask": "ff" * len(target),
                }
            },
        }
        receipts = export_hashes.build_target_hashes(manifest)
        self.assertEqual(receipts["schema"], 2)
        entry = receipts["functions"]["sub_00401000"]
        self.assertEqual(entry[0], len(target))
        expected_tgt = (0x00401000 + 1 + 4 + 0x44332211) & 0xFFFFFFFF
        self.assertEqual(entry[2], [[1, "r", expected_tgt]])  # rel32 at offset 1..4 with exact target VA

        # Valid compiled obj with REL32 relocation at offset 1 passes
        ok, _ = verify_fn.verify_against_hash_entry("sub_00401000", entry, bytes.fromhex("e800000000c3"), {1, 2, 3, 4})
        self.assertTrue(ok)

        # Tampered obj trying to mask opcode byte 0 with a fake relocation is REJECTED
        ok_cheat, msg = verify_fn.verify_against_hash_entry("sub_00401000", entry, bytes.fromhex("0000000000c3"), {0, 1, 2, 3})
        self.assertFalse(ok_cheat)
        self.assertIn("REJECTED", msg)

        # Schema 2 rejects wrong exported symbol, wrong call target, wrong un-relocated VA, and wrong .rdata constant
        bad_sym_coff = {"has_symtab": True, "defined_syms": ["_wrong_name"], "relocs": {}}
        ok_sym, msg_sym = verify_fn.verify_against_hash_entry(
            "sub_00401000", entry, bytes.fromhex("e800000000c3"), {1, 2, 3, 4}, coff_details=bad_sym_coff
        )
        self.assertFalse(ok_sym)
        self.assertIn("does not export", msg_sym)

        bad_call_coff = {
            "has_symtab": True,
            "defined_syms": ["_sub_00401000"],
            "relocs": {1: {"type": 0x0014, "sym": "_sub_DEADBEEF", "sym_val": 0, "sym_sec": 0, "sec_name": "", "sec_bytes": b""}},
        }
        ok_call, msg_call = verify_fn.verify_against_hash_entry(
            "sub_00401000", entry, bytes.fromhex("e800000000c3"), {1, 2, 3, 4}, coff_details=bad_call_coff
        )
        self.assertFalse(ok_call)
        self.assertIn("targets '_sub_DEADBEEF'", msg_call)

        # Data ref: mov eax, [0x01040000]; ret -> a1 00 00 04 01 c3
        rdata_good = struct.pack("<f", 1.0)
        rdata_bad = struct.pack("<f", 999.0)
        h4 = hashlib.sha256(rdata_good).hexdigest()[:16]
        d_code = bytes.fromhex("a100000401c3")
        d_entry = [len(d_code), export_hashes.hash_masked_code(d_code, [1]), [[1, "d", 0x01040000, h4]]]
        # Un-relocated wrong VA (0xDEADBEEF) is REJECTED
        ok_unrel, msg_unrel = verify_fn.verify_against_hash_entry(
            "sub_00401000", d_entry, bytes.fromhex("a1efbeadde c3".replace(" ", "")), set()
        )
        self.assertFalse(ok_unrel)
        self.assertIn("un-relocated VA", msg_unrel)
        # .rdata constant mismatch (999.0f vs 1.0f) is REJECTED; matching 1.0f PASSES
        rdata_coff_bad = {
            "has_symtab": True,
            "defined_syms": ["_sub_00401000"],
            "relocs": {1: {"type": 0x0006, "sym": ".rdata", "sym_val": 0, "sym_sec": 2, "sec_name": ".rdata", "sec_bytes": rdata_bad}},
        }
        ok_rd_bad, msg_rd_bad = verify_fn.verify_against_hash_entry(
            "sub_00401000", d_entry, bytes.fromhex("a100000000c3"), {1, 2, 3, 4}, coff_details=rdata_coff_bad
        )
        self.assertFalse(ok_rd_bad)
        self.assertIn(".rdata 4B constant mismatch", msg_rd_bad)
        rdata_coff_ok = {
            "has_symtab": True,
            "defined_syms": ["_sub_00401000"],
            "relocs": {1: {"type": 0x0006, "sym": ".rdata", "sym_val": 0, "sym_sec": 2, "sec_name": ".rdata", "sec_bytes": rdata_good}},
        }
        ok_rd_ok, _ = verify_fn.verify_against_hash_entry(
            "sub_00401000", d_entry, bytes.fromhex("a100000000c3"), {1, 2, 3, 4}, coff_details=rdata_coff_ok
        )
        self.assertTrue(ok_rd_ok)

        # Target COFF emitter for objdiff produces a valid x86 COFF with symbol + relocation
        obj_out = gen_objdiff.build_target_coff_obj("sub_00401000", 0x00401000, target)
        details = verify_fn.extract_coff_details(obj_out)
        self.assertEqual(details["defined_syms"], ["_sub_00401000"])
        self.assertEqual(details["relocs"][1]["sym"], f"_sub_{expected_tgt:08X}")

        # Forbidden raw machine-code directive and inline x86 assembly check
        with tempfile.TemporaryDirectory() as tmp:
            bad_cpp = Path(tmp) / "sub_00401000.cpp"
            bad_cpp.write_text('void f() { __asm__(".byte 0xc3"); }\n', encoding="utf-8")
            self.assertIsNotNone(verify_fn.check_source_hygiene(bad_cpp))
            bad_x86 = Path(tmp) / "sub_00401001.cpp"
            bad_x86.write_text('void f() { __asm__ volatile("movl %ecx, %eax"); }\n', encoding="utf-8")
            self.assertIsNotNone(verify_fn.check_source_hygiene(bad_x86))
            bad_msvc = Path(tmp) / "sub_00401002.cpp"
            bad_msvc.write_text("void f() { __asm { nop } }\n", encoding="utf-8")
            self.assertIsNotNone(verify_fn.check_source_hygiene(bad_msvc))
            # Strict mode (default) rejects empty __asm__ barriers and register-SSA dumps
            good_cpp = Path(tmp) / "sub_00401004.cpp"
            good_cpp.write_text('void f(int x) { __asm__("" : "+a"(x)); }\n', encoding="utf-8")
            self.assertIsNotNone(verify_fn.check_source_hygiene(good_cpp))
            self.assertIsNone(verify_fn.check_source_hygiene(good_cpp, allow_barriers=True))
            good_tag = Path(tmp) / "sub_00401008.cpp"
            good_tag.write_text('void f() { __asm__ volatile("#1"); }\n', encoding="utf-8")
            self.assertIsNotNone(verify_fn.check_source_hygiene(good_tag))
            self.assertIsNone(verify_fn.check_source_hygiene(good_tag, allow_barriers=True))
            for name, src in [
                ("sub_00401010.cpp", "unsigned f() { unsigned r_eax = 1; return r_eax; }\n"),
                ("sub_00401014.cpp", "void f(volatile unsigned a1) { (void)a1; }\n"),
                ("sub_00401018.cpp", "void f(int x) { if (x) goto L_1A; L_1A: return; }\n"),
                ("sub_0040101C.cpp", "double f(double x) { double fp1 = x; return fp1; }\n"),
            ]:
                p = Path(tmp) / name
                p.write_text(src, encoding="utf-8")
                self.assertIsNotNone(verify_fn.check_source_hygiene(p))
            good_pure = Path(tmp) / "sub_0040100C.cpp"
            good_pure.write_text("int f(int x) { return x + 1; }\n", encoding="utf-8")
            self.assertIsNone(verify_fn.check_source_hygiene(good_pure))

    def test_compiler_directives_and_msvc8_wrapper(self) -> None:
        with tempfile.TemporaryDirectory() as tmp:
            tmp_path = Path(tmp)
            f_clang = tmp_path / "sub_00501000.cpp"
            f_clang.write_text(
                "// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop\nint f() { return 0; }\n",
                encoding="utf-8",
            )
            comp, flags = verify_fn.resolve_file_compiler(f_clang, "clang-compat", [], "msvc8-wrap")
            self.assertEqual(comp, "clang-compat")
            self.assertEqual(flags, ["/clang:-mllvm", "/clang:-disable-copyprop"])

            f_msvc = tmp_path / "sub_00501010.cpp"
            f_msvc.write_text("// compiler: msvc8 /GS- /Oi- /arch:SSE2\nint f() { return 0; }\n", encoding="utf-8")
            comp2, flags2 = verify_fn.resolve_file_compiler(f_msvc, "clang-compat", [], "msvc8-wrap")
            self.assertEqual(comp2, "msvc8-wrap")
            self.assertEqual(flags2, ["/GS-", "/Oi-", "/arch:SSE2"])

            for bad_dir in (
                "// compiler: gcc -O2\nint f() { return 0; }\n",
                "// compiler: clang-cl /clang:-fplugin=/tmp/evil.so\nint f() { return 0; }\n",
                "// compiler: clang-cl /clang:-mllvm /clang:-load=/tmp/x\nint f() { return 0; }\n",
                "// compiler: clang-cl /clang:-mllvm /clang:-unlisted-random-flag\nint f() { return 0; }\n",
                "// compiler: msvc8 /Fo/tmp/override.obj\nint f() { return 0; }\n",
            ):
                f_bad = tmp_path / "sub_00501020.cpp"
                f_bad.write_text(bad_dir, encoding="utf-8")
                with self.assertRaises(ValueError):
                    verify_fn.parse_compiler_directive(f_bad)

            # Verify compile_msvc8.py command translation (Wine/wibo + native Windows)
            cl = tmp_path / "cl.exe"
            obj = tmp_path / "out.obj"
            cmd_wine, out_obj = compile_msvc8.build_msvc8_command(
                ["-m32", "/nologo", "/c", "/O2", "/arch:IA32", "/arch:SSE2", f"/Fo{obj}", str(f_msvc)],
                cl_path=cl,
                runner="/usr/bin/wibo",
            )
            self.assertEqual(out_obj, obj)
            self.assertEqual(cmd_wine[0], "/usr/bin/wibo")
            self.assertNotIn("-m32", cmd_wine)
            self.assertNotIn("/arch:IA32", cmd_wine)
            self.assertIn("/arch:SSE2", cmd_wine)
            self.assertTrue(any(a.startswith("/FoZ:") for a in cmd_wine))
            cmd_win, _ = compile_msvc8.build_msvc8_command(
                ["/c", f"/Fo{obj}", str(f_msvc)],
                cl_path=cl,
                runner=None,
            )
            self.assertEqual(cmd_win[0], str(cl))

            # Local gitignored tools/wibo is auto-detected when executable
            fake_wibo = tmp_path / "wibo"
            fake_wibo.write_text("#!/bin/sh\n", encoding="utf-8")
            fake_wibo.chmod(0o755)
            self.assertEqual(compile_msvc8.find_wine_runner(local_wibo=fake_wibo), str(fake_wibo))

            rewritten = compile_msvc_compat.rewrite_assembly(
                '\t.section\t.rdata,"dr",discard,__real@3f800000\n\t.text\n\t.p2align\t4\n\tmovl\t%ecx, %eax\n'
            )
            self.assertIn('.section\t.rdata,"dr"\n', rewritten)
            self.assertIn('.section .text$fn,"xr0"\n', rewritten)
            self.assertIn(".p2align 0\n", rewritten)
            self.assertIn("\t{load} movl\t%ecx, %eax\n", rewritten)

    def test_claim_picker_skips_matched_and_claimed_and_sync_src(self) -> None:
        with tempfile.TemporaryDirectory() as tmp:
            tmp_path = Path(tmp)
            hashes_path = tmp_path / "target_hashes.json"
            p_json = tmp_path / "progress.json"
            p_md = tmp_path / "PROGRESS.md"
            src_dir = tmp_path / "src"
            (src_dir / "utfwin_ui").mkdir(parents=True)
            hashes_path.write_text(
                json.dumps(
                    {
                        "functions": {
                            "sub_00501000": [16, "a" * 64, []],
                            "sub_00501020": [24, "b" * 64, []],
                            "sub_00501040": [32, "c" * 64, []],
                        }
                    }
                ),
                encoding="utf-8",
            )
            p_json.write_text(
                json.dumps(
                    {
                        "target": "test",
                        "total_functions": 3,
                        "total_bytes": 72,
                        "functions": {"sub_00501000": {"address": "0x00501000", "size": 16, "status": "MATCH"}},
                    }
                ),
                encoding="utf-8",
            )
            # Claim blocks sub_00501020 -> picker must return only sub_00501040
            claims = [{"section": "utfwin_ui", "start": 0x00501010, "end": 0x00501030}]
            chunk = claim_mod.pick_next_chunk("utfwin_ui", count=10, hashes_path=hashes_path, progress_path=p_json, claims=claims)
            self.assertEqual([f["key"] for f in chunk["functions"]], ["sub_00501040"])
            self.assertEqual(claim_mod.parse_claim_title(chunk["title"]), ("utfwin_ui", 0x00501040, 0x00501040))

            # Syncing newly merged src/utfwin_ui/sub_00501040.cpp updates progress.json automatically
            (src_dir / "utfwin_ui" / "sub_00501040.cpp").write_text("void sub_00501040() {}\n", encoding="utf-8")
            updated, changed = progress_mod.sync_from_src(src_dir, hashes_path, p_json, p_md)
            self.assertEqual(changed, 1)
            self.assertIn("sub_00501040", updated["functions"])
            self.assertEqual(updated["functions"]["sub_00501040"]["size"], 32)

    def test_pure_cpp_vs_barrier_classification_prune_and_claim(self) -> None:
        self.assertEqual(progress_mod.classify_cpp_source("int f(int x) { return x + 1; }\n"), "pure_cpp")
        self.assertEqual(progress_mod.classify_cpp_source("// no __asm__ here\nint f() { return 0; }\n"), "pure_cpp")
        self.assertEqual(progress_mod.classify_cpp_source('void f(int x) { __asm__ volatile("" : "+a"(x)); }\n'), "barrier_cpp")

        with tempfile.TemporaryDirectory() as tmp:
            tmp_path = Path(tmp)
            hashes_path = tmp_path / "target_hashes.json"
            p_json = tmp_path / "progress.json"
            p_md = tmp_path / "PROGRESS.md"
            src_dir = tmp_path / "src"
            (src_dir / "utfwin_ui").mkdir(parents=True)
            hashes_path.write_text(
                json.dumps(
                    {
                        "functions": {
                            "sub_00501000": [10, "a" * 64, []],
                            "sub_00501020": [30, "b" * 64, []],
                        }
                    }
                ),
                encoding="utf-8",
            )
            p_json.write_text(
                json.dumps({"target": "test", "total_functions": 2, "total_bytes": 40, "functions": {}}),
                encoding="utf-8",
            )
            f1 = src_dir / "utfwin_ui" / "sub_00501000.cpp"
            f2 = src_dir / "utfwin_ui" / "sub_00501020.cpp"
            f1.write_text("int sub_00501000() { return 1; }\n", encoding="utf-8")
            f2.write_text('void sub_00501020(int x) { __asm__("" : "+a"(x)); }\n', encoding="utf-8")

            data, changed = progress_mod.sync_from_src(src_dir, hashes_path, p_json, p_md)
            self.assertEqual(changed, 2)
            stats = progress_mod.compute_stats(data)
            self.assertEqual(stats["pure_fns"], 1)
            self.assertEqual(stats["pure_bytes"], 10)
            self.assertEqual(stats["asm_fns"], 1)
            self.assertEqual(stats["asm_bytes"], 30)
            self.assertAlmostEqual(stats["pure_fn_pct"], 50.0)
            self.assertAlmostEqual(stats["pure_byte_pct"], 25.0)
            # Claim picker must still offer barrier_cpp functions for lifting to pure C++
            chunk = claim_mod.pick_next_chunk("utfwin_ui", count=10, hashes_path=hashes_path, progress_path=p_json, claims=[])
            self.assertEqual([f["key"] for f in chunk["functions"]], ["sub_00501020"])
            # Deleting a file prunes it from progress.json on sync_from_src
            f2.unlink()
            data2, changed2 = progress_mod.sync_from_src(src_dir, hashes_path, p_json, p_md)
            self.assertEqual(changed2, 1)
            self.assertNotIn("sub_00501020", data2["functions"])

    def test_check_src_layout_and_summary_report(self) -> None:
        with tempfile.TemporaryDirectory() as tmp:
            tmp_path = Path(tmp)
            src_dir = tmp_path / "src"
            (src_dir / "utfwin_ui").mkdir(parents=True)
            (src_dir / "gameplay").mkdir(parents=True)
            (src_dir / "unassigned").mkdir(parents=True)
            hashes_path = tmp_path / "target_hashes.json"
            hashes_path.write_text(
                json.dumps(
                    {
                        "functions": {
                            "sub_00501000": [10, "a" * 64, []],
                            "sub_00501020": [12, "b" * 64, []],
                            "sub_00940000": [20, "c" * 64, []],
                        }
                    }
                ),
                encoding="utf-8",
            )
            f_ok = src_dir / "utfwin_ui" / "sub_00501000.cpp"
            f_unassigned = src_dir / "unassigned" / "sub_00501020.cpp"
            f_ok.write_text("int sub_00501000() { return 0; }\n", encoding="utf-8")
            f_unassigned.write_text("int sub_00501020() { return 0; }\n", encoding="utf-8")

            # Legacy unassigned file is allowed when not in changed_files
            self.assertEqual(verify_fn.check_src_layout(src_dir, hashes_path), [])
            # But newly added/modified files in unassigned/ are rejected
            errs_unassigned = verify_fn.check_src_layout(src_dir, hashes_path, changed_files=[f_unassigned])
            self.assertEqual(len(errs_unassigned), 1)
            self.assertIn("src/utfwin_ui/", errs_unassigned[0])

            # Duplicate function across folders + wrong section folder are both caught
            f_dup = src_dir / "gameplay" / "sub_00501000.cpp"
            f_dup.write_text("int sub_00501000() { return 0; }\n", encoding="utf-8")
            errs_dup = verify_fn.check_src_layout(src_dir, hashes_path)
            self.assertTrue(any("duplicate function sub_00501000" in e for e in errs_dup))
            self.assertTrue(any("wrong section directory 'gameplay'" in e for e in errs_dup))

            # Markdown summary builder reports deltas cleanly
            md = verify_fn._format_summary_md(
                results=[
                    {"path": "src/utfwin_ui/sub_00501000.cpp", "ok": True, "msg": "MATCH", "size": 10, "kind": "pure_cpp", "delta": "new_pure", "directive": ""},
                    {"path": "src/utfwin_ui/sub_00501020.cpp", "ok": True, "msg": "MATCH", "size": 12, "kind": "pure_cpp", "delta": "upgraded_pure", "directive": "clang-cl /O1"},
                ],
                passed=2,
                failed=0,
                progress_fns={},
            )
            self.assertIn("**PASS** (2/2)", md)
            self.assertIn("**+1** new, **+1** upgraded from barrier", md)
            self.assertIn("**+22 B** net pure", md)


if __name__ == "__main__":
    unittest.main()
