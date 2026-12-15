"""Reference finder over parity/functions.csv ranges.

usage: find_refs.py <hex> [<hex> ...]

For every function row (rva, range_start, range_end) disassembles the exact
range and reports direct call/jmp targets and RIP-relative memory operands
that match one of the requested RVAs.
"""
import csv
import sys
from pathlib import Path

from capstone import Cs, CS_ARCH_X86, CS_MODE_64
from capstone.x86 import X86_OP_IMM, X86_OP_MEM, X86_REG_RIP

KIRK = Path(__file__).resolve().parent.parent
WS = KIRK.parent
D = (WS / "research" / "decompile" / "payload" / "active-image-b1.bin").read_bytes()
CSV = KIRK / "parity" / "functions.csv"
BASE = 0x1E5DCC00000

targets = {int(x, 16) for x in sys.argv[1:]}
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = True

rows = []
with CSV.open(newline="") as f:
    for row in csv.DictReader(f):
        try:
            start = int(row["range_start"], 16)
            end = int(row["range_end"], 16)
        except (ValueError, KeyError):
            continue
        if 0 <= start < end <= len(D):
            rows.append((start, end))

hits = []
for start, end in rows:
    for ins in md.disasm(D[start:end], BASE + start):
        if ins.mnemonic in ("call", "jmp"):
            for op in ins.operands:
                if op.type == X86_OP_IMM:
                    tgt = op.imm - BASE
                    if tgt in targets:
                        hits.append((tgt, ins.address - BASE,
                                     f"{ins.mnemonic} {ins.op_str}"))
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                addr = ins.address + ins.size + op.mem.disp - BASE
                if addr in targets:
                    hits.append((addr, ins.address - BASE,
                                 f"{ins.mnemonic} {ins.op_str}"))

for tgt, at, text in sorted(set(hits)):
    print(f"0x{tgt:08X} <- 0x{at:08X}  {text}")
