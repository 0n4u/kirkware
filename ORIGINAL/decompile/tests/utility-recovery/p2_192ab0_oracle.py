#!/usr/bin/env python3
"""Replay the path-cursor advance at 0x192AB0 and freeze its effect.

The image is mapped at 0x10000000. The body reads the signed cursor dword at
RVA 0xB6A2F8, the begin/end pair of 0x1A0-byte path records at 0xB6B590 and
0xB6B598, the bitfield pointer at 0xB6B740, the bitfield limit at 0xB6B758,
and two state bytes at 0xB6942B (selected) and 0xB6967B (enabled).

The element count is the body's exact sequence: (end - begin) as a 64-bit
subtraction, an arithmetic shift by five, a multiply by the modular inverse of
thirteen, then the low 32 bits read as a signed count.  A record has a signed
type at +0x000, a signed next index at +0x110 and a signed presence dword at
+0x14C.  The body accepts type 0xB? no; it rejects 0xB, 0xC..0x19, 0x1B and
0x1C, and accepts everything else, including negative types.

Fast path (cursor in range, type accepted, next in range): the cursor becomes
first k >= next with presence[k] < 0, or count when no such k exists.  Only the
cursor is written.

Slow path (all other cases): a negative cursor jumps straight to the increment
path.  Otherwise, if cursor >= bitfield limit the increment path runs: cursor
becomes cursor+1 and then scans forward exactly as above.  If cursor is below
the limit, the bitfield bit is tested.  A set bit clears the selected byte,
sets cursor to cursor+1 and scans.  A clear bit also clears the selected byte;
if the selected byte was nonzero and cursor+1 is still inside the array, cursor
becomes cursor+1 and scans, otherwise both the selected and enabled bytes are
cleared, the cursor dword is left untouched, and the body returns false.  The
only false return is that last case.  The enabled byte is never read; it is
only cleared on that false path.  The increment path does not touch either
byte.

The oracle asserts the returned byte, the cursor dword, both state bytes,
every changed byte of the 0x2760-byte global block, the untouched 8-record
array, the untouched four bitfield words, guard banks, stack bytes,
nonvolatile registers, RSP balance and the sentinel return.

The fixture deliberately keeps cursors >= -1.  A cursor below -1 makes the
scan start at a negative index and read before the array, which is outside the
recovered domain; no such row is frozen.
"""
from __future__ import annotations

import argparse
import hashlib
import struct
from pathlib import Path

