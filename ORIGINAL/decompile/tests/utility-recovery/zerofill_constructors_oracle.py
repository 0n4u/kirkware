#!/usr/bin/env python3
"""Replay payload RVAs 0x190C0, 0x96F0 and 0x9710 in Unicorn and freeze the
records they clear.

All three are zero-fill constructors: they take one pointer in RCX, store zero
qwords and dwords into it and return the pointer in RAX. They differ only in
granularity, which is the whole contract -- the gaps between the stores are
*not* written:

  A. 0x190C0, 13 bytes: qword at +0, qword at +8.                window 0x20
  B. 0x96F0,  24 bytes: qword at +0/+8/+0x10/+0x18, dword +0x20.
                       That covers +0x00..0x23 contiguously; only +0x24.. is
                       untouched.                                window 0x28
  C. 0x9710,  33 bytes: qword at +0/+0x10/+0x20/+0x30, dword at
                       +8/+0x18/+0x28/+0x38.                     window 0x40

0x9710 therefore leaves four 4-byte gaps (0x0C, 0x1C, 0x2C, 0x3C), while
0x96F0 has none. Compilers emit the interleaved 0x9710 shape when a struct
pairs 8-byte members with 4-byte members, but what the struct holds is not
established here.

The destination is prefilled with a non-zero pattern and the whole window is
frozen, so an over-write shows up as a zeroed gap and an under-write as a
surviving pattern byte. Eight start alignments are used because callers pass
stack slots, which are not all 8-byte aligned; the original uses plain
qword/dword stores and does not require alignment.

The return value is recorded too. It is the destination pointer, and although
none of the observed call sites consumes it, `mov rax, rcx` is part of the
contract; the model returns it and the replay test asserts it.
"""
from __future__ import annotations

import argparse
import hashlib
import struct
from pathlib import Path

from unicorn import (Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_PROT_READ,
                     UC_PROT_EXEC)
from unicorn.x86_const import UC_X86_REG_RAX, UC_X86_REG_RCX, UC_X86_REG_RSP

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
FIXTURE = Path(__file__).with_name("zerofill_constructors_vectors.txt")

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
DATA_BASE = 0x60000000
STACK_BASE = 0x70000000
SENTINEL_BASE = 0x7F000000
PAGE = 0x1000
DEST = DATA_BASE + 0x100

# rva, size, recorded window (covers every store plus untouched slack)
FUNCTIONS = [(0x190C0, 13, 0x20),
             (0x96F0, 24, 0x28),
             (0x9710, 33, 0x40)]

PREFILLS = (0xCD, 0xFF, 0xA5, 0x5A)
ALIGNMENTS = range(8)


class Oracle:
    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_READ | UC_PROT_EXEC)
        self.uc.mem_write(IMAGE_BASE, image[:IMAGE_SPAN])
        self.uc.mem_map(DATA_BASE, PAGE, UC_PROT_ALL)
        self.uc.mem_map(STACK_BASE, 0x10000, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, PAGE, UC_PROT_ALL)
        self.sentinel = SENTINEL_BASE

    def run(self, rva: int, delta: int, prefill: int, window: int):
        destination = DEST + delta
        self.uc.mem_write(destination, bytes([prefill]) * window)
        self.uc.reg_write(UC_X86_REG_RCX, destination)
        self.uc.reg_write(UC_X86_REG_RAX, 0xDEADBEEFDEADBEEF)
        stack_pointer = STACK_BASE + 0x8000
        self.uc.mem_write(stack_pointer, struct.pack("<Q", self.sentinel))
        self.uc.reg_write(UC_X86_REG_RSP, stack_pointer)
        self.uc.emu_start(IMAGE_BASE + rva, self.sentinel, count=4096)
        cleared = self.uc.mem_read(destination, window)
        returned = self.uc.reg_read(UC_X86_REG_RAX)
        return cleared, returned == destination


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")

    hashes = {rva: hashlib.sha256(image[rva:rva + size]).hexdigest()
              for rva, size, _ in FUNCTIONS}

    oracle = Oracle(image)
    rows = []
    for rva, _, window in FUNCTIONS:
        for delta in ALIGNMENTS:
            for prefill in PREFILLS:
                cleared, returned = oracle.run(rva, delta, prefill, window)
                rows.append(f"{rva:06x} {delta} {prefill:02x} | "
                            + cleared.hex() + " " + ("yes" if returned else "no"))

    header = [
        "# payload RVAs 0x190c0 (13B), 0x96f0 (24B), 0x9710 (33B)",
        "# body_sha256 " + " ".join(f"{rva:06x}={hashes[rva]}" for rva, _, _ in FUNCTIONS),
        "# windows: 0x190c0=0x20, 0x96f0=0x28, 0x9710=0x40; prefilled, not zeroed",
        "# 0x9710 leaves 4-byte gaps at +0x0c/+0x1c/+0x2c/+0x3c; 0x96f0 has none",
        "# rva delta prefill | cleared_window_hex returned_dest",
    ]
    text = chr(10).join(header + rows) + chr(10)

    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("zero-fill constructor fixture drift")
        print("zero-fill oracle verified: " + str(len(rows)) + " vectors, "
              + str(len(FUNCTIONS)) + " functions")
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote " + FIXTURE.name + ": " + str(len(rows)) + " vectors")
    for rva, size, window in FUNCTIONS:
        print(f"  0x{rva:06X} {size}B body_sha256 {hashes[rva]} window 0x{window:X}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
