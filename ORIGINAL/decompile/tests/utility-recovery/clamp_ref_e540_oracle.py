#!/usr/bin/env python3
"""Replay payload RVA 0xE540 in Unicorn and freeze the observed selection.

0xE540 is a 27-byte leaf reached from 10 callers including the Ragebot entry
at 0x1BD0C0, 30 direct call sites in all. It takes three pointers to float in
RCX, RDX, R8 and returns one of those three pointers in RAX.

    f3 0f 10 09        movss  xmm1, [rcx]        ; a
    f3 0f 10 02        movss  xmm0, [rdx]        ; b
    0f 2f c1           comiss xmm0, xmm1         ; b vs a
    48 0f 47 ca        cmova  rcx, rdx           ; b > a  -> rdx
    41 0f 2f 08        comiss xmm1, [r8]         ; a vs c   (xmm1 is still a)
    49 0f 47 c8        cmova  rcx, r8            ; a > c  -> r8   (overrides)
    48 8b c1           mov    rax, rcx
    c3                 ret

The second comparison uses the ORIGINAL *rcx, not the value selected by the
first, and its assignment overrides the first. No assumption about what that
computes is baked in here: this harness runs the original bytes and records
which pointer came back, and the C++ model is judged against the record.

Executes 27 bytes of the payload inside Unicorn with no OS, no imports and no
writable payload mapping. Nothing is loaded into this process.
"""
from __future__ import annotations

import argparse
import hashlib
import itertools
import json
import struct
from pathlib import Path

from unicorn import Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_READ, UC_PROT_EXEC, UC_PROT_WRITE
from unicorn.x86_const import (UC_X86_REG_RCX, UC_X86_REG_RDX, UC_X86_REG_R8,
                               UC_X86_REG_RAX, UC_X86_REG_RSP)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
RVA = 0xE540
SIZE = 27
FIXTURE = Path(__file__).with_name("clamp_ref_e540_vectors.txt")

CODE_BASE = 0x1000000
DATA_BASE = 0x2000000
STACK_BASE = 0x3000000
SLOT_A = DATA_BASE + 0x100
SLOT_B = DATA_BASE + 0x200
SLOT_C = DATA_BASE + 0x300

# Curated float domain: signs, zeros, denormals, ordinary magnitudes, the
# boundaries the callers plausibly pass (angles, distances, fractions), both
# infinities and both NaN signs. 23 values -> 12,167 exhaustive triples.
VALUES = [
    float("nan"), -float("nan"), float("inf"), -float("inf"),
    0.0, -0.0, 5e-324, -5e-324, 1.1754944e-38, -1.1754944e-38,
    1.0, -1.0, 0.5, -0.5, 2.0, -2.0,
    90.0, -90.0, 180.0, 360.0, 16384.0, 3.4028235e38, -3.4028235e38,
]


def bits(value: float) -> int:
    return struct.unpack("<I", struct.pack("<f", value))[0]


def as_float32(value: float) -> float:
    return struct.unpack("<f", struct.pack("<f", value))[0]


class Oracle:
    def __init__(self, code: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(CODE_BASE, 0x1000, UC_PROT_READ | UC_PROT_EXEC)
        self.uc.mem_map(DATA_BASE, 0x1000, UC_PROT_READ)
        self.uc.mem_map(STACK_BASE, 0x10000, UC_PROT_READ | UC_PROT_WRITE)
        self.uc.mem_write(CODE_BASE, code)
        self.code_end = CODE_BASE + len(code)

    def run(self, a: int, b: int, c: int) -> int:
        """a/b/c are float32 bit patterns. Returns 0, 1 or 2 for which slot came back."""
        self.uc.mem_protect(DATA_BASE, 0x1000, UC_PROT_READ | UC_PROT_WRITE)
        self.uc.mem_write(SLOT_A, struct.pack("<I", a))
        self.uc.mem_write(SLOT_B, struct.pack("<I", b))
        self.uc.mem_write(SLOT_C, struct.pack("<I", c))
        self.uc.mem_protect(DATA_BASE, 0x1000, UC_PROT_READ)
        self.uc.reg_write(UC_X86_REG_RCX, SLOT_A)
        self.uc.reg_write(UC_X86_REG_RDX, SLOT_B)
        self.uc.reg_write(UC_X86_REG_R8, SLOT_C)
        self.uc.reg_write(UC_X86_REG_RSP, STACK_BASE + 0x8000)
        # Stop at the ret rather than executing it: there is no return address.
        self.uc.emu_start(CODE_BASE, self.code_end - 1, count=16)
        returned = self.uc.reg_read(UC_X86_REG_RAX)
        return {SLOT_A: 0, SLOT_B: 1, SLOT_C: 2}[returned]


def vectors():
    for a, b, c in itertools.product(VALUES, repeat=3):
        yield bits(a), bits(b), bits(c)


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    code = image[RVA:RVA + SIZE]
    body_sha = hashlib.sha256(code).hexdigest()

    oracle = Oracle(code)
    lines = [f"# payload RVA {RVA:#x} size {SIZE} body_sha256 {body_sha}\n",
             "# a_bits b_bits c_bits selected_slot\n"]
    counts = {0: 0, 1: 0, 2: 0}
    for a, b, c in vectors():
        slot = oracle.run(a, b, c)
        counts[slot] += 1
        lines.append(f"{a:08x} {b:08x} {c:08x} {slot}\n")
    text = "".join(lines)

    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit(f"missing {FIXTURE}")
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("0xE540 oracle fixture drift")
        print(f"0xE540 oracle verified: {sum(counts.values())} vectors, "
              f"body_sha256 {body_sha}")
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print(f"wrote {FIXTURE.name}: {sum(counts.values())} vectors")
    print(f"body_sha256 {body_sha}")
    print(f"selected slot 0 (value): {counts[0]}")
    print(f"selected slot 1 (low):   {counts[1]}")
    print(f"selected slot 2 (high):  {counts[2]}")
    print(json.dumps({"rva": hex(RVA), "size": SIZE, "body_sha256": body_sha,
                      "vectors": sum(counts.values()), "counts": counts}))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