from unicorn import (Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL)
from unicorn.x86_const import (UC_X86_REG_R8, UC_X86_REG_R9,
                               UC_X86_REG_R10, UC_X86_REG_R11,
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
FIXTURE = Path(__file__).with_name("p2_192ab0_vectors.txt")

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
STACK_BASE = 0x70000000
STACK_SPAN = 0x10000
STACK_ENTRY = STACK_BASE + 0x8008
SENTINEL_BASE = 0x7F000000

ARRAY_BASE = 0x20000000
ARRAY_SPAN = 0x4000
ARRAY_OFFSET = 0x400
BIT_BASE = 0x21000000
BIT_SPAN = 0x1000
BIT_OFFSET = 0x100
BLOCK_RVA = 0xB69000
BLOCK_SPAN = 0x2760
BLOCK_GUARD = 0x100

BODY_RVA = 0x192AB0
BODY_SIZE = 430
BODY_SHA256 = "28055850f44a6aa1d7ea193af996229cb8c0834f0e34d9375299b4fe7141e63c"

RECORD_SIZE = 0x1A0
RECORD_COUNT = 8

SELECTED = 0x42B
ENABLED = 0x67B
CURSOR = 0x12F8
BEGIN = 0x2590
END = 0x2598
BITS = 0x2740
BIT_LIMIT = 0x2758

MAGIC = 0x4EC4EC4EC4EC4EC5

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

INT_MIN = -0x80000000
INT_MAX = 0x7FFFFFFF

TYPE_ACCEPT = (INT_MIN, -1000, -1, 0x00, 0x01, 0x02, 0x03, 0x04, 0x05,
               0x06, 0x07, 0x08, 0x09, 0x0A, 0x0B, 0x1A, 0x1D, 0x1E,
               INT_MAX)
TYPE_REJECT = (0x0B, 0x0C, 0x0D, 0x18, 0x19, 0x1B, 0x1C)
TYPE_ALL = (INT_MIN, -1000, -1, 0x00, 0x01, 0x02, 0x03, 0x04, 0x05,
            0x06, 0x07, 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x18,
            0x19, 0x1A, 0x1B, 0x1C, 0x1D, 0x1E, INT_MAX)

PRESENCE = (INT_MIN, -1000, -2, -1, 0, 1, 2, 1000, INT_MAX)
NEXT = (INT_MIN, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 100, INT_MAX)
FLAGS = (0x00, 0x01, 0x02, 0x7F, 0x80, 0xCD, 0xFF)
BIT_LIMITS = (-1, 0, 1, 2, 3, 4, 5, 7, 8, 9, 16, 31, 32, 33, 63, 64, 65,
              95, 96, 127, 128)


def s32(value: int) -> int:
    value &= 0xFFFFFFFF
    return value - 0x100000000 if value >= 0x80000000 else value


def s64(value: int) -> int:
    value &= 0xFFFFFFFFFFFFFFFF
    return value - 0x10000000000000000 if value >= 0x8000000000000000 \
        else value


def count_from_span(span: int) -> int:
    shifted = s64(span) >> 5
    product = (shifted * MAGIC) & 0xFFFFFFFFFFFFFFFF
    return s32(product & 0xFFFFFFFF)


def entry(type_: int, next_: int, presence: int) -> tuple[int, int, int]:
    return (type_ & 0xFFFFFFFF, next_ & 0xFFFFFFFF, presence & 0xFFFFFFFF)


def uniform(type_: int, next_: int, presence: int):
    return tuple(entry(type_, next_, presence) for _ in range(RECORD_COUNT))


def with_presence(pattern, type_: int = 0x02, next_: int = 0):
    values = list(pattern) + [0xFFFFFFFF] * (RECORD_COUNT - len(pattern))
    return tuple(entry(type_, next_, value) for value in values)


def set_entry(entries, index: int, type_=None, next_=None, presence=None):
    entries = list(entries)
    row = list(entries[index])
    if type_ is not None:
        row[0] = type_ & 0xFFFFFFFF
    if next_ is not None:
        row[1] = next_ & 0xFFFFFFFF
    if presence is not None:
        row[2] = presence & 0xFFFFFFFF
    entries[index] = tuple(row)
    return entries


def reference(case):
    """The recovered semantics, used as an independent check of Unicorn."""
    index, selected, enabled, bit_limit, span, bits, entries = case
    count = count_from_span(span)
    idx = s32(index)

    def presence(k: int) -> int:
        return s32(entries[k][2])

    def type_of(k: int) -> int:
        return s32(entries[k][0])

    def next_of(k: int) -> int:
        return s32(entries[k][1])

    def scan(start: int) -> int:
        current = start
        while True:
            if current >= count:
                return current
            if presence(current) < 0:
                return current
            current = s32(current + 1)

    # A negative cursor bypasses the bitfield entirely.
    if idx < 0:
        return True, scan(s32(idx + 1)), selected, enabled

    if idx < count:
        type_ = type_of(idx)
        if type_ != 0x0B and (type_ == 0x1A or type_ <= 0x0B
                              or type_ >= 0x1D):
            next_ = next_of(idx)
            if 0 <= next_ < count:
                return True, scan(next_), selected, enabled

    if idx >= s32(bit_limit):
        return True, scan(s32(idx + 1)), selected, enabled

    word = bits[(idx & 0xFFFFFFFF) >> 5]
    bit = (word >> (idx & 0x1F)) & 1
    if bit:
        return True, scan(s32(idx + 1)), 0, enabled
    if selected != 0 and s32(idx + 1) < count:
        return True, scan(s32(idx + 1)), 0, enabled
    return False, idx, 0, 0


def cases():
    """Return rows of (index, selected, enabled, bit_limit, span, bits,
    entries).  The span is the raw end-begin value."""
    out = []
    seen = set()

    def add(index, selected, enabled, bit_limit, span, bits, entries,
            tag="") -> None:
        case = (s32(index) & 0xFFFFFFFF, selected & 0xFF, enabled & 0xFF,
                s32(bit_limit) & 0xFFFFFFFF, span & 0xFFFFFFFFFFFFFFFF,
                tuple(word & 0xFFFFFFFF for word in bits),
                tuple(entries))
        if case in seen:
            return
        seen.add(case)
        # The reference must not read outside the eight records.
        count = count_from_span(case[4])
        idx = s32(case[0])
        assert idx >= -1, "negative cursor below -1 is outside the domain"
        if count > RECORD_COUNT:
            # Only safe when no scan can reach a record beyond the array.
            assert idx >= count, "computed count beyond the frozen array"
        out.append(case)
        tags[case] = tag

    tags = {}

    def valid(count):
        return count * RECORD_SIZE

    # ---------------------------------------------------------------- types
    # A rejected type takes the slow path with the bit set, which clears the
    # selected byte; an accepted type takes the fast path and preserves it.
    for type_ in TYPE_ALL:
        bits = [1 << 2, 0, 0, 0]
        add(2, 0x01, 0x01, 8, valid(5), bits,
            uniform(type_, 3, 0), "type=%08x" % (type_ & 0xFFFFFFFF))

    # ------------------------------------------------------------- next index
    presence = [0, 0, -1, 0, 0, -1, -1, -1]
    for next_ in NEXT:
        bits = [1 << 2, 0, 0, 0]
        add(2, 0x01, 0x01, 8, valid(5), bits,
            with_presence(presence, 0x02, next_),
            "next=%08x" % (next_ & 0xFFFFFFFF))

    # ------------------------------------------------------------ presence
    base_next = 0
    patterns = (
        [0, 0, 0, 0, 0, 0, 0, 0],
        [-1, -1, -1, -1, -1, -1, -1, -1],
        [1, 1, 1, 1, 1, 1, 1, 1],
        [INT_MIN, INT_MIN, INT_MIN, INT_MIN, INT_MIN, INT_MIN, INT_MIN, INT_MIN],
        [INT_MAX, INT_MAX, INT_MAX, INT_MAX, INT_MAX, INT_MAX, INT_MAX, INT_MAX],
        [0, -1, 0, -1, 0, -1, 0, -1],
        [-1, 0, -1, 0, -1, 0, -1, 0],
        [0, 0, -1, 0, 0, 0, 0, 0],
        [0, 0, 0, 0, 0, 0, 0, -1],
        [0, 0, 0, 0, 0, 0, -1, 0],
        [0, INT_MAX, 0, -2, 0, 1000, 0, -1000],
        [0, 0, 0, 0, 0, 0, 0, 0],
    )
    for pattern in patterns:
        add(0, 0x01, 0x01, 0, valid(8), (0, 0, 0, 0),
            with_presence(pattern, 0x02, base_next), "presence")

    for k in range(RECORD_COUNT):
        for boundary in (-1, 0):
            pattern = [0] * RECORD_COUNT
            pattern[k] = boundary
            add(0, 0x01, 0x01, 0, valid(8), (0, 0, 0, 0),
                with_presence(pattern, 0x02, 0), "presence k=%d" % k)
    for k in range(RECORD_COUNT):
        for value in (INT_MIN, -1000, -2, -1, 0, 1, 1000, INT_MAX):
            pattern = [0] * RECORD_COUNT
            pattern[k] = value
            add(0, 0x01, 0x01, 0, valid(8), (0, 0, 0, 0),
                with_presence(pattern, 0x02, 0), "presence k=%d v" % k)

    # ------------------------------------------------------------- bitfield
    bit_patterns = {
        0: (1 << 0, 0, 0, 0),
        1: (1 << 1, 0, 0, 0),
        2: (1 << 2, 0, 0, 0),
        3: (1 << 3, 0, 0, 0),
        4: (1 << 4, 0, 0, 0),
        5: (1 << 5, 0, 0, 0),
        7: (1 << 7, 0, 0, 0),
        8: (1 << 8, 0, 0, 0),
        15: (1 << 15, 0, 0, 0),
        16: (1 << 16, 0, 0, 0),
        31: (1 << 31, 0, 0, 0),
        32: (0, 1 << 0, 0, 0),
        33: (0, 1 << 1, 0, 0),
        63: (0, 1 << 31, 0, 0),
        64: (0, 0, 1 << 0, 0),
        65: (0, 0, 1 << 1, 0),
        95: (0, 0, 1 << 31, 0),
        96: (0, 0, 0, 1 << 0),
        127: (0, 0, 0, 1 << 31),
    }
    slow_presence = [0, 0, -1, 0, 0, -1, -1, -1]
    for index, bits in bit_patterns.items():
        count = 5 if index < 5 else 8
        entries = with_presence(slow_presence, 0x0C, 0)
        add(index, 0x01, 0x01, 128, valid(count), bits, entries,
            "bitset index=%d" % index)
        add(index, 0x01, 0x01, 128, valid(count),
            tuple(0xFFFFFFFF ^ word for word in bits), entries,
            "bitclear index=%d" % index)
        add(index, 0x01, 0x00, 128, valid(count), bits, entries,
            "disabled index=%d" % index)
        add(index, 0x00, 0x01, 128, valid(count), bits, entries,
            "noselect index=%d" % index)

    # A clear bit with selected zero is the false path even with room; a clear
    # bit with selected nonzero continues.  Enabled is output-only.
    for index in (0, 1, 2, 3, 4, 5, 6, 7):
        add(index, 0x01, 0x00, 128, valid(8), (0, 0, 0, 0),
            with_presence([0] * 8, 0x0C, 0),
            "bitclear selected=1 index=%d" % index)
        add(index, 0x00, 0x01, 128, valid(8), (0, 0, 0, 0),
            with_presence([0] * 8, 0x0C, 0),
            "bitclear selected=0 index=%d" % index)
        add(index, 0x00, 0x00, 128, valid(8), (0, 0, 0, 0),
            with_presence([0] * 8, 0x0C, 0),
            "bitclear selected=0 disabled index=%d" % index)
        add(index, 0x01, 0x00, 128, valid(8),
            (1 << (index & 31), 0, 0, 0),
            with_presence([0] * 8, 0x0C, 0),
            "bitset enabled=0 index=%d" % index)

    for index in (0, 1, 2, 3, 4, 5, 7, 8, 31, 32, 63, 64, 96, 127):
        for limit in (-1, 0, 1, index - 1, index, index + 1, 8, 31, 32,
                      63, 64, 127, 128):
            if limit < -1:
                continue
            count = 5
            entries = with_presence(slow_presence, 0x0C, 0)
            for bits in ((1 << (index & 31), 0, 0, 0),
                         (0, 0, 0, 0)):
                if index >= 32 and bits[0] != 0:
                    continue
                add(index, 0x01, 0x01, limit, valid(count), bits, entries,
                    "limit index=%d limit=%d" % (index, limit))

    # ---------------------------------------------------------- negative index
    for count in (0, 1, 3, 5, 8):
        for pattern in ([0] * 8, [-1] * 8, [0, -1, 0, 0, 0, 0, 0, 0],
                        [0, 0, 0, 0, 0, 0, 0, 0]):
            if count:
                pattern = pattern[:count] + [-1] * (8 - count)
            for limit in (-1, 0, 8, 128):
                add(-1, 0x01, 0x01, limit, valid(count), (0, 0, 0, 0),
                    with_presence(pattern, 0x02, 0),
                    "negative count=%d" % count)

    # ---------------------------------------------------------------- empty
    for index in (-1, 0, 1, 5, 31, 32, 63, 64, 100, 127):
        for limit in (-1, 0, index - 1, index, index + 1, 128):
            if limit < -1:
                continue
            for bits in ((0, 0, 0, 0),
                         (1 << (index & 31), 0, 0, 0)):
                if index >= 32 and bits[0] != 0:
                    continue
                for enabled in (0, 1):
                    add(index, 0x01, enabled, limit, 0, bits,
                        with_presence([0] * 8, 0x02, 0),
                        "empty index=%d" % index)

    # ------------------------------------------------------------- past end
    for count in (1, 2, 3, 5, 8):
        for index in (count, count + 1, count + 7, 31, 32, 63, 64, 127):
            if index > 127:
                continue
            for limit in (0, index - 1, index, index + 1, 128):
                if limit < 0:
                    continue
                for bits, enabled in (((1 << (index & 31), 0, 0, 0), 1),
                                      ((0, 0, 0, 0), 1),
                                      ((0, 0, 0, 0), 0)):
                    if index >= 32 and bits[0] != 0:
                        continue
                    add(index, 0x01, enabled, limit, valid(count), bits,
                        with_presence([0, 1, 2, 3, 4, 5, 6, 7], 0x02, 0),
                        "past count=%d index=%d" % (count, index))

    # --------------------------------------------------- fast flag preserve
    for selected in FLAGS:
        for enabled in FLAGS:
            add(2, selected, enabled, 8, valid(5), (1 << 2, 0, 0, 0),
                with_presence([0, 0, -1, 0, 0, -1, -1, -1], 0x02, 3),
                "flags")

    # -------------------------------------------------- fast next is not a chain
    entries = uniform(0x02, 0, -1)
    entries = set_entry(entries, 0, next_=5)
    add(0, 0x01, 0x01, 0, valid(8), (0, 0, 0, 0), entries, "no chain")
    entries = uniform(0x02, 0, 0)
    entries = set_entry(entries, 1, presence=-1)
    add(3, 0x01, 0x01, 0, valid(8), (0, 0, 0, 0), entries, "no chain 2")

    # ------------------------------------------------------ odd spans, safe
    for span in (0x20, 0x40, -0x1A0, -2 * 0x1A0, -3 * 0x1A0):
        for index in (-1, 0, 1, 5):
            for limit in (0, 8, 128):
                for bits, enabled in (((1 << (index & 31), 0, 0, 0), 1),
                                      ((0, 0, 0, 0), 1),
                                      ((0, 0, 0, 0), 0)):
                    if index < 0:
                        continue
                    add(index, 0x01, enabled, limit, span, bits,
                        with_presence([0] * 8, 0x02, 0), "odd span")

    # ------------------------------------------------------------ random rows
    state = 0x9E3779B9

    def next_word() -> int:
        nonlocal state
        state = (1664525 * state + 1013904223) & 0xFFFFFFFF
        return state

    while len(out) < 420:
        count = next_word() % (RECORD_COUNT + 1)
        index = next_word() % 128
        if next_word() % 3 == 0:
            index = -1
        limit = BIT_LIMITS[next_word() % len(BIT_LIMITS)]
        bits = tuple(next_word() for _ in range(4))
        entries = []
        for _ in range(RECORD_COUNT):
            entries.append(entry(TYPE_ALL[next_word() % len(TYPE_ALL)],
                                 NEXT[next_word() % len(NEXT)],
                                 PRESENCE[next_word() % len(PRESENCE)]))
        add(index, FLAGS[next_word() % len(FLAGS)],
            FLAGS[next_word() % len(FLAGS)], limit, valid(count),
            bits, tuple(entries), "random")

    return out


class Oracle:
    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_ALL)
        self.uc.mem_write(IMAGE_BASE, image)
        self.uc.mem_map(STACK_BASE, STACK_SPAN, UC_PROT_ALL)
        self.uc.mem_map(ARRAY_BASE - 0x1000, ARRAY_SPAN + 0x2000, UC_PROT_ALL)
        self.uc.mem_map(BIT_BASE - 0x1000, BIT_SPAN + 0x2000, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, 0x1000, UC_PROT_ALL)

    def run(self, case):
        index, selected, enabled, bit_limit, span, bits, entries = case
        block_address = IMAGE_BASE + BLOCK_RVA
        array_address = ARRAY_BASE + ARRAY_OFFSET
        bit_address = BIT_BASE + BIT_OFFSET

        # Records and bitfield, inside 0xCD banks.
        array = bytearray(b"\xCD" * ARRAY_SPAN)
        for number, (type_, next_, presence) in enumerate(entries):
            base = ARRAY_OFFSET + number * RECORD_SIZE
            struct.pack_into("<I", array, base + 0x000, type_)
            struct.pack_into("<I", array, base + 0x110, next_)
            struct.pack_into("<I", array, base + 0x14C, presence)
        bitfield = bytearray(b"\xCD" * BIT_SPAN)
        for number, word in enumerate(bits):
            struct.pack_into("<I", bitfield, BIT_OFFSET + number * 4, word)

        # The global block: 0xCD fill, then the fields the body addresses.
        block = bytearray(b"\xCD" * BLOCK_SPAN)
        struct.pack_into("<i", block, CURSOR, s32(index))
        block[SELECTED] = selected
        block[ENABLED] = enabled
        struct.pack_into("<Q", block, BEGIN, array_address)
        struct.pack_into("<Q", block, END,
                         (array_address + span) & 0xFFFFFFFFFFFFFFFF)
        struct.pack_into("<Q", block, BITS, bit_address)
        struct.pack_into("<i", block, BIT_LIMIT, s32(bit_limit))
        before_block = bytes(block)

        self.uc.mem_write(block_address - BLOCK_GUARD,
                          b"\xCD" * BLOCK_GUARD)
        self.uc.mem_write(block_address, bytes(block))
        self.uc.mem_write(block_address + BLOCK_SPAN,
                          b"\xCD" * BLOCK_GUARD)
        self.uc.mem_write(ARRAY_BASE - 0x100, b"\xCD" * 0x100)
        self.uc.mem_write(ARRAY_BASE, bytes(array))
        self.uc.mem_write(ARRAY_BASE + ARRAY_SPAN, b"\xCD" * 0x100)
        self.uc.mem_write(BIT_BASE - 0x100, b"\xCD" * 0x100)
        self.uc.mem_write(BIT_BASE, bytes(bitfield))
        self.uc.mem_write(BIT_BASE + BIT_SPAN, b"\xCD" * 0x100)

        stack_before = bytearray(b"\xCD" * STACK_SPAN)
        stack_before[STACK_ENTRY - STACK_BASE:
                     STACK_ENTRY - STACK_BASE + 8] = \
            struct.pack("<Q", SENTINEL_BASE)
        self.uc.mem_write(STACK_BASE, bytes(stack_before))

        for register, value in CANARIES:
            self.uc.reg_write(register, value)
        self.uc.reg_write(UC_X86_REG_RSP, STACK_ENTRY)
        self.uc.reg_write(UC_X86_REG_RAX, 0xA0A0A0A0A0A0A0A0)
        self.uc.reg_write(UC_X86_REG_RCX, 0xC0C0C0C0C0C0C0C0)
        self.uc.reg_write(UC_X86_REG_RDX, 0xD0D0D0D0D0D0D0D0)
        self.uc.reg_write(UC_X86_REG_R8, 0xE0E0E0E0E0E0E0E0)
        self.uc.reg_write(UC_X86_REG_R9, 0xF0F0F0F0F0F0F0F0)
        self.uc.reg_write(UC_X86_REG_R10, 0x0A0A0A0A0A0A0A0A)
        self.uc.reg_write(UC_X86_REG_R11, 0x0B0B0B0B0B0B0B0B)

        self.uc.emu_start(IMAGE_BASE + BODY_RVA, SENTINEL_BASE,
                          count=1000000)

        assert self.uc.reg_read(UC_X86_REG_RIP) == SENTINEL_BASE, "sentinel"
        assert self.uc.reg_read(UC_X86_REG_RSP) == STACK_ENTRY + 8, "rsp"
        returned = self.uc.reg_read(UC_X86_REG_RAX) & 0xFF
        assert returned in (0, 1), "return byte"
        for register, value in CANARIES:
            actual = self.uc.reg_read(register)
            assert actual == value, (
                "canary " + hex(register) + ": " + hex(actual) + " != "
                + hex(value))

        assert self.uc.mem_read(STACK_BASE, STACK_SPAN) == \
            bytes(stack_before), "stack bytes"
        assert self.uc.mem_read(block_address - BLOCK_GUARD,
                                BLOCK_GUARD) == b"\xCD" * BLOCK_GUARD, \
            "block guard before"
        assert self.uc.mem_read(block_address + BLOCK_SPAN,
                                BLOCK_GUARD) == b"\xCD" * BLOCK_GUARD, \
            "block guard after"
        assert self.uc.mem_read(ARRAY_BASE - 0x100, 0x100) == \
            b"\xCD" * 0x100, "array guard before"
        assert self.uc.mem_read(ARRAY_BASE, ARRAY_SPAN) == bytes(array), \
            "record array written"
        assert self.uc.mem_read(ARRAY_BASE + ARRAY_SPAN, 0x100) == \
            b"\xCD" * 0x100, "array guard after"
        assert self.uc.mem_read(BIT_BASE - 0x100, 0x100) == \
            b"\xCD" * 0x100, "bit guard before"
        assert self.uc.mem_read(BIT_BASE, BIT_SPAN) == bytes(bitfield), \
            "bitfield written"
        assert self.uc.mem_read(BIT_BASE + BIT_SPAN, 0x100) == \
            b"\xCD" * 0x100, "bit guard after"

        after_block = bytes(self.uc.mem_read(block_address, BLOCK_SPAN))
        changed = [(offset, after_block[offset])
                   for offset in range(BLOCK_SPAN)
                   if after_block[offset] != before_block[offset]]
        cursor = struct.unpack_from("<i", after_block, CURSOR)[0]
        selected_after = after_block[SELECTED]
        enabled_after = after_block[ENABLED]
        return returned, cursor, selected_after, enabled_after, changed


