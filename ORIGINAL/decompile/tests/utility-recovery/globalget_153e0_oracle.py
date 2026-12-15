#!/usr/bin/env python3
"""Replay payload RVA 0x153E0 at several load bases and freeze the address.

The body is eight bytes:

    lea rax, [rip + 0xb56881]
    ret

so it returns `load_base + 0xB6BC68`, the address of a global, and reads no
argument register at all. Four load bases and four register patterns are
replayed, which pins both halves of that claim: the result moves with the base
and does not move with RCX/RDX/R8/R9.

The FLIRT pass names this `_SetWinRTOutOfMemoryExceptionCallback`, but that
function must read its callback argument from RCX and store it; this body never
touches RCX. An eight-byte `lea rax,[rip+x]; ret` is a generic shape, so the
name is rejected on the body rather than accepted on the signature. The prior
class stays `cheat`, and the target global's role is not established here: its
first qword is 0x24, and the initializer at 0x49D238 ORs 0x24 into it, so it
behaves as a flag word, but what the flags mean is data provenance, not this
leaf.

The image is mapped whole at each base even though the body touches no data, so
the run is the real bytes with no substitution. `ret` needs a readable stack,
so RSP points at a sentinel word.
"""
from __future__ import annotations

import argparse
import hashlib
import struct
from pathlib import Path

from unicorn import (Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_PROT_READ,
                     UC_PROT_EXEC)
from unicorn.x86_const import (UC_X86_REG_R8, UC_X86_REG_R9, UC_X86_REG_RAX,
                               UC_X86_REG_RCX, UC_X86_REG_RDX, UC_X86_REG_RSP)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
RVA = 0x153E0
SIZE = 8
TARGET_RVA = 0xB6BC68
FIXTURE = Path(__file__).with_name("globalget_153e0_vectors.txt")

IMAGE_SPAN = 0x1162000
STACK_BASE = 0x70000000
SENTINEL_BASE = 0x7F000000

BASES = (0x10000000, 0x20000000, 0x30000000, 0x40000000)

PATTERNS = ((0, 0, 0, 0),
            (0x1111111111111111, 0x2222222222222222,
             0x3333333333333333, 0x4444444444444444),
            (0xFFFFFFFFFFFFFFFF, 0xFFFFFFFFFFFFFFFF,
             0xFFFFFFFFFFFFFFFF, 0xFFFFFFFFFFFFFFFF),
            (0xDEADBEEFDEADBEEF, 0x0123456789ABCDEF,
             0xFEDCBA9876543210, 0x8000000000000000))


class Oracle:
    def __init__(self, image: bytes, base: int) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(base, IMAGE_SPAN, UC_PROT_READ | UC_PROT_EXEC)
        self.uc.mem_write(base, image[:IMAGE_SPAN])
        self.uc.mem_map(STACK_BASE, 0x10000, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, 0x1000, UC_PROT_ALL)
        self.start = base + RVA
        self.sentinel = SENTINEL_BASE

    def run(self, arguments) -> int:
        rcx, rdx, r8, r9 = arguments
        self.uc.reg_write(UC_X86_REG_RCX, rcx)
        self.uc.reg_write(UC_X86_REG_RDX, rdx)
        self.uc.reg_write(UC_X86_REG_R8, r8)
        self.uc.reg_write(UC_X86_REG_R9, r9)
        stack_pointer = STACK_BASE + 0x8000
        self.uc.mem_write(stack_pointer, struct.pack("<Q", self.sentinel))
        self.uc.reg_write(UC_X86_REG_RSP, stack_pointer)
        self.uc.emu_start(self.start, self.sentinel, count=16)
        return self.uc.reg_read(UC_X86_REG_RAX)


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    body_sha = hashlib.sha256(image[RVA:RVA + SIZE]).hexdigest()

    rows = []
    for base in BASES:
        oracle = Oracle(image, base)
        for pattern in PATTERNS:
            returned = oracle.run(pattern)
            rows.append(f"{base:08x} "
                        + " ".join(format(value, "016x") for value in pattern)
                        + " | " + format(returned, "016x"))

    header = [
        "# payload RVA " + hex(RVA) + " size " + str(SIZE)
        + " body_sha256 " + body_sha,
        "# lea rax,[rip+0xb56881]; ret -- returns load_base + "
        + hex(TARGET_RVA),
        "# four load bases x four argument-register patterns; RAX recorded",
        "# base rcx rdx r8 r9 | returned_va",
    ]
    text = chr(10).join(header + rows) + chr(10)

    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("0x153E0 oracle fixture drift")
        print("0x153E0 oracle verified: " + str(len(rows)) + " vectors, "
              + str(len(BASES)) + " bases, body_sha256 " + body_sha)
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote " + FIXTURE.name + ": " + str(len(rows)) + " vectors")
    print("body_sha256 " + body_sha)
    for base in BASES:
        print(f"  base 0x{base:08X} -> 0x{base + TARGET_RVA:016X}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
