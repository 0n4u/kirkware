#!/usr/bin/env python3
"""Replay payload RVA 0x1A21B0 in Unicorn and freeze the observed state reset.

0x1A21B0 is a 68-byte leaf with 2 direct call sites and no closure callees. It
takes no arguments and writes only globals. Every RIP-relative operand was
resolved from the disassembly:

    mov  rax, [rip+...]            ; read  0xB69BB0   (range begin)
    cmp  rax, [rip+...]            ; cmp   0xB69BB8   (range end)
    je   skip
    mov  [rip+...], rax            ; write 0xB69BB8 = begin   (truncate range)
  skip:
    mov  dword [rip+...], 0        ; write 0xB69C50
    mov  dword [rip+...], 0x42200000 ; write 0xB69C94  (40.0f)
    mov  byte  [rip+...], 0        ; write 0xB69C88
    mov  dword [rip+...], 0        ; write 0xB69C8C
    mov  byte  [rip+...], 0        ; write 0xB69C90

The branch only skips a store that would have written the value already there,
so it is not observable in memory; the five writes after it are unconditional.
Both facts are recorded by seeding every slot with a distinguishable value and
dumping all seven afterwards, rather than argued from the listing.

Executes 68 bytes of the payload inside Unicorn with no OS and no imports.
"""
from __future__ import annotations

import argparse
import hashlib
import itertools
import struct
from pathlib import Path

from unicorn import Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_PROT_READ, UC_PROT_EXEC
from unicorn.x86_const import UC_X86_REG_RSP

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
RVA = 0x1A21B0
SIZE = 68
FIXTURE = Path(__file__).with_name("reset_1a21b0_vectors.txt")

RANGE_BEGIN = 0xB69BB0
RANGE_END = 0xB69BB8
SLOT_C50 = 0xB69C50
SLOT_C88 = 0xB69C88
SLOT_C8C = 0xB69C8C
SLOT_C90 = 0xB69C90
SLOT_C94 = 0xB69C94

IMAGE_BASE = 0x10000000
# Dedicated page for the stop address: deriving it from the code page can
# land on the function itself when the function starts 0xF00 into that page.
SENTINEL_BASE = 0x7F000000
STACK_BASE = 0x70000000
PAGE = 0x1000

POINTERS = [(0x1111222233334444, 0x1111222233334444),  # already equal
            (0x1111222233334444, 0x5555666677778888),  # differ
            (0x0000000000000000, 0xFFFFFFFFFFFFFFFF),
            (0xFFFFFFFFFFFFFFFF, 0x0000000000000000)]
PRIORS = [(0x00000000, 0x00, 0x00000000, 0x00, 0x00000000),
          (0xDEADBEEF, 0xAB, 0xFEEDFACE, 0xCD, 0x7FC00000),
          (0xFFFFFFFF, 0xFF, 0xFFFFFFFF, 0xFF, 0xFFFFFFFF),
          (0x00000001, 0x01, 0x00000001, 0x01, 0x42200000)]


class Oracle:
    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        code_page = (RVA // PAGE) * PAGE
        self.uc.mem_map(IMAGE_BASE + code_page, PAGE, UC_PROT_READ | UC_PROT_EXEC)
        self.uc.mem_write(IMAGE_BASE + code_page, image[code_page:code_page + PAGE])
        # 0xB69BB0 and 0xB69C94 share one page; map it writable from the image.
        data_page = (RANGE_BEGIN // PAGE) * PAGE
        assert (SLOT_C94 // PAGE) * PAGE == data_page
        self.uc.mem_map(IMAGE_BASE + data_page, PAGE, UC_PROT_ALL)
        self.uc.mem_write(IMAGE_BASE + data_page, image[data_page:data_page + PAGE])
        self.uc.mem_map(STACK_BASE, 0x10000, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, PAGE, UC_PROT_ALL)
        self.sentinel = SENTINEL_BASE
        self.start = IMAGE_BASE + RVA

    def run(self, begin, end, priors):
        at = lambda rva: IMAGE_BASE + rva
        self.uc.mem_write(at(RANGE_BEGIN), struct.pack("<Q", begin))
        self.uc.mem_write(at(RANGE_END), struct.pack("<Q", end))
        c50, c88, c8c, c90, c94 = priors
        self.uc.mem_write(at(SLOT_C50), struct.pack("<I", c50))
        self.uc.mem_write(at(SLOT_C88), struct.pack("<B", c88))
        self.uc.mem_write(at(SLOT_C8C), struct.pack("<I", c8c))
        self.uc.mem_write(at(SLOT_C90), struct.pack("<B", c90))
        self.uc.mem_write(at(SLOT_C94), struct.pack("<I", c94))
        stack_pointer = STACK_BASE + 0x8000
        self.uc.mem_write(stack_pointer, struct.pack("<Q", self.sentinel))
        self.uc.reg_write(UC_X86_REG_RSP, stack_pointer)
        self.uc.emu_start(self.start, self.sentinel, count=64)
        return (struct.unpack("<Q", self.uc.mem_read(at(RANGE_BEGIN), 8))[0],
                struct.unpack("<Q", self.uc.mem_read(at(RANGE_END), 8))[0],
                struct.unpack("<I", self.uc.mem_read(at(SLOT_C50), 4))[0],
                struct.unpack("<B", self.uc.mem_read(at(SLOT_C88), 1))[0],
                struct.unpack("<I", self.uc.mem_read(at(SLOT_C8C), 4))[0],
                struct.unpack("<B", self.uc.mem_read(at(SLOT_C90), 1))[0],
                struct.unpack("<I", self.uc.mem_read(at(SLOT_C94), 4))[0])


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
             f"# globals begin {RANGE_BEGIN:#x} end {RANGE_END:#x} "
             f"c50 {SLOT_C50:#x} c88 {SLOT_C88:#x} c8c {SLOT_C8C:#x} "
             f"c90 {SLOT_C90:#x} c94 {SLOT_C94:#x}\n",
             "# begin end c50 c88 c8c c90 c94 | begin end c50 c88 c8c c90 c94\n"]
    count = 0
    for (begin, end), priors in itertools.product(POINTERS, PRIORS):
        after = oracle.run(begin, end, priors)
        count += 1
        lines.append(f"{begin:016x} {end:016x} {priors[0]:08x} {priors[1]:02x} "
                     f"{priors[2]:08x} {priors[3]:02x} {priors[4]:08x} | "
                     f"{after[0]:016x} {after[1]:016x} {after[2]:08x} "
                     f"{after[3]:02x} {after[4]:08x} {after[5]:02x} {after[6]:08x}\n")
    text = "".join(lines)

    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit(f"missing {FIXTURE}")
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("0x1A21B0 oracle fixture drift")
        print(f"0x1A21B0 oracle verified: {count} states, body_sha256 {body_sha}")
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print(f"wrote {FIXTURE.name}: {count} states")
    print(f"body_sha256 {body_sha}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
