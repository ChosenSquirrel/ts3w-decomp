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

    def test_diff_detects_real_mismatch(self) -> None:
        target = bytes.fromhex("558bec5dc3")
        actual = bytes.fromhex("558bec90c3")
        diffs = verify_fn.diff_masked_bytes(target, b"\xff" * len(target), actual, set())
        self.assertEqual(diffs, [(3, 0x5D, 0x90)])


if __name__ == "__main__":
    unittest.main()
