#!/usr/bin/env python3
"""Replay the bit-field appender at 0x15570 and freeze it.

The image is mapped at 0x10000000. Each case builds a 0x40-byte object whose
data pointer, capacity and size are the only fields the body may touch: the
buffer is 32 words of a fixed pattern, capacity is in bits at +0x0C and size is
in bits at +0x10. The body appends count low bits of value at the current bit
position and writes at most two words.

The body only pushes rsi; it saves rbx and rdi in the caller's 32-byte shadow
space at [entry+8] and [entry+0x10]. The oracle checks those shadow slots,
the pushed rsi slot at [entry-8], both stack guards, the object bytes outside
size, both buffer guards, eight GPR and ten XMM nonvolatiles, RSP balance and
the return to a sentinel address.

Per case the fixture records the resulting size, the word index derived from
the input size, and the two words at that index. The probe verifies every
other word against the initial pattern, so a stray third-word write fails.
"""
from __future__ import annotations

import argparse
import hashlib
import struct
from pathlib import Path

from unicorn import (Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL)
from unicorn.x86_const import (UC_X86_REG_R8, UC_X86_REG_R9,
                               UC_X86_REG_R12, UC_X86_REG_R13,
                               UC_X86_REG_R14, UC_X86_REG_R15,
                               UC_X86_REG_RAX, UC_X86_REG_RBP,
                               UC_X86_REG_RBX, UC_X86_REG_RCX,
                               UC_X86_REG_RDI, UC_X86_REG_RDX,
                               UC_X86_REG_RIP, UC_X86_REG_RSI,
                               UC_X86_REG_RSP, UC_X86_REG_XMM6,
                               UC_X86_REG_XMM7, UC_X86_REG_XMM8,
                               UC_X86_REG_XMM9, UC_X86_REG_XMM10,
                               UC_X86_REG_XMM11, UC_X86_REG_XMM12,
                               UC_X86_REG_XMM13, UC_X86_REG_XMM14,
                               UC_X86_REG_XMM15)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
FIXTURE = Path(__file__).with_name("bitbuf_append_vectors.txt")

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
STACK_BASE = 0x70000000
STACK_SPAN = 0x10000
STACK_ENTRY = STACK_BASE + 0x8008  # entry RSP is 8 mod 16
OBJECT_BASE = 0x20000000
OBJECT_SPAN = 0x1000
OBJECT_OFFSET = 0x100
OBJECT_SIZE = 0x40
BUFFER_BASE = 0x21000000
BUFFER_SPAN = 0x1000
BUFFER_OFFSET = 0x100
BUFFER_WORDS = 32
SENTINEL_BASE = 0x7F000000
GUARD_BYTES = 0x100

APPEND_RVA = 0x15570
APPEND_SIZE = 149
APPEND_SHA256 = "faf7dd3748367dda517c1b727021815cb11060ea972a35ec92d44adc92ee6a9e"

CANARIES = (
    (UC_X86_REG_RBX, 0x1111111111111111),
    (UC_X86_REG_RBP, 0x2222222222222222),
    (UC_X86_REG_RDI, 0x3333333333333333),
    (UC_X86_REG_RSI, 0x4444444444444444),
    (UC_X86_REG_R12, 0x5555555555555555),
    (UC_X86_REG_R13, 0x6666666666666666),
    (UC_X86_REG_R14, 0x7777777777777777),
    (UC_X86_REG_R15, 0x8888888888888888),
    (UC_X86_REG_XMM6, 0x99999999999999999999999999999999),
    (UC_X86_REG_XMM7, 0xAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAA),
    (UC_X86_REG_XMM8, 0xBBBBBBBBBBBBBBBBBBBBBBBBBBBBBBBB),
    (UC_X86_REG_XMM9, 0xCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCC),
    (UC_X86_REG_XMM10, 0xDDDDDDDDDDDDDDDDDDDDDDDDDDDDDDDD),
    (UC_X86_REG_XMM11, 0xEEEEEEEEEEEEEEEEEEEEEEEEEEEEEEEE),
    (UC_X86_REG_XMM12, 0x01010101010101010101010101010101),
    (UC_X86_REG_XMM13, 0x02020202020202020202020202020202),
    (UC_X86_REG_XMM14, 0x03030303030303030303030303030303),
    (UC_X86_REG_XMM15, 0x04040404040404040404040404040404),
)


