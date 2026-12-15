#!/usr/bin/env python3
"""Replay payload RVA 0x2E3F00 in Unicorn and freeze the observed publish.

0x2E3F00 is a 116-byte leaf with 2 direct call sites and no closure callees.
Every RIP-relative operand resolves to one of three slots:

    0x80A940  lock word (32-bit)
    0x80A948  published byte
    0x80A950  published qword

It is a test-and-test-and-set spinlock around a two-field publish:

    mov  ecx, 1
    mov  eax, ecx
    xchg [0x80A940], eax        ; try to take the lock
    test eax, eax / je .taken   ; zero means it was free
  .busy:                        ; read-only spin with pause backoff, the delay
    ...                         ; doubling up to a cap of 0x40, then xchg again
  .taken:
    movzx eax, byte [rdx]       ; publish byte  <- record[0]
    mov   [0x80A948], al
    mov   rax, [rdx+8]          ; publish qword <- record[8]
    mov   [0x80A950], rax
    mov   dword [0x80A940], 0   ; release
    ret

Scope of this fixture, stated plainly: only the UNCONTENDED path is replayable.
With the lock already held there is no second thread to release it, so the spin
cannot terminate -- which this harness demonstrates rather than assumes, by
seeding the lock to 1 and showing the emulation exhausts its instruction budget
instead of reaching the return. The backoff ladder, its 0x40 cap and the retry
xchg are therefore recovered from the disassembly and NOT covered by vectors.
The published values and the release are fully covered.

Executes 116 bytes of the payload inside Unicorn with no OS and no imports.
"""
from __future__ import annotations

import argparse
import hashlib
import itertools
import struct
from pathlib import Path

from unicorn import Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_PROT_READ, UC_PROT_EXEC
from unicorn.x86_const import UC_X86_REG_RDX, UC_X86_REG_RSP

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
RVA = 0x2E3F00
SIZE = 116
LOCK = 0x80A940
SLOT_BYTE = 0x80A948
SLOT_QWORD = 0x80A950
FIXTURE = Path(__file__).with_name("publish_2e3f00_vectors.txt")

IMAGE_BASE = 0x10000000
RECORD_BASE = 0x60000000
# Dedicated page for the stop address: deriving it from the code page can
# land on the function itself when the function starts 0xF00 into that page.
SENTINEL_BASE = 0x7F000000
STACK_BASE = 0x70000000
PAGE = 0x1000
BUDGET = 512
WINDOW = 0x20
FILLER = 0xCD

RECORD_BYTES = [0x00, 0x01, 0x7F, 0x80, 0xFF]
RECORD_QWORDS = [0x0000000000000000, 0x0000000000000001,
                 0x00000000DEADBEEF, 0x7FFFFFFFFFFFFFFF,
                 0x8000000000000000, 0xFFFFFFFFFFFFFFFF]
PRIORS = [(0x00, 0x0000000000000000),
          (0xAB, 0x1111222233334444),
          (0xFF, 0xFFFFFFFFFFFFFFFF)]


class Oracle:
    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        code_page = (RVA // PAGE) * PAGE
        self.uc.mem_map(IMAGE_BASE + code_page, PAGE, UC_PROT_READ | UC_PROT_EXEC)
        self.uc.mem_write(IMAGE_BASE + code_page, image[code_page:code_page + PAGE])
        data_page = (LOCK // PAGE) * PAGE
        assert (SLOT_QWORD // PAGE) * PAGE == data_page
        self.uc.mem_map(IMAGE_BASE + data_page, PAGE, UC_PROT_ALL)
        self.uc.mem_write(IMAGE_BASE + data_page, image[data_page:data_page + PAGE])
        self.uc.mem_map(RECORD_BASE, PAGE, UC_PROT_ALL)
        self.uc.mem_map(STACK_BASE, 0x10000, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, PAGE, UC_PROT_ALL)
        self.sentinel = SENTINEL_BASE
        self.start = IMAGE_BASE + RVA

    def _seed(self, lock, record_byte, record_qword, priors):
        at = lambda rva: IMAGE_BASE + rva
        self.uc.mem_write(at(LOCK), bytes([FILLER]) * WINDOW)
        self.uc.mem_write(at(LOCK), struct.pack("<I", lock))
        self.uc.mem_write(at(SLOT_BYTE), struct.pack("<B", priors[0]))
        self.uc.mem_write(at(SLOT_QWORD), struct.pack("<Q", priors[1]))
        self.uc.mem_write(RECORD_BASE, struct.pack("<B", record_byte))
        self.uc.mem_write(RECORD_BASE + 8, struct.pack("<Q", record_qword))
        self.uc.reg_write(UC_X86_REG_RDX, RECORD_BASE)
        stack_pointer = STACK_BASE + 0x8000
        self.uc.mem_write(stack_pointer, struct.pack("<Q", self.sentinel))
        self.uc.reg_write(UC_X86_REG_RSP, stack_pointer)

    def run(self, record_byte, record_qword, priors):
        self._seed(0, record_byte, record_qword, priors)
        self.uc.emu_start(self.start, self.sentinel, count=BUDGET)
        # The whole 0x20-byte window from the lock, so a write of the right
        # value at the wrong offset or width shows up as a mismatch.
        return bytes(self.uc.mem_read(IMAGE_BASE + LOCK, WINDOW))

    def spins_when_held(self) -> bool:
        """True when a held lock prevents the function from returning."""
        self._seed(1, 0x5A, 0x1234, (0, 0))
        self.uc.emu_start(self.start, self.sentinel, count=BUDGET)
        # Reaching the sentinel means it returned; exhausting the budget leaves
        # RIP inside the spin instead.
        from unicorn.x86_const import UC_X86_REG_RIP
        return self.uc.reg_read(UC_X86_REG_RIP) != self.sentinel


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    body_sha = hashlib.sha256(image[RVA:RVA + SIZE]).hexdigest()

    oracle = Oracle(image)
    held = oracle.spins_when_held()
    if not held:
        raise SystemExit("a held lock did not block the return; the contended "
                         "path assumption in this harness is wrong")

    lines = [f"# payload RVA {RVA:#x} size {SIZE} body_sha256 {body_sha}\n",
             f"# lock {LOCK:#x} byte {SLOT_BYTE:#x} qword {SLOT_QWORD:#x}\n",
             f"# uncontended path only; a held lock blocks the return within "
             f"{BUDGET} instructions\n",
             f"# filler {FILLER:#04x} across the {WINDOW:#x}-byte window; "
             f"untouched bytes stay filler" + chr(10),
             "# rec_byte rec_qword prior_byte prior_qword | window_hex" + chr(10)]
    count = 0
    for record_byte, record_qword, priors in itertools.product(
            RECORD_BYTES, RECORD_QWORDS, PRIORS):
        window = oracle.run(record_byte, record_qword, priors)
        count += 1
        lines.append(f"{record_byte:02x} {record_qword:016x} {priors[0]:02x} "
                     f"{priors[1]:016x} | {window.hex()}" + chr(10))
    text = "".join(lines)

    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit(f"missing {FIXTURE}")
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("0x2E3F00 oracle fixture drift")
        print(f"0x2E3F00 oracle verified: {count} publishes, held lock blocks "
              f"the return, body_sha256 {body_sha}")
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print(f"wrote {FIXTURE.name}: {count} publishes")
    print(f"body_sha256 {body_sha}")
    print(f"held lock blocks the return within {BUDGET} instructions: {held}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
