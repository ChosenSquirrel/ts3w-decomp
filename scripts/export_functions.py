# Ghidra headless script (Jython 2.7 / Python 3 compatible):
# Exports functions from TS3W.exe into local gitignored work/manifest.json.
# @category TS3W
# @runtime Jython

from __future__ import print_function

import json
import os


def collect_relocated_offsets(program):
    """Collect byte offsets covered by 32-bit PE relocations."""
    masked = set()
    reloc_table = program.getRelocationTable()
    if reloc_table is None:
        return masked
    for reloc in reloc_table.getRelocations():
        addr = reloc.getAddress()
        if addr is None:
            continue
        base = addr.getOffset()
        # 32-bit x86 PE fixups patch 4-byte addresses
        for delta in range(4):
            masked.add(base + delta)
    return masked


def export_manifest(output_path):
    program = currentProgram  # noqa: F821 (provided by Ghidra)
    fm = program.getFunctionManager()
    relocated = collect_relocated_offsets(program)

    functions = {}
    skipped_chunked = 0
    read_errors = 0
    first_error = None

    for fn in fm.getFunctions(True):
        if fn.isExternal():
            continue
        body = fn.getBody()
        if body is None or body.isEmpty():
            continue
        # shortcut: skips non-contiguous/chunked functions, upgrade when splitting hot/cold chunks
        if body.getNumAddressRanges() != 1:
            skipped_chunked += 1
            continue

        start = body.getMinAddress()
        size = int(body.getNumAddresses())
        if size <= 0:
            continue

        buf = bytearray(size)
        try:
            raw = getBytes(start, size)  # noqa: F821 (FlatProgramAPI)
        except Exception as exc:
            read_errors += 1
            if first_error is None:
                first_error = "%s: %s" % (start, exc)
            continue

        for i in range(size):
            buf[i] = raw[i] & 0xFF

        start_off = start.getOffset()
        mask = bytearray(size)
        for i in range(size):
            mask[i] = 0x00 if (start_off + i) in relocated else 0xFF

        key = "sub_%08X" % start_off
        functions[key] = {
            "address": "0x%08X" % start_off,
            "ghidra_name": fn.getName(),
            "size": size,
            "bytes": "".join("%02x" % b for b in buf),
            "mask": "".join("%02x" % b for b in mask),
        }

    manifest = {
        "program": program.getName(),
        "sha256": program.getExecutableSHA256(),
        "image_base": "0x%08X" % program.getImageBase().getOffset(),
        "function_count": len(functions),
        "skipped_chunked": skipped_chunked,
        "functions": functions,
    }

    parent = os.path.dirname(os.path.abspath(output_path))
    if parent and not os.path.isdir(parent):
        os.makedirs(parent)

    with open(output_path, "w") as f:
        json.dump(manifest, f, indent=2, sort_keys=True)

    print(
        "[export_functions] Wrote %d functions (%d chunked skipped, %d read errors) -> %s"
        % (len(functions), skipped_chunked, read_errors, output_path)
    )
    if first_error is not None:
        print("[export_functions] First read error: %s" % first_error)


def run():
    args = list(getScriptArgs())  # noqa: F821 (provided by Ghidra)
    output_path = args[0] if args else os.path.join("work", "manifest.json")
    export_manifest(output_path)


if __name__ == "__main__" or "currentProgram" in globals():
    run()