def initial_word(index: int) -> int:
    return (0x5A5A5A5A ^ (0x01010101 * index)) & 0xFFFFFFFF


def cases() -> list[tuple[int, int, int, int]]:
    out: list[tuple[int, int, int, int]] = []
    seen: set[tuple[int, int, int, int]] = set()

    def add(size: int, capacity: int, value: int, count: int) -> None:
        key = (size & 0xFFFFFFFF, capacity & 0xFFFFFFFF,
               value & 0xFFFFFFFF, count & 0xFFFFFFFF)
        if key not in seen:
            seen.add(key)
            out.append(key)

    counts = (1, 2, 3, 5, 6, 7, 8, 9, 15, 16, 17, 24, 31, 32)
    values = (0xFFFFFFFF, 0xAAAAAAAA, 0x80000001, 0x00000001,
              0x5A5A5A5A, 0x12345678, 0x0000FFFF, 0xFFFFFF00)

    # Every bit offset in a word with a spread of widths, every append ending
    # exactly at the capacity. Word 0 only; this isolates the mask arithmetic.
    for offset in range(32):
        for j, count in enumerate(counts):
            add(offset, offset + count, values[(offset * 3 + j) % len(values)],
                count)

    # Word indices 1..3, so a wrong word index or a scaled index fails.
    for base in (32, 64, 96):
        for offset in (0, 1, 7, 15, 16, 23, 30, 31):
            for j, count in enumerate((1, 5, 8, 16, 31, 32)):
                add(base + offset, base + offset + count,
                    values[(base + offset + count) % len(values)], count)

    # Exact fit and one bit short, so the capacity comparison is pinned.
    for offset in (0, 1, 15, 16, 31, 63, 64, 95, 96, 127):
        for count in (1, 8, 16, 32):
            add(offset, offset + count, 0xA5A5A5A5, count)
            add(offset, offset + count - 1, 0x5A5A5A5A, count)

    # Counts outside 1..32. These alias the hardware mask to
    # ((count-1)&31)+1 bits while the size advances by the full count.
    for offset in (0, 1, 7, 16, 31, 32, 64, 96, 127):
        for count in (0, 33, 63, 64):
            capacity = offset + count
            add(offset, capacity, 0xDEADBEEF, count)
            add(offset, capacity + 7, 0xDEADBEEF, count)

    # Anchor rows whose results are checked independently below.
    for anchor in ((0, 8, 0xFF, 8), (28, 64, 0xAB, 8),
                   (0, 32, 0xFFFFFFFF, 32), (8, 8, 0xFFFFFFFF, 1),
                   (0, 0, 0xFFFFFFFF, 0)):
        add(*anchor)

    # Random valid states, mixing exact fits and refusals.
    state = 0x12345678
    while len(out) < 900:
        state = (1664525 * state + 1013904223) & 0xFFFFFFFF
        offset = state % 128
        state = (1664525 * state + 1013904223) & 0xFFFFFFFF
        count = state % 65
        state = (1664525 * state + 1013904223) & 0xFFFFFFFF
        capacity = offset + count + (state % 3) - 1
        if capacity < offset:
            capacity = offset
        if capacity > 1024:
            capacity = 1024
        state = (1664525 * state + 1013904223) & 0xFFFFFFFF
        add(offset, capacity, state, count)

    return out


