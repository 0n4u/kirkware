#!/usr/bin/env python3
"""Replay payload RVA 0x19040 in Unicorn and freeze the observed slot mapping.

0x19040 is a 29-byte leaf with 39 direct call sites and no closure callees:

    f3 0f 10 44 24 28   movss  xmm0, [rsp+0x28]   ; 5th argument, on the stack
    48 8b c1            mov    rax, rcx           ; return the destination
    f3 0f 11 41 0c      movss  [rcx+0x0c], xmm0   ; written FIRST
    f3 0f 11 09         movss  [rcx+0x00], xmm1
    f3 0f 11 51 04      movss  [rcx+0x04], xmm2
    f3 0f 11 59 08      movss  [rcx+0x08], xmm3
    c3                  ret

Under the Windows x64 convention RCX is argument one, so the four floats are
arguments two through five: xmm1, xmm2, xmm3, then the stack slot at
[rsp+0x28] (0x20 of shadow space plus the return address). Which argument
lands in which of the four destination slots is the fact worth freezing, and
it is recorded here rather than assumed -- including that the last argument is
stored into the first-written slot at +0x0c.

Executes 29 bytes of the payload inside Unicorn with no OS and no imports.
"""
from __future__ import annotations

import argparse
import hashlib
import itertools
import struct
from pathlib import Path

from unicorn import Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_PROT_READ, UC_PROT_EXEC
from unicorn.x86_const import (UC_X86_REG_RCX, UC_X86_REG_RSP, UC_X86_REG_XMM1,
                               UC_X86_REG_XMM2, UC_X86_REG_XMM3)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
RVA = 0x19040
SIZE = 29
FIXTURE = Path(__file__).with_name("store4_19040_vectors.txt")

CODE_BASE = 0x1000000
DEST_BASE = 0x2000000
STACK_BASE = 0x3000000
DEST = DEST_BASE + 0x100
FILLER = 0xCDCDCDCD

# Eight mutually distinguishable patterns, so a permuted model cannot pass by
# coincidence, plus the special encodings a float store must carry verbatim.
VALUES = [0x3F800000,        # 1.0
          0xC0000000,        # -2.0
          0x7FC00000,        # NaN
          0xFF800000,        # -inf
          0x80000000,        # -0.0
          0x00000001,        # smallest denormal
          0x4B7FFFFF,        # 16777215.0
          0xDEADBEEF]        # not a sane float; must still be copied bit-exact


class Oracle:
    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(CODE_BASE, 0x1000, UC_PROT_READ | UC_PROT_EXEC)
        self.uc.mem_write(CODE_BASE, image[RVA:RVA + SIZE])
        self.uc.mem_map(DEST_BASE, 0x1000, UC_PROT_ALL)
        self.uc.mem_map(STACK_BASE, 0x10000, UC_PROT_ALL)
        self.stop = CODE_BASE + SIZE - 1  # stop at the ret

    def run(self, a: int, b: int, c: int, d: int) -> tuple[int, ...]:
        # Prefill the destination so an unwritten slot is visible as filler.
        self.uc.mem_write(DEST, struct.pack("<4I", FILLER, FILLER, FILLER, FILLER))
        stack_pointer = STACK_BASE + 0x8000
        self.uc.reg_write(UC_X86_REG_RSP, stack_pointer)
        self.uc.mem_write(stack_pointer + 0x28, struct.pack("<I", d))
        self.uc.reg_write(UC_X86_REG_RCX, DEST)
        self.uc.reg_write(UC_X86_REG_XMM1, a)
        self.uc.reg_write(UC_X86_REG_XMM2, b)
        self.uc.reg_write(UC_X86_REG_XMM3, c)
        self.uc.emu_start(CODE_BASE, self.stop, count=16)
        return struct.unpack("<4I", self.uc.mem_read(DEST, 16))


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    body_sha = hashlib.sha256(image[RVA:RVA + SIZE]).hexdigest()

    oracle = Oracle(image)
    lines = [f"# payload RVA {RVA:#x} size {SIZE} body_sha256 {body_sha}\n",
             f"# filler {FILLER:08x}; unwritten slots would show it\n",
             "# arg1 arg2 arg3 arg4 slot0 slot1 slot2 slot3\n"]
    untouched = 0
    for a, b, c, d in itertools.product(VALUES, repeat=4):
        slots = oracle.run(a, b, c, d)
        if FILLER in slots:
            untouched += 1
        lines.append(f"{a:08x} {b:08x} {c:08x} {d:08x} "
                     + " ".join(f"{slot:08x}" for slot in slots) + "\n")
    text = "".join(lines)

    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit(f"missing {FIXTURE}")
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("0x19040 oracle fixture drift")
        print(f"0x19040 oracle verified: {len(VALUES) ** 4} vectors, "
              f"body_sha256 {body_sha}")
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print(f"wrote {FIXTURE.name}: {len(VALUES) ** 4} vectors")
    print(f"body_sha256 {body_sha}")
    print(f"vectors leaving a slot as filler: {untouched}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
