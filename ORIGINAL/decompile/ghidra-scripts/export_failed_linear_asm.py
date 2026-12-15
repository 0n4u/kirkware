"""Static fallback for failed Ghidra decompilations (NOT a CFG recovery).

Reads exact fixed-base oracle and active payload bytes; never loads either binary.
The `body_bytes` lengths are supplied by an older function index and may span
adjacent or non-contiguous bodies. Linear output must not be treated as a
verified function boundary or behavioral equivalent.
"""
from __future__ import annotations
import csv
import hashlib
from pathlib import Path
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

ROOT = Path(__file__).resolve().parents[1]
ORACLE = ROOT.parent / "Kirkware_Executable_Audit" / "bootstrap-b1-oracle.dll"
ACTIVE = ROOT / "payload" / "active-image-b1.bin"
INDEX = ROOT / "priority-data" / "functions-index.csv"
OUTPUT = ROOT / "ghidra-decompilation" / "retry" / "linear-assembly"
TARGETS = {0x12EC00, 0x232C60}
EXPECTED = {
    ORACLE: "0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e",
    ACTIVE: "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac",
}


def main() -> None:
    blobs = {}
    for path, digest in EXPECTED.items():
        data = path.read_bytes()
        actual = hashlib.sha256(data).hexdigest()
        if actual != digest:
            raise RuntimeError(f"specimen mismatch: {path}: {actual}")
        blobs[path] = data
    pe = pefile.PE(data=blobs[ORACLE], fast_load=True)
    rows = {int(row["rva"], 16): row for row in csv.DictReader(INDEX.open(newline="", encoding="utf-8-sig"))}
    decoder = Cs(CS_ARCH_X86, CS_MODE_64)
    decoder.detail = False
    base = pe.OPTIONAL_HEADER.ImageBase
    for rva in sorted(TARGETS):
        row = rows[rva]
        length = int(row["body_bytes"])
        sections = [s for s in pe.sections if s.VirtualAddress <= rva and rva + length <= s.VirtualAddress + s.SizeOfRawData]
        if len(sections) != 1 or sections[0].Name.rstrip(b"\0") not in (b".text", b".vmp"):
            raise RuntimeError(f"untrusted section/range at RVA {rva:x}")
        offset = sections[0].PointerToRawData + (rva - sections[0].VirtualAddress)
        original = blobs[ORACLE][offset:offset+length]
        payload = blobs[ACTIVE][rva:rva+length]
        if len(original) != length or original != payload:
            raise RuntimeError(f"oracle/active code mismatch at RVA {rva:x}")
        lines = [
            f"; RVA 0x{rva:X}; {row['name']}; indexed length {length} bytes",
            f"; Oracle SHA256 {EXPECTED[ORACLE]}",
            f"; Active SHA256 {EXPECTED[ACTIVE]}",
            f"; Range SHA256 {hashlib.sha256(original).hexdigest()}",
            "; Linear decode ONLY. Indexed length may include noncontiguous/adjacent code.",
            "; Control flow, reachable paths, types, and function bounds UNVERIFIED.",
        ]
        decoded_end = rva
        for insn in decoder.disasm(original, base + rva):
            insn_rva = insn.address - base
            lines.append(f"0x{insn_rva:08X}: {insn.bytes.hex():<32} {insn.mnemonic} {insn.op_str}")
            decoded_end = insn_rva + insn.size
        if decoded_end != rva + length:
            lines.append(f"; DECODER STOPPED at 0x{decoded_end:X}, expected 0x{rva + length:X}")
        OUTPUT.mkdir(parents=True, exist_ok=True)
        target = OUTPUT / f"rva_{rva:08x}.asm"
        target.write_text("\n".join(lines) + "\n", encoding="utf-8")
        print(f"0x{rva:X} {length} bytes, decoded_until=0x{decoded_end:X}, output={target}")

if __name__ == "__main__":
    main()
