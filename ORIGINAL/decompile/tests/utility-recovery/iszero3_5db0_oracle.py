#!/usr/bin/env python3
"""Replay payload RVA 0x5DB0 in Unicorn and freeze the observed predicate.

0x5DB0 is a 44-byte leaf with 18 direct call sites and no closure callees. It
takes one pointer in RCX, reads three consecutive floats and returns a byte in
AL:

    f3 0f 10 01     movss   xmm0, [rcx]
    0f 57 c9        xorps   xmm1, xmm1
    0f 2e c1        ucomiss xmm0, xmm1
    7a 1d           jp      .false          ; unordered -> NaN present
    75 1b           jne     .false
    ... the same three-instruction test for [rcx+4] and [rcx+8] ...
    b0 01           mov     al, 1
    c3              ret
  .false:
    32 c0           xor     al, al
    c3              ret

Both exits are recorded straight from the hardware flags: `jp` on the parity
flag takes the false path whenever an operand is NaN, and `jne` takes it
whenever the value differs from zero. Nothing about negative zero, denormals
or NaN is assumed here -- the harness runs the original bytes and records AL.

Executes 44 bytes of the payload inside Unicorn with no OS and no imports.
"""
from __future__ import annotations

import argparse
import hashlib
import itertools
import struct
from pathlib import Path

from unicorn import Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_PROT_READ, UC_PROT_EXEC
from unicorn.x86_const import UC_X86_REG_RCX, UC_X86_REG_RAX, UC_X86_REG_RSP

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
RVA = 0x5DB0
SIZE = 44
FIXTURE = Path(__file__).with_name("iszero3_5db0_vectors.txt")

CODE_BASE = 0x1000000
DATA_BASE = 0x2000000
STACK_BASE = 0x3000000
SLOT = DATA_BASE + 0x100

# Both zeros, both NaN signs, both infinities, the denormal edge, the smallest
# normal and ordinary magnitudes. 17 values -> 4,913 exhaustive triples, and
# every one of the three component tests sees every value.
VALUES = [0x00000000,  # +0.0
          0x80000000,  # -0.0
          0x00000001,  # smallest positive denormal
          0x80000001,  # smallest negative denormal
          0x007FFFFF,  # largest denormal
          0x00800000,  # smallest normal
          0x3F800000,  # 1.0
          0xBF800000,  # -1.0
          0x3DCCCCCD,  # 0.1
          0x7F800000,  # +inf
          0xFF800000,  # -inf
          0x7FC00000,  # quiet NaN
          0xFFC00000,  # negative quiet NaN
          0x7F800001,  # signalling NaN
          0x7F7FFFFF,  # FLT_MAX
          0x42C80000,  # 100.0
          0xC2C80000]  # -100.0


class Oracle:
    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(CODE_BASE, 0x1000, UC_PROT_READ | UC_PROT_EXEC)
        self.uc.mem_write(CODE_BASE, image[RVA:RVA + SIZE])
        self.uc.mem_map(DATA_BASE, 0x1000, UC_PROT_ALL)
        self.uc.mem_map(STACK_BASE, 0x10000, UC_PROT_ALL)
        # The function has two `ret` sites, so rather than guessing which one
        # is reached, a sentinel return address is pushed and used as the stop
        # address. Either `ret` lands on it and the emulator halts cleanly; no
        # exception is swallowed and a genuine fault still raises.
        self.sentinel = CODE_BASE + 0x800

    def run(self, x: int, y: int, z: int) -> int:
        self.uc.mem_write(SLOT, struct.pack("<3I", x, y, z))
        self.uc.reg_write(UC_X86_REG_RCX, SLOT)
        self.uc.reg_write(UC_X86_REG_RAX, 0xDEADBEEFDEADBEEF)
        stack_pointer = STACK_BASE + 0x8000
        self.uc.mem_write(stack_pointer, struct.pack("<Q", self.sentinel))
        self.uc.reg_write(UC_X86_REG_RSP, stack_pointer)
        self.uc.emu_start(CODE_BASE, self.sentinel, count=24)
        return self.uc.reg_read(UC_X86_REG_RAX) & 0xFF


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
             "# x_bits y_bits z_bits al\n"]
    true_count = 0
    for x, y, z in itertools.product(VALUES, repeat=3):
        result = oracle.run(x, y, z)
        if result not in (0, 1):
            raise SystemExit(f"unexpected AL {result:#x} for {x:08x} {y:08x} {z:08x}")
        true_count += result
        lines.append(f"{x:08x} {y:08x} {z:08x} {result}\n")
    text = "".join(lines)

    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit(f"missing {FIXTURE}")
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("0x5DB0 oracle fixture drift")
        print(f"0x5DB0 oracle verified: {len(VALUES) ** 3} vectors, "
              f"body_sha256 {body_sha}")
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print(f"wrote {FIXTURE.name}: {len(VALUES) ** 3} vectors")
    print(f"body_sha256 {body_sha}")
    print(f"vectors returning 1: {true_count}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
