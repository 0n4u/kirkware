#!/usr/bin/env python3
"""Replay payload RVA 0x5E20 in Unicorn and freeze the observed distance.

0x5E20 is a 72-byte leaf called by the Chams draw body at 0x1A4B0 and by
0x1E4210. It takes two pointers, RCX and RDX, reads three consecutive floats
from each, and returns a float in XMM0 -- the Euclidean distance:

    movss xmm0, [rcx+8]  / subss xmm0, [rdx+8]   ; z = a.z - b.z
    movss xmm1, [rcx]    / subss xmm1, [rdx]     ; x = a.x - b.x
    movss xmm2, [rcx+4]  / subss xmm2, [rdx+4]   ; y = a.y - b.y
    mulss xmm0, xmm0     ; z*z
    mulss xmm2, xmm2     ; y*y
    mulss xmm1, xmm1     ; x*x
    addss xmm2, xmm1     ; y*y + x*x
    addss xmm2, xmm0     ; + z*z
    xorps xmm0, xmm0
    ucomiss xmm0, xmm2   ; compare 0.0 against the sum
    ja    .negative
    xorps xmm0, xmm0
    sqrtss xmm0, xmm2    ; the ordinary path, inline
    ret
  .negative:
    movaps xmm0, xmm2
    jmp   0x5695E0       ; CRT sqrtf, which the FLIRT pass named

The `ja` is taken only when 0.0 is strictly above the sum, and a sum of three
squares is never negative; an unordered compare against NaN sets CF and so does
not take it either. The out-of-line path is therefore expected to be
unreachable, which this harness checks rather than assumes: the whole image is
mapped so the tail jump would execute if it were ever taken, and the fixture
records which path each vector took.

Accumulation order is part of the contract. The sum is built as
(y*y + x*x) + z*z, not x then y then z, which matters for rounding.

Two domains, because six floats cannot be crossed exhaustively:

  A. every triple of the wide value set in A against B = (0, 0, 0) --
     5,780 vectors covering signs, specials, denormals and NaN, and pinning
     every possible delta.
  B. a five-value set crossed over both points, 5^6 = 15,625 vectors. Domain A
     cannot see a wrong pairing or offset, because b is all zeros; B varies
     both pointers independently with distinct values.

Vectors with two or more NaN components are excluded: the adds would then see
two NaN operands and Unicorn mispicks the payload there (see
nan_payload_probe.cpp). A single NaN component is kept. Domain B contains no
NaN, so nothing is dropped there.
"""
from __future__ import annotations

import argparse
import hashlib
import itertools
import struct
from pathlib import Path

from unicorn import (Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_PROT_READ,
                     UC_PROT_EXEC, UC_HOOK_CODE)
from unicorn.x86_const import (UC_X86_REG_RCX, UC_X86_REG_RDX, UC_X86_REG_RSP,
                               UC_X86_REG_XMM0)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
RVA = 0x5E20
SIZE = 72
TAIL_TARGET = 0x5695E0
FIXTURE = Path(__file__).with_name("distance3_5e20_vectors.txt")

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
DATA_BASE = 0x60000000
STACK_BASE = 0x70000000
SENTINEL_BASE = 0x7F000000
PAGE = 0x1000
SLOT_A = DATA_BASE + 0x100
SLOT_B = DATA_BASE + 0x120

# Domain A: wide values for the point being subtracted from, B fixed at zero.
VALUES = [0x00000000,  # 0.0
          0x80000000,  # -0.0
          0x3F800000,  # 1.0
          0xBF800000,  # -1.0
          0x40000000,  # 2.0
          0xC0400000,  # -3.0
          0x40800000,  # 4.0
          0x3DCCCCCD,  # 0.1
          0x42B40000,  # 90.0
          0xC2B40000,  # -90.0
          0x7F7FFFFF,  # FLT_MAX
          0xFF7FFFFF,  # -FLT_MAX
          0x00000001,  # smallest denormal
          0x00800000,  # smallest normal
          0x7F800000,  # +inf
          0xFF800000,  # -inf
          0x45800000,  # 4096.0 -- its square has an ulp of 2, so the
                      # association of the sum becomes observable
          0x7FC00000]  # quiet NaN

# Domain B: both points varied. No NaN, so no vectors are dropped. 4096 and 0.1
# together make the accumulation order observable.
PAIR_VALUES = [0x00000000,  # 0.0
               0x3F800000,  # 1.0
               0xBF800000,  # -1.0
               0x45800000,  # 4096.0
               0x3DCCCCCD]  # 0.1


