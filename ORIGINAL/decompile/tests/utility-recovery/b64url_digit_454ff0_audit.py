"""Independent reassembly, caller-evidence, and neighboring-source identity checks."""
from __future__ import annotations

import argparse
import hashlib
import importlib.util
import json
from pathlib import Path
import struct
import sys
import tempfile

sys.dont_write_bytecode = True
HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("url_leaf_verifier", HERE / "b64url_digit_454ff0_verify.py")
verifier = importlib.util.module_from_spec(spec)
spec.loader.exec_module(verifier)


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--deps", type=Path, required=True)
    parser.add_argument("--report", type=Path, required=True)
    args = parser.parse_args()
    sys.path.insert(0, str(args.deps))
    import capstone
    import unicorn
    from unicorn.x86_const import UC_X86_REG_ECX, UC_X86_REG_RAX, UC_X86_REG_RIP, UC_X86_REG_RSP

    require = verifier.require
    require(not args.report.exists(), "refusing to overwrite report")
    require(args.report.resolve().parent == HERE, "report outside owned test directory")
    original, fixture, versions = verifier.extract(
        verifier.ROOT.parent / "Kirkware_Executable_Audit/bootstrap-b1-oracle.dll")
    require(json.loads(verifier.EVIDENCE.read_text()) == original, "frozen evidence mismatch")
    require(verifier.FIXTURE.read_text() == fixture, "frozen fixture mismatch")
    scratch = Path(tempfile.mkdtemp(prefix="b64url-digit-454ff0-reassembly-",
                                  dir=Path.home() / "AppData/Local/hermes/cache/scratch"))
    assembly = scratch / "leaf.s"
    assembly.write_text(".intel_syntax noprefix\n.text\n.globl url_leaf\nurl_leaf:\n" +
                        "\n".join(f"    {i['mnemonic']} {i['operands']}" for i in original["instructions"]) + "\n")
    obj = scratch / "leaf.o"
    build = verifier.run(["C:/tools/llvm-mingw/bin/clang++.exe", "-c", assembly, "-o", obj])
    require(build["exit_code"] == 0, f"reassembly failed: {build}")
    raw = obj.read_bytes()
    machine, sections, _, _, _, optional_size, _ = struct.unpack_from("<HHIIIHH", raw)
    require(machine == 0x8664 and sections > 0, "not AMD64 COFF")
    text = None
    for index in range(sections):
        offset = 20 + optional_size + index * 40
        name = raw[offset:offset + 8].rstrip(b"\0")
        size, start, reloc_start, _, reloc_count = struct.unpack_from("<IIIIH", raw, offset + 16)
        if name == b".text":
            require(reloc_start == 0 and reloc_count == 0, "reassembled leaf has relocations")
            text = raw[start:start + size]
    require(text is not None and len(text) > 0, "missing .text")
    decoder = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    decoded = list(decoder.disasm(text, 0))
    require(sum(i.size for i in decoded) == len(text), "partial reassembly decode")
    pairs = [(i.mnemonic, i.op_str) for i in decoded]
    require(pairs == [(i["mnemonic"], i["operands"]) for i in original["instructions"]],
            "reassembly changed instruction semantics")
    uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
    start, stack, stop = 0x1000000, 0x2000000, 0x3000000
    for address in (start, stack, stop):
        uc.mem_map(address, 0x1000)
    uc.mem_write(start, text)
    results = []
    for sign_extend in (False, True):
        for byte in range(256):
            argument = byte | 0xffffff00 if sign_extend and byte >= 128 else byte
            uc.reg_write(UC_X86_REG_ECX, argument)
            uc.reg_write(UC_X86_REG_RAX, 0xdeadbeefdeadbeef)
            uc.reg_write(UC_X86_REG_RSP, stack + 0x800)
            uc.mem_write(stack + 0x800, stop.to_bytes(8, "little"))
            uc.emu_start(start, stop, count=128)
            require(uc.reg_read(UC_X86_REG_RIP) == stop, "return was not reached")
            results.append(uc.reg_read(UC_X86_REG_RAX))
    require(results == original["zero_extended_results"] + original["sign_extended_results"],
            "reassembled instructions differ from original oracle")
    # Inspect the raw caller, not just Ghidra's inferred function prototype.
    caller = {int(i["rva"], 16): i for i in original["caller_instructions_prefix"]}
    expected = {
        0x4550df: ("83e104", "and", "ecx, 4"),
        0x4550f4: ("460fbe1428", "movsx", "r10d, byte ptr [rax + r13]"),
        0x4550fb: ("418bca", "mov", "ecx, r10d"),
        0x4550fe: ("7407", "je", "0x455107"),
        0x455100: ("e8ebfeffff", "call", "0x454ff0"),
        0x455107: ("e844feffff", "call", "0x454f50"),
        0x45510c: ("3dff000000", "cmp", "eax, 0xff"),
        0x455111: ("7517", "jne", "0x45512a"),
        0x45512a: ("c1e506", "shl", "ebp, 6"),
        0x455131: ("03e8", "add", "ebp, eax"),
    }
    for address, triple in expected.items():
        actual = caller[address]
        require((actual["bytes"], actual["mnemonic"], actual["operands"]) == triple,
                f"caller evidence mismatch at {address:x}")
    # Compare all five neighboring source/test inputs with their prior recorded hashes.
    baseline = json.loads((HERE / "b64_digit_454f50_validation.json").read_text())
    prior_identities = {}
    for name, expected_hash in baseline["source_files_sha256"].items():
        candidates = [verifier.PROD / name, HERE / name]
        existing = [p for p in candidates if p.exists()]
        require(len(existing) == 1, f"ambiguous neighboring source: {name}")
        actual_hash = hashlib.sha256(existing[0].read_bytes()).hexdigest()
        require(actual_hash == expected_hash, f"neighboring source changed: {name}")
        prior_identities[name] = actual_hash
    sibling = json.loads((HERE / "b64url_digit_454ff0_sibling_validation.json").read_text())
    require(sibling["unit"]["exit_code"] == 0 and len(sibling["mutations"]) == 9,
            "neighboring regression suite did not finish")
    report = {
        "oracle_sha256": original["oracle_sha256"], "tools": versions,
        "reassembly_build": build, "scratch": str(scratch),
        "original_code_sha256": original["code_sha256"],
        "reassembled_code_sha256": hashlib.sha256(text).hexdigest(),
        "byte_identical": text.hex() == original["code_hex"],
        "instruction_pairs_equal": True, "reassembled_oracle_comparisons": len(results),
        "caller_instruction_pins": len(expected), "unchanged_neighboring_source_hashes": prior_identities,
        "sibling_unit_stdout": sibling["unit"]["stdout"],
        "scope": "Leaf reassembly only; caller instruction pins are static evidence, not a decoder integration test."
    }
    args.report.write_text(json.dumps(report, indent=2) + "\n")
    print(f"PASS {len(pairs)} reassembled instructions; {len(results)} oracle comparisons; "
          f"{len(expected)} caller instruction pins; {len(prior_identities)} original source hashes unchanged")
    print("Byte identity:", report["byte_identical"])
    print("REPORT", args.report)


if __name__ == "__main__":
    main()
