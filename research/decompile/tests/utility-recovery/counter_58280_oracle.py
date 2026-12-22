#!/usr/bin/env python3
"""Replay payload RVA 0x58280 in Unicorn and freeze the observed counter transition.

0x58280 is a 53-byte leaf with 66 direct call sites and no closure callees. It
takes one byte-sized flag in CL and mutates a single 32-bit global. Every
RIP-relative operand in it resolves to the same address, 0x7EA560:

    88 4c 24 08        mov    [rsp+8], cl        ; spill the flag
    0f b6 44 24 08     movzx  eax, byte [rsp+8]  ; read it back
    85 c0              test   eax, eax
    74 10              je     .decrement
    8b 05 cd 22 79 00  mov    eax, [rip+...]     ; -> 0x7EA560
    ff c0              inc    eax
    89 05 c5 22 79 00  mov    [rip+...], eax     ; -> 0x7EA560
    eb 19              jmp    .done
  .decrement:
    83 3d bc 22 79 00 00  cmp dword [rip+...], 0 ; -> 0x7EA560
    74 0e              je     .done
    8b 05 b4 22 79 00  mov    eax, [rip+...]     ; -> 0x7EA560
    ff c8              dec    eax
    89 05 ac 22 79 00  mov    [rip+...], eax     ; -> 0x7EA560
  .done:
    c3                 ret

No assumption about saturation, wraparound or signedness is baked in here.
The harness seeds the global, runs the original bytes, and records what the
global became. The C++ model is judged against that record.

Executes 53 bytes of the payload inside Unicorn with no OS and no imports.
"""
from __future__ import annotations

import argparse
import hashlib
import itertools
import struct
from pathlib import Path

from unicorn import Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_PROT_READ, UC_PROT_EXEC
from unicorn.x86_const import UC_X86_REG_RCX, UC_X86_REG_RSP

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
RVA = 0x58280
SIZE = 53
COUNTER_RVA = 0x7EA560
FIXTURE = Path(__file__).with_name("counter_58280_vectors.txt")

# The payload is mapped at its own RVAs so the function's RIP-relative
# displacements land on the real global address without rewriting any bytes.
IMAGE_BASE = 0x10000000
STACK_BASE = 0x70000000
PAGE = 0x1000

# Counter seeds: the saturation edge, ordinary depths, both signed extremes and
# the unsigned wrap boundary. Flags: every byte value, since the function
# movzx-es a spilled byte rather than testing a bool.
COUNTERS = [0, 1, 2, 3, 7, 0x7F, 0x80, 0xFF, 0x100, 0x7FFFFFFE, 0x7FFFFFFF,
            0x80000000, 0x80000001, 0xFFFFFFFE, 0xFFFFFFFF]
FLAGS = list(range(256))


class Oracle:
    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        code_page = (RVA // PAGE) * PAGE
        self.uc.mem_map(IMAGE_BASE + code_page, PAGE, UC_PROT_READ | UC_PROT_EXEC)
        self.uc.mem_write(IMAGE_BASE + code_page, image[code_page:code_page + PAGE])
        counter_page = (COUNTER_RVA // PAGE) * PAGE
        self.counter_page = IMAGE_BASE + counter_page
        self.uc.mem_map(self.counter_page, PAGE, UC_PROT_ALL)
        self.uc.mem_write(self.counter_page, image[counter_page:counter_page + PAGE])
        self.uc.mem_map(STACK_BASE, 0x10000, UC_PROT_ALL)
        self.counter_address = IMAGE_BASE + COUNTER_RVA
        self.start = IMAGE_BASE + RVA
        self.stop = self.start + SIZE - 1  # stop at the ret, do not execute it

    def run(self, flag: int, counter: int) -> int:
        self.uc.mem_write(self.counter_address, struct.pack("<I", counter))
        self.uc.reg_write(UC_X86_REG_RCX, flag)
        self.uc.reg_write(UC_X86_REG_RSP, STACK_BASE + 0x8000)
        self.uc.emu_start(self.start, self.stop, count=64)
        return struct.unpack("<I", self.uc.mem_read(self.counter_address, 4))[0]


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
             f"# global {COUNTER_RVA:#x}\n",
             "# flag counter_before counter_after\n"]
    changed = 0
    for flag, counter in itertools.product(FLAGS, COUNTERS):
        after = oracle.run(flag, counter)
        if after != counter:
            changed += 1
        lines.append(f"{flag:02x} {counter:08x} {after:08x}\n")
    text = "".join(lines)

    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit(f"missing {FIXTURE}")
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("0x58280 oracle fixture drift")
        print(f"0x58280 oracle verified: {len(FLAGS) * len(COUNTERS)} vectors, "
              f"body_sha256 {body_sha}")
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print(f"wrote {FIXTURE.name}: {len(FLAGS) * len(COUNTERS)} vectors")
    print(f"body_sha256 {body_sha}")
    print(f"vectors that changed the global: {changed}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
