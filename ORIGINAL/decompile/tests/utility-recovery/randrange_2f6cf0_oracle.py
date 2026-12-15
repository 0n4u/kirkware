#!/usr/bin/env python3
"""Replay payload RVA 0x2F6CF0 in Unicorn and freeze the observed value.

0x2F6CF0 is a 67-byte leaf called by the Anti-aim entry at 0x2F7110. It takes
two floats in XMM0 and XMM1 and returns a float in XMM0:

    movaps xmm6, xmm1            ; b
    movaps xmm7, xmm0            ; a
    call   0x4C241C              ; rand
    xorps  xmm0, xmm0
    subss  xmm6, xmm7            ; b - a
    cvtsi2ss xmm0, eax           ; (float)rand()
    divss  xmm0, [rip+0x38CA00]  ; / 32767.0   (the constant is 0x46FFFE00)
    mulss  xmm0, xmm6            ; * (b - a)
    addss  xmm0, xmm7            ; + a
    ret

So it is a uniform random float in [a, b]. Two facts were read out of the image
rather than assumed: the divisor at RVA 0x68371C is 0x46FFFE00, exactly
32767.0, and 0x4C241C is MSVC's rand -- an LCG, state * 0x343FD + 0x269EC3,
returning (state >> 16) & 0x7FFF -- which the CRT FLIRT pass independently
named `rand`.

SUBSTITUTED DEPENDENCY. rand reaches its state through 0x4DE8B8, the per-thread
data block, which needs TLS that Unicorn has no OS to provide. So the harness
replaces the 5-byte `call 0x4C241C` at 0x2F6D04 with `mov eax, ecx` plus three
one-byte nops and supplies the substituted value in ECX, which the function
never touches. The patch is written once into the emulator's copy and the value
varies by register; no payload byte on disk is touched.

An earlier version patched `mov eax, imm32` per vector instead, and every
vector came back equal to `low`. Unicorn caches translated blocks, so after the
first vector -- which happened to substitute zero -- the cached translation kept
feeding eax = 0 and the random term vanished. Varying a register rather than an
immediate removes the whole class of problem. That this fixture covers
0x2F6CF0's arithmetic and not rand's is the point of the substitution.

NaN operands are excluded: `subss xmm6, xmm7` and `addss xmm0, xmm7` would each
see two NaNs when a is NaN, and Unicorn picks the wrong NaN payload there. See
nan_payload_probe.cpp. Infinities are kept -- inf minus inf produces a NaN from
non-NaN operands, which the emulator handles correctly.
"""
from __future__ import annotations

import argparse
import hashlib
import itertools
import struct
from pathlib import Path

from unicorn import Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_PROT_READ, UC_PROT_EXEC
from unicorn.x86_const import (UC_X86_REG_XMM0, UC_X86_REG_XMM1, UC_X86_REG_RSP,
                               UC_X86_REG_ECX)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
RVA = 0x2F6CF0
SIZE = 67
CALL_SITE = 0x2F6D04          # call 0x4C241C, five bytes
DIVISOR_RVA = 0x68371C
FIXTURE = Path(__file__).with_name("randrange_2f6cf0_vectors.txt")

IMAGE_BASE = 0x10000000
STACK_BASE = 0x70000000
SENTINEL_BASE = 0x7F000000
PAGE = 0x1000

# rand() returns 15 bits: both ends, both midpoints, and a few interior values.
RAND_VALUES = [0, 1, 2, 8191, 16383, 16384, 24575, 32765, 32766, 32767]
BOUNDS = [0x00000000,  # 0.0
          0x80000000,  # -0.0
          0x3F800000,  # 1.0
          0xBF800000,  # -1.0
          0x42B40000,  # 90.0
          0xC2B40000,  # -90.0
          0x43340000,  # 180.0
          0x3DCCCCCD,  # 0.1
          0x7F7FFFFF,  # FLT_MAX
          0xFF7FFFFF,  # -FLT_MAX
          0x7F800000,  # +inf
          0xFF800000,  # -inf
          0x00000001]  # smallest denormal


def is_nan(bits: int) -> bool:
    return (bits & 0x7F800000) == 0x7F800000 and (bits & 0x007FFFFF) != 0


class Oracle:
    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        code_page = (RVA // PAGE) * PAGE
        self.code_base = IMAGE_BASE + code_page
        self.uc.mem_map(self.code_base, PAGE, UC_PROT_ALL)
        self.uc.mem_write(self.code_base, image[code_page:code_page + PAGE])
        divisor_page = (DIVISOR_RVA // PAGE) * PAGE
        self.uc.mem_map(IMAGE_BASE + divisor_page, PAGE, UC_PROT_READ)
        self.uc.mem_write(IMAGE_BASE + divisor_page,
                          image[divisor_page:divisor_page + PAGE])
        self.uc.mem_map(STACK_BASE, 0x10000, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, PAGE, UC_PROT_ALL)
        self.call_address = IMAGE_BASE + CALL_SITE
        self.start = IMAGE_BASE + RVA
        self.sentinel = SENTINEL_BASE

    def patch_call_site(self) -> None:
        # mov eax, ecx (89 c8) then three nops: five bytes, exactly the width
        # of the call, so nothing after it shifts. Written once, before any
        # emulation, because Unicorn caches translated blocks.
        self.uc.mem_write(self.call_address, bytes([0x89, 0xC8, 0x90, 0x90, 0x90]))

    def run(self, a_bits: int, b_bits: int, random_value: int) -> int:
        self.uc.reg_write(UC_X86_REG_ECX, random_value)
        self.uc.reg_write(UC_X86_REG_XMM0, a_bits)
        self.uc.reg_write(UC_X86_REG_XMM1, b_bits)
        stack_pointer = STACK_BASE + 0x8000
        self.uc.mem_write(stack_pointer, struct.pack("<Q", self.sentinel))
        self.uc.reg_write(UC_X86_REG_RSP, stack_pointer)
        self.uc.emu_start(self.start, self.sentinel, count=64)
        return self.uc.reg_read(UC_X86_REG_XMM0) & 0xFFFFFFFF


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    body_sha = hashlib.sha256(image[RVA:RVA + SIZE]).hexdigest()
    divisor = struct.unpack_from("<I", image, DIVISOR_RVA)[0]
    if divisor != 0x46FFFE00:
        raise SystemExit(f"divisor is {divisor:#x}, expected 0x46fffe00")

    oracle = Oracle(image)
    oracle.patch_call_site()
    lines = [f"# payload RVA {RVA:#x} size {SIZE} body_sha256 {body_sha}\n",
             f"# divisor at {DIVISOR_RVA:#x} = {divisor:#010x} (32767.0)\n",
             f"# rand() substituted at the call site {CALL_SITE:#x}; NaN bounds excluded\n",
             "# a_bits b_bits rand | result_bits\n"]
    count = 0
    for a_bits, b_bits, random_value in itertools.product(
            BOUNDS, BOUNDS, RAND_VALUES):
        if is_nan(a_bits) or is_nan(b_bits):
            continue
        result = oracle.run(a_bits, b_bits, random_value)
        count += 1
        lines.append(f"{a_bits:08x} {b_bits:08x} {random_value:04x} | {result:08x}\n")
    text = "".join(lines)

    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit(f"missing {FIXTURE}")
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("0x2F6CF0 oracle fixture drift")
        print(f"0x2F6CF0 oracle verified: {count} vectors, body_sha256 {body_sha}")
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print(f"wrote {FIXTURE.name}: {count} vectors")
    print(f"body_sha256 {body_sha}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