def is_nan(bits: int) -> bool:
    return (bits & 0x7F800000) == 0x7F800000 and (bits & 0x007FFFFF) != 0


class Oracle:
    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        # The whole image, so the out-of-line sqrtf tail jump would really run
        # if a vector ever reached it. Read and execute only: nothing in the
        # payload is written.
        self.uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_READ | UC_PROT_EXEC)
        self.uc.mem_write(IMAGE_BASE, image[:IMAGE_SPAN])
        self.uc.mem_map(DATA_BASE, PAGE, UC_PROT_ALL)
        self.uc.mem_map(STACK_BASE, 0x10000, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, PAGE, UC_PROT_ALL)
        self.start = IMAGE_BASE + RVA
        self.sentinel = SENTINEL_BASE
        self.tail = IMAGE_BASE + TAIL_TARGET
        self.took_tail = False
        # A one-instruction hook on the tail target, so "unreachable" is
        # observed rather than asserted.
        self.uc.hook_add(UC_HOOK_CODE, self._watch,
                         begin=self.tail, end=self.tail)

    def _watch(self, uc, address, size, user_data):
        self.took_tail = True

    def run(self, a, b) -> tuple[int, bool]:
        self.took_tail = False
        self.uc.mem_write(SLOT_A, struct.pack("<3I", *a))
        self.uc.mem_write(SLOT_B, struct.pack("<3I", *b))
        self.uc.reg_write(UC_X86_REG_RCX, SLOT_A)
        self.uc.reg_write(UC_X86_REG_RDX, SLOT_B)
        self.uc.reg_write(UC_X86_REG_XMM0, 0)
        stack_pointer = STACK_BASE + 0x8000
        self.uc.mem_write(stack_pointer, struct.pack("<Q", self.sentinel))
        self.uc.reg_write(UC_X86_REG_RSP, stack_pointer)
        self.uc.emu_start(self.start, self.sentinel, count=4096)
        return self.uc.reg_read(UC_X86_REG_XMM0) & 0xFFFFFFFF, self.took_tail


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    body_sha = hashlib.sha256(image[RVA:RVA + SIZE]).hexdigest()

    oracle = Oracle(image)
    rows = []
    tails = 0

    def emit(a, b) -> None:
        nonlocal tails
        result, took_tail = oracle.run(a, b)
        if took_tail:
            tails += 1
        rows.append(" ".join(format(value, "08x") for value in a + b)
                    + " | " + format(result, "08x")
                    + " " + ("yes" if took_tail else "no"))

    # Domain A: every delta, with B fixed at the origin.
    for triple in itertools.product(VALUES, repeat=3):
        if sum(1 for value in triple if is_nan(value)) >= 2:
            continue
        emit(triple, (0, 0, 0))

    domain_a = len(rows)

    # Domain B: both pointers varied independently, so a wrong offset or a
    # cross-point pairing cannot hide behind a zero operand.
    for values in itertools.product(PAIR_VALUES, repeat=6):
        if sum(1 for value in values if is_nan(value)) >= 2:
            continue
        emit(values[:3], values[3:])

    header = [
        "# payload RVA " + hex(RVA) + " size " + str(SIZE)
        + " body_sha256 " + body_sha,
        "# sum built as (y*y + x*x) + z*z; out-of-line path is "
        + hex(TAIL_TARGET) + " (CRT sqrtf)",
        "# domain A: wide triples against (0,0,0), " + str(domain_a) + " vectors",
        "# domain B: 5^6 over both points, " + str(len(rows) - domain_a)
        + " vectors",
        "# vectors with two or more NaN components excluded",
        "# ax ay az bx by bz | result_bits tail_taken",
    ]
    text = chr(10).join(header + rows) + chr(10)

    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("0x5E20 oracle fixture drift")
        print("0x5E20 oracle verified: " + str(len(rows)) + " vectors, "
              + str(tails) + " took the out-of-line path, body_sha256 " + body_sha)
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote " + FIXTURE.name + ": " + str(len(rows)) + " vectors")
    print("body_sha256 " + body_sha)
    print("domain A " + str(domain_a) + ", domain B " + str(len(rows) - domain_a))
    print("vectors taking the out-of-line sqrtf path: " + str(tails))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
