#!/usr/bin/env python3
"""Replay payload RVA 0xCC40 in Unicorn and freeze the observed step.

0xCC40 is a 66-byte function called by the Legitbot entry at 0xD100. It takes
three floats and returns one:

    movaps xmm3, xmm1            ; b, the target
    movss  xmm1, [rip+0x676A4C]  ; 360.0, read from RVA 0x6836A0 as 0x43B40000
    movaps xmm6, xmm2            ; c, the factor
    movaps xmm7, xmm0            ; a, the current value
    subss  xmm3, xmm7            ; b - a      (destination b, source a)
    movaps xmm0, xmm3
    call   0x4C2070              ; remainderf, per the CRT FLIRT pass
    mulss  xmm0, xmm6            ; * c        (destination remainder, source c)
    addss  xmm0, xmm7            ; + a        (destination product, source a)
    ret

So: a + remainderf(b - a, 360.0f) * c. The IEEE remainder against 360 lands in
[-180, 180], which makes this a shortest-path angular step -- the legit-aim
smoothing move, with c as the fraction taken.

NOTHING IS SUBSTITUTED HERE. Unlike the anti-aim unit, whose rand() needed
per-thread state, remainderf is pure arithmetic, so the whole image is mapped
and the real 938-byte CRT routine executes inside the emulator. A hook on its
entry confirms it was actually entered for every vector rather than branched
around, and the fixture records that count.

Two exclusions, both limits of the harness rather than of the function.

Vectors where a or b is NaN are excluded: `subss` and `addss` would each see
two NaN operands and Unicorn mispicks the payload there (see
nan_payload_probe.cpp).

INFINITE ANGLES are excluded because remainderf's domain-error path cannot be
replayed from this image. An infinite first argument is a domain error, and the
routine dispatches that case through a function pointer in mutable .data --
which INSTRUCTIONS.txt records as differing from the active image, since the
dump carries no loader-initialised values there. Measured: of 1,372 vectors
over the wider domain, 1,022 completed and all 350 failures involved an
infinite angle, faulting on an indirect fetch to an address outside the image.
An infinite smoothing factor is kept: it never reaches remainderf.
"""
from __future__ import annotations

import argparse
import hashlib
import itertools
import struct
from pathlib import Path

from unicorn import (Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_PROT_READ,
                     UC_PROT_EXEC, UC_HOOK_CODE)
from unicorn.x86_const import (UC_X86_REG_XMM0, UC_X86_REG_XMM1, UC_X86_REG_XMM2,
                               UC_X86_REG_RSP)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
RVA = 0xCC40
SIZE = 66
REMAINDER_RVA = 0x4C2070
MODULUS_RVA = 0x6836A0
FIXTURE = Path(__file__).with_name("anglestep_cc40_vectors.txt")

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
STACK_BASE = 0x70000000
SENTINEL_BASE = 0x7F000000
PAGE = 0x1000

# Angles either side of the wrap, the half-turn boundary itself, and the
# specials. A model using fmodf instead of remainderf diverges once the delta
# passes 180.
ANGLES = [0x00000000,  # 0.0
          0x80000000,  # -0.0
          0x42B40000,  # 90.0
          0xC2B40000,  # -90.0
          0x43340000,  # 180.0
          0xC3340000,  # -180.0
          0x43490000,  # 201.0
          0x43B40000,  # 360.0
          0x44160000,  # 600.0
          0x3F800000,  # 1.0
          0xBF800000,  # -1.0
          0x7F7FFFFF]  # FLT_MAX
# Smoothing fractions, including the degenerate ends and a value above one.
FACTORS = [0x00000000,  # 0.0
           0x3DCCCCCD,  # 0.1
           0x3F000000,  # 0.5
           0x3F800000,  # 1.0
           0x40000000,  # 2.0
           0xBF800000,  # -1.0
           0x7F800000]  # +inf


def is_nan(bits: int) -> bool:
    return (bits & 0x7F800000) == 0x7F800000 and (bits & 0x007FFFFF) != 0


class Oracle:
    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_READ | UC_PROT_EXEC)
        self.uc.mem_write(IMAGE_BASE, image[:IMAGE_SPAN])
        self.uc.mem_map(STACK_BASE, 0x20000, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, PAGE, UC_PROT_ALL)
        self.start = IMAGE_BASE + RVA
        self.sentinel = SENTINEL_BASE
        self.entered_remainder = False
        target = IMAGE_BASE + REMAINDER_RVA
        self.uc.hook_add(UC_HOOK_CODE, self._watch, begin=target, end=target)

    def _watch(self, uc, address, size, user_data):
        self.entered_remainder = True

    def run(self, current: int, target: int, factor: int) -> tuple[int, bool]:
        self.entered_remainder = False
        self.uc.reg_write(UC_X86_REG_XMM0, current)
        self.uc.reg_write(UC_X86_REG_XMM1, target)
        self.uc.reg_write(UC_X86_REG_XMM2, factor)
        stack_pointer = STACK_BASE + 0x10000
        self.uc.mem_write(stack_pointer, struct.pack("<Q", self.sentinel))
        self.uc.reg_write(UC_X86_REG_RSP, stack_pointer)
        self.uc.emu_start(self.start, self.sentinel, count=100000)
        return self.uc.reg_read(UC_X86_REG_XMM0) & 0xFFFFFFFF, self.entered_remainder


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    body_sha = hashlib.sha256(image[RVA:RVA + SIZE]).hexdigest()
    modulus = struct.unpack_from("<I", image, MODULUS_RVA)[0]
    if modulus != 0x43B40000:
        raise SystemExit("modulus is " + hex(modulus) + ", expected 0x43b40000")

    oracle = Oracle(image)
    header = [
        "# payload RVA " + hex(RVA) + " size " + str(SIZE)
        + " body_sha256 " + body_sha,
        "# modulus at " + hex(MODULUS_RVA) + " = " + hex(modulus) + " (360.0)",
        "# the real remainderf at " + hex(REMAINDER_RVA)
        + " executes; nothing is substituted",
        "# NaN current or target excluded",
        "# current target factor | result entered_remainderf",
    ]
    rows = []
    entered = 0
    for current, target, factor in itertools.product(ANGLES, ANGLES, FACTORS):
        if is_nan(current) or is_nan(target):
            continue
        result, hit = oracle.run(current, target, factor)
        if hit:
            entered += 1
        rows.append(format(current, "08x") + " " + format(target, "08x") + " "
                    + format(factor, "08x") + " | " + format(result, "08x")
                    + " " + ("yes" if hit else "no"))
    text = chr(10).join(header + rows) + chr(10)

    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("0xCC40 oracle fixture drift")
        print("0xCC40 oracle verified: " + str(len(rows)) + " vectors, "
              + str(entered) + " entered the real remainderf, body_sha256 "
              + body_sha)
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote " + FIXTURE.name + ": " + str(len(rows)) + " vectors")
    print("body_sha256 " + body_sha)
    print("vectors that entered the real remainderf: " + str(entered)
          + " of " + str(len(rows)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