class Oracle:
    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_ALL)
        self.uc.mem_write(IMAGE_BASE, image)
        self.uc.mem_map(STACK_BASE, STACK_SPAN, UC_PROT_ALL)
        self.uc.mem_map(OBJECT_BASE, OBJECT_SPAN, UC_PROT_ALL)
        self.uc.mem_map(BUFFER_BASE, BUFFER_SPAN, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, 0x1000, UC_PROT_ALL)

    def run(self, size: int, capacity: int, value: int, count: int):
        object_address = OBJECT_BASE + OBJECT_OFFSET
        buffer_address = BUFFER_BASE + BUFFER_OFFSET

        self.uc.mem_write(OBJECT_BASE, b"\xCD" * OBJECT_SPAN)
        self.uc.mem_write(BUFFER_BASE, b"\xCD" * BUFFER_OFFSET)
        self.uc.mem_write(buffer_address + BUFFER_WORDS * 4,
                          b"\xCD" * (BUFFER_SPAN - BUFFER_OFFSET
                                     - BUFFER_WORDS * 4))
        words = b"".join(struct.pack("<I", initial_word(i))
                         for i in range(BUFFER_WORDS))
        self.uc.mem_write(buffer_address, words)

        header = bytearray(b"\xCD" * OBJECT_SIZE)
        struct.pack_into("<Q", header, 0x00, buffer_address)
        struct.pack_into("<I", header, 0x0C, capacity)
        struct.pack_into("<I", header, 0x10, size)
        self.uc.mem_write(object_address, bytes(header))

        self.uc.mem_write(STACK_BASE, b"\xCD" * STACK_SPAN)
        self.uc.mem_write(STACK_ENTRY, struct.pack("<Q", SENTINEL_BASE))
        for register, value_bits in CANARIES:
            self.uc.reg_write(register, value_bits)
        self.uc.reg_write(UC_X86_REG_RSP, STACK_ENTRY)
        self.uc.reg_write(UC_X86_REG_RCX, object_address)
        self.uc.reg_write(UC_X86_REG_RDX, value)
        self.uc.reg_write(UC_X86_REG_R8, count)
        self.uc.reg_write(UC_X86_REG_R9, 0xE0E0E0E0E0E0E0E0)
        self.uc.reg_write(UC_X86_REG_RAX, 0xA0A0A0A0A0A0A0A0)

        saved = ((capacity - size) & 0xFFFFFFFF) >= count
        self.uc.emu_start(IMAGE_BASE + APPEND_RVA, SENTINEL_BASE,
                          count=1000000)

        assert self.uc.reg_read(UC_X86_REG_RIP) == SENTINEL_BASE, "sentinel"
        # push rsi; ...; pop rsi; ret -- the return address is at entry and the
        # exit RSP is entry + 8.
        assert self.uc.reg_read(UC_X86_REG_RSP) == STACK_ENTRY + 8, "rsp"
        for register, value_bits in CANARIES:
            actual = self.uc.reg_read(register)
            assert actual == value_bits, (
                "canary " + hex(register) + ": " + hex(actual) + " != "
                + hex(value_bits))

        # The pushed rsi slot keeps the canary; the rest of the red zone is
        # untouched.
        assert self.uc.mem_read(STACK_ENTRY - 8, 8) == struct.pack(
            "<Q", 0x4444444444444444), "saved rsi"
        below = bytes(self.uc.mem_read(STACK_ENTRY - GUARD_BYTES,
                                       GUARD_BYTES - 8))
        assert below == b"\xCD" * (GUARD_BYTES - 8), "stack guard below"

        # rbx and rdi are saved in the caller's shadow space at entry+8 and
        # entry+0x10 only on the path that updates the buffer.
        expected_shadow = (struct.pack("<QQ", 0x1111111111111111,
                                       0x3333333333333333) if saved
                           else b"\xCD" * 16)
        assert self.uc.mem_read(STACK_ENTRY + 8, 16) == expected_shadow, \
            "shadow space"
        above = bytes(self.uc.mem_read(STACK_ENTRY + 0x18, GUARD_BYTES - 0x18))
        assert above == b"\xCD" * (GUARD_BYTES - 0x18), "stack guard above"

        # Object fields outside +0x10 are untouched.
        assert self.uc.mem_read(OBJECT_BASE, OBJECT_OFFSET) == \
            b"\xCD" * OBJECT_OFFSET, "object guard before"
        after = bytes(self.uc.mem_read(object_address + OBJECT_SIZE,
                                       OBJECT_SPAN - OBJECT_OFFSET
                                       - OBJECT_SIZE))
        assert after == b"\xCD" * len(after), "object guard after"

        raw = bytes(self.uc.mem_read(object_address, OBJECT_SIZE))
        pointer = struct.unpack_from("<Q", raw, 0x00)[0]
        unknown = struct.unpack_from("<I", raw, 0x08)[0]
        capacity_out = struct.unpack_from("<I", raw, 0x0C)[0]
        size_out = struct.unpack_from("<I", raw, 0x10)[0]
        assert pointer == buffer_address, "data pointer changed"
        assert unknown == 0xCDCDCDCD, "object +8 changed"
        assert capacity_out == capacity, "capacity changed"
        assert raw[0x14:] == b"\xCD" * (OBJECT_SIZE - 0x14), \
            "object tail changed"
        if saved:
            assert size_out == ((size + count) & 0xFFFFFFFF), "size not advanced"
        else:
            assert size_out == size, "size changed on refusal"

        # Buffer guards and the full word array.
        assert self.uc.mem_read(BUFFER_BASE, BUFFER_OFFSET) == \
            b"\xCD" * BUFFER_OFFSET, "buffer guard before"
        tail_start = BUFFER_OFFSET + BUFFER_WORDS * 4
        tail = bytes(self.uc.mem_read(BUFFER_BASE + tail_start,
                                      BUFFER_SPAN - tail_start))
        assert tail == b"\xCD" * len(tail), "buffer guard after"

        actual = struct.unpack("<%dI" % BUFFER_WORDS,
                               bytes(self.uc.mem_read(buffer_address,
                                                     BUFFER_WORDS * 4)))
        index = (size & 0xFFFFFFFF) >> 5
        expected = [initial_word(i) for i in range(BUFFER_WORDS)]
        changed = [i for i in range(BUFFER_WORDS) if actual[i] != expected[i]]
        assert set(changed) <= {index, index + 1}, "wrote outside two words"
        if not saved:
            assert not changed, "refusal modified the buffer"

        return size_out, index, actual[index], actual[index + 1]


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    actual_hash = hashlib.sha256(
        image[APPEND_RVA:APPEND_RVA + APPEND_SIZE]).hexdigest()
    if actual_hash != APPEND_SHA256:
        raise SystemExit("body hash mismatch at 0x%X" % APPEND_RVA)

    header = [
        "# payload bit-field appender; object +0x0C capacity bits, +0x10 size bits",
        "# image_sha256 " + IMAGE_SHA256,
        "# 0x15570 AppendBitField 149 body_sha256 " + APPEND_SHA256,
        "# columns: size cap value count | size_out word_index word0 word1",
    ]

    oracle = Oracle(image)
    rows = []
    outputs = {}
    for size, capacity, value, count in cases():
        result = oracle.run(size, capacity, value, count)
        outputs[(size, capacity, value, count)] = result
        rows.append("%08x %08x %08x %08x | %08x %08x %08x %08x"
                    % (size, capacity, value, count, result[0], result[1],
                       result[2], result[3]))

    anchors = {
        (0, 8, 0xFF, 8): (8, 0, 0x5A5A5AFF, 0x5B5B5B5B),
        (28, 64, 0xAB, 8): (36, 0, 0xBA5A5A5A, 0x5B5B5B5A),
        (0, 32, 0xFFFFFFFF, 32): (32, 0, 0xFFFFFFFF, 0x5B5B5B5B),
        (8, 8, 0xFFFFFFFF, 1): (8, 0, 0x5A5A5A5A, 0x5B5B5B5B),
        (0, 0, 0xFFFFFFFF, 0): (0, 0, 0xFFFFFFFF, 0x5B5B5B5B),
    }
    for key, expected in anchors.items():
        assert outputs[key] == expected, (
            "anchor %s: got %s want %s" % (key, outputs[key], expected))

    text = "\n".join(header + rows) + "\n"
    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("bitbuf_append fixture drift")
        print("bitbuf_append oracle verified: %d vectors" % len(rows))
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote %s: %d vectors" % (FIXTURE.name, len(rows)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
