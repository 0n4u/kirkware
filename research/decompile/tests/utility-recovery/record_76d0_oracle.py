#!/usr/bin/env python3
"""Replay payload RVA 0x76D0 in Unicorn and freeze the record it builds.

0x76D0 is a 67-byte leaf called by ESP option processing at 0x30E10. It takes
three pointers -- RCX destination, RDX point A, R8 point B -- and writes a
record, returning nothing the caller uses:

    movsd xmm0, [rdx]        / mov [rcx], xmm0      ; dest[0..1] = a.x, a.y
    mov   eax, [rdx+8]       / mov [rcx+8], eax     ; dest[2]   = a.z
    movss xmm0, [r8]         / subss xmm0, [rdx]    ; b.x - a.x
    movss xmm2, [r8+4]       / subss xmm2, [rdx+4]  ; b.y - a.y
    movss xmm1, [r8+8]       / subss xmm1, [rdx+8]  ; b.z - a.z
    movss [rcx+0x10], xmm0                          ; dest+0x10 = dx
    movss [rcx+0x14], xmm2                          ; dest+0x14 = dy
    movss [rcx+0x18], xmm1                          ; dest+0x18 = dz
    mov   word [rcx+0x48], 0x101                    ; two bytes, both 1
    ret

The subtraction direction is B minus A, and the deltas land at +0x10/+0x14/
+0x18 while the copied point lands at +0. Nothing else in the 0x50-byte window
is touched, which the fixture records byte for byte: the destination is
prefilled with 0xCD and the whole window is frozen, so a stray or missing write
shows up as a concrete byte offset rather than a value comparison that happens
to pass.

RAX on return holds a.z zero-extended, an artifact of the copy (`mov eax,
[rdx+8]`); no caller reads it and the recovered model returns void. It is not
recorded.

Two domains:

  A. 4^6 = 4,096 vectors over [0, 1, -1, 0.1] for all six components. The
     destination window catches a wrong slot, a wrong offset and a wrong
     subtraction direction.
  B. 36 targeted specials: each of the six component slots is set in turn to
     -0.0, +inf, -inf, FLT_MAX, the smallest denormal and a quiet NaN, with the
     other five held at a distinct fixed pattern. At most one NaN is present in
     any vector, so the emulator's two-NaN payload divergence cannot arise.
"""
from __future__ import annotations

import argparse
import hashlib
import itertools
import struct
from pathlib import Path

from unicorn import (Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_PROT_READ,
                     UC_PROT_EXEC)
from unicorn.x86_const import (UC_X86_REG_R8, UC_X86_REG_RCX, UC_X86_REG_RDX,
                               UC_X86_REG_RSP)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
RVA = 0x76D0
SIZE = 67
FIXTURE = Path(__file__).with_name("record_76d0_vectors.txt")

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
DATA_BASE = 0x60000000
STACK_BASE = 0x70000000
SENTINEL_BASE = 0x7F000000
PAGE = 0x1000
DEST = DATA_BASE + 0x100
POINT_A = DATA_BASE + 0x200
POINT_B = DATA_BASE + 0x220
WINDOW = 0x50

VALUES = [0x00000000,  # 0.0
          0x3F800000,  # 1.0
          0xBF800000,  # -1.0
          0x3DCCCCCD]  # 0.1

SPECIALS = [0x80000000,  # -0.0
            0x7F800000,  # +inf
            0xFF800000,  # -inf
            0x7F7FFFFF,  # FLT_MAX
            0x00000001,  # smallest denormal
            0x7FC00000]  # quiet NaN

BASE_PATTERN = (0x40000000,  # 2.0
                0xC0400000,  # -3.0
                0x40800000,  # 4.0
                0x40A00000,  # 5.0
                0xC0C00000,  # -6.0
                0x40E00000)  # 7.0


class Oracle:
    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_READ | UC_PROT_EXEC)
        self.uc.mem_write(IMAGE_BASE, image[:IMAGE_SPAN])
        self.uc.mem_map(DATA_BASE, PAGE, UC_PROT_ALL)
        self.uc.mem_map(STACK_BASE, 0x10000, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, PAGE, UC_PROT_ALL)
        self.start = IMAGE_BASE + RVA
        self.sentinel = SENTINEL_BASE

    def run(self, a, b) -> bytes:
        self.uc.mem_write(DEST, b"\xCD" * WINDOW)
        self.uc.mem_write(POINT_A, struct.pack("<3I", *a))
        self.uc.mem_write(POINT_B, struct.pack("<3I", *b))
        self.uc.reg_write(UC_X86_REG_RCX, DEST)
        self.uc.reg_write(UC_X86_REG_RDX, POINT_A)
        self.uc.reg_write(UC_X86_REG_R8, POINT_B)
        stack_pointer = STACK_BASE + 0x8000
        self.uc.mem_write(stack_pointer, struct.pack("<Q", self.sentinel))
        self.uc.reg_write(UC_X86_REG_RSP, stack_pointer)
        self.uc.emu_start(self.start, self.sentinel, count=4096)
        return self.uc.mem_read(DEST, WINDOW)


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

    def emit(a, b) -> None:
        window = oracle.run(a, b)
        rows.append(" ".join(format(value, "08x") for value in a + b)
                    + " | " + window.hex())

    for values in itertools.product(VALUES, repeat=6):
        emit(values[:3], values[3:])

    domain_a = len(rows)

    for slot in range(6):
        for special in SPECIALS:
            values = list(BASE_PATTERN)
            values[slot] = special
            emit(values[:3], values[3:])

    header = [
        "# payload RVA " + hex(RVA) + " size " + str(SIZE)
        + " body_sha256 " + body_sha,
        "# dest window " + str(WINDOW) + " bytes prefilled with 0xCD",
        "# dest[0..2] = a; dest+0x10/+0x14/+0x18 = b-a; dest+0x48 = 01 01",
        "# domain A: 4^6 over all six components, " + str(domain_a) + " vectors",
        "# domain B: 36 one-slot specials, " + str(len(rows) - domain_a)
        + " vectors",
        "# ax ay az bx by bz | destination_window_hex",
    ]
    text = chr(10).join(header + rows) + chr(10)

    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("0x76D0 oracle fixture drift")
        print("0x76D0 oracle verified: " + str(len(rows)) + " vectors, "
              + str(WINDOW) + "-byte window, body_sha256 " + body_sha)
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote " + FIXTURE.name + ": " + str(len(rows)) + " vectors")
    print("body_sha256 " + body_sha)
    print("domain A " + str(domain_a) + ", domain B " + str(len(rows) - domain_a))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