def render(case, result) -> str:
    index, selected, enabled, bit_limit, span, bits, entries = case
    returned, cursor, selected_after, enabled_after, changed = result
    head = [
        "%08x" % (index & 0xFFFFFFFF),
        "%02x" % selected,
        "%02x" % enabled,
        "%08x" % (bit_limit & 0xFFFFFFFF),
        "%016x" % span,
        *("%08x" % word for word in bits),
        *("%08x" % value for record in entries for value in record),
    ]
    changed_text = " ".join("%04x:%02x" % pair for pair in changed)
    return (" ".join(head) + " | %d %08x %02x %02x | %s"
            % (int(returned), cursor & 0xFFFFFFFF, selected_after,
               enabled_after, changed_text))


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    actual_hash = hashlib.sha256(
        image[BODY_RVA:BODY_RVA + BODY_SIZE]).hexdigest()
    if actual_hash != BODY_SHA256:
        raise SystemExit("body hash mismatch at 0x%X" % BODY_RVA)

    header = [
        "# payload path-cursor advance; block RVA 0xB69000 span 0x2760",
        "# image_sha256 " + IMAGE_SHA256,
        "# 0x192AB0 AdvancePathCursor 430 body_sha256 " + BODY_SHA256,
        "# columns: index selected enabled bit_limit span bits[4]",
        "#          entries[8] as type next presence |",
        "#          ret cursor selected enabled | changed offset:byte",
        "# spans are raw end-begin values; count is the body's reciprocal",
    ]

    oracle = Oracle(image)
    rows = []
    seen_outputs = {}
    for case in cases():
        result = oracle.run(case)
        expected = reference(case)
        assert result[:4] == expected, (
            "reference mismatch for %s: unicorn %s reference %s"
            % (case, result[:4], expected))
        rows.append(render(case, result))

    # Hand-checked anchors for every branch family.
    empty_bits = (1 << 0, 0, 0, 0)
    empty_entries = with_presence([0] * 8, 0x02, 0)
    anchors2 = {
        (0, 0x01, 0x01, 0, 0, empty_bits, empty_entries):
            (True, 1, 0x01, 0x01),
        (0, 0x01, 0x01, 8, 0, empty_bits, empty_entries):
            (True, 1, 0x00, 0x01),
        (0, 0x01, 0x01, 8, 0, (0, 0, 0, 0), empty_entries):
            (False, 0, 0x00, 0x00),
        (-1, 0x01, 0x01, 0, 0, empty_bits, empty_entries):
            (True, 0, 0x01, 0x01),
        # count 3, accepted type and valid next 2, presence[2] is negative.
        (1, 0x01, 0x01, 0, 3 * RECORD_SIZE, (0, 0, 0, 0),
         with_presence([0, 0, -1, 0, 0, 0, 0, 0], 0x02, 2)):
            (True, 2, 0x01, 0x01),
        # count 3, rejected type, bit set: selected cleared, scan from 2.
        (1, 0x01, 0x01, 8, 3 * RECORD_SIZE, (1 << 1, 0, 0, 0),
         with_presence([0, 0, 0, 0, 0, 0, 0, 0], 0x0C, 0)):
            (True, 3, 0x00, 0x01),
        # count 3, rejected type, bit clear, enabled, but no room to advance:
        # false, both bytes cleared, cursor untouched.
        (2, 0x01, 0x01, 8, 3 * RECORD_SIZE, (0, 0, 0, 0),
         with_presence([0, 0, 0, 0, 0, 0, 0, 0], 0x0C, 0)):
            (False, 2, 0x00, 0x00),
    }
    for case, expected in anchors2.items():
        assert reference(case) == expected, (
            "reference anchor %s: got %s want %s"
            % (case, reference(case), expected))
        actual = oracle.run(case)[:4]
        assert actual == expected, (
            "oracle anchor %s: got %s want %s"
            % (case, actual, expected))

    text = "\n".join(header + rows) + "\n"
    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("p2_192ab0 fixture drift")
        print("p2_192ab0 oracle verified: %d vectors" % len(rows))
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote %s: %d vectors" % (FIXTURE.name, len(rows)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
