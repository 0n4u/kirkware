#!/usr/bin/env python3
"""Disassemble one RVA out of the pinned payload image.

The image is file-offset-addressed, so RVA == file offset. Addresses are
rendered at the oracle base 0x10000000 + RVA unless --base is given.

    python tools/disasm_rva.py 0xCB90 170
"""
from __future__ import annotations

import argparse
import hashlib
from pathlib import Path

from capstone import CS_ARCH_X86, CS_MODE_64, Cs
from capstone.x86 import X86_OP_MEM, X86_REG_RIP

ROOT = Path(__file__).resolve().parents[1]
IMAGE = ROOT / "payload/active-image-b1.bin"


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("rva", type=lambda text: int(text, 0))
    parser.add_argument("size", type=lambda text: int(text, 0))
    parser.add_argument("--base", type=lambda text: int(text, 0),
                        default=0x10000000)
    parser.add_argument("--hash-only", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    body = image[arguments.rva:arguments.rva + arguments.size]
    print(f"rva=0x{arguments.rva:X} size={arguments.size} "
          f"sha256={hashlib.sha256(body).hexdigest()} "
          f"end=0x{arguments.rva + arguments.size:X}")
    if arguments.hash_only:
        return 0

    disassembler = Cs(CS_ARCH_X86, CS_MODE_64)
    disassembler.detail = True
    for instruction in disassembler.disasm(body, arguments.base + arguments.rva):
        suffix = ""
        for operand in instruction.operands:
            if operand.type == X86_OP_MEM and operand.mem.base == X86_REG_RIP:
                target = instruction.address + instruction.size + operand.mem.disp
                rva = target - arguments.base
                if 0 <= rva <= len(image) - 8:
                    raw = int.from_bytes(image[rva:rva + 8], "little")
                    suffix += (f"   ; rva=0x{rva:X} "
                               f"qword=0x{raw:016X}")
                else:
                    suffix += f"   ; rva=0x{rva:X} (outside image)"
        print(f"{instruction.address:012X} {instruction.bytes.hex():20s} "
              f"{instruction.mnemonic:8s} {instruction.op_str}{suffix}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
