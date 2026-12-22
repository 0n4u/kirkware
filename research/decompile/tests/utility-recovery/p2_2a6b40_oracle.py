#!/usr/bin/env python3
"""Replay the three-state player-tag transition at payload RVA 0x2A6B40.

WHAT THE 229 BYTES DO
---------------------
The body takes one argument, a pointer to a 64-bit key (a player identifier),
and drives that key around a three-state cycle held in two global
`std::vector<uint64_t>` objects:

    vector A at RVA 0xB6B810   first +0x00, last +0x08, end_cap +0x10
    vector B at RVA 0xB6B828   first +0x00, last +0x08, end_cap +0x10

    mov  r8, qword [rcx]              ; the 64-bit key, loaded from *arg0
    mov  rbx, rcx
    call 0x49F6C0 over [B.first, B.last)
    cmp  rax, [0xB6B830]              ; END re-loaded from the global
    jz   -> the A arm
      call 0x49F6C0 again, same list, same key  (the inlined erase's own find)
      if it found the key: memmove(rax, rax+8, B.last - (rax+8))
                           sub qword [0xB6B830], 8      ; B.last -= 1 element
      call 0x2A6940(arg0)             ; "if the key is in neither list, append
                                      ;  it to vector A"
      lea  rax, [0x65FFF4]            ; "friend"
      ret
    the A arm: the same shape over [A.first, A.last), erasing from vector A and
      returning lea rax, [0x67ACC8]   ; "natural"
      with NO callee call
    neither list: call 0x2A6A40(arg0) ; "if the key is in neither list, append
                                      ;  it to vector B"
      lea  rax, [0x65FFE8]            ; "priority"

So, reading the returned literal as the state the key has just been put into:

    in B      -> removed from B, appended to A        -> "friend"
    in A      -> removed from A, in no list           -> "natural"
    in neither-> appended to B                        -> "priority"

natural -> priority -> friend -> natural, one step per call, and the return
value names the new state. Vector B is the "priority" list and vector A is the
"friend" list. That is a player classification / priority decision: application
feature code, which is what tools/preflight_target.py already reports for this
RVA (cheat by EVIDENCE).

RELATION TO 0x2A6A00 AND 0x2A6B00
---------------------------------
Those two 49-byte leaves (unit esp_opt_*, 373 vectors each) are the read-only
*queries* over exactly these two vectors: 0x2A6A00 writes
`*arg1 = (key in [0xB6B810],[0xB6B818)) ? 1 : 0` and 0x2A6B00 does the same for
[0xB6B828],[0xB6B830). This function is the *mutator* of the same two
containers, built from the same vendored `__std_find_trivial_8` call through
the same 5-byte thunk at 0x49F6C0 and the same re-load of the END pointer out
of the global after the call. It does not call them -- it inlines the identical
find-and-compare -- so what the sibling unit established as "is this key a
member" is here the branch selector, and the sibling's open question ("what do
the lists hold") is answered by this body: A is the friend list, B is the
priority list, and both are only ever written here through
std::vector::erase / push_back on 8-byte elements.

CALLEES -- ALL FOUR RUN AS ORIGINAL BYTES, NOTHING IS STUBBED
-------------------------------------------------------------
    0x49F6C0  5-byte thunk to 0x49E960, MSVC's vendored __std_find_trivial_8
              (library member: triaged vendored)
    0x56B4D0  memmove (library member: triaged vendored)
    0x2A6940  102 bytes, application code: "if the key is in neither A nor B,
              push_back onto A".  It checks A FIRST, then B, then calls
              0x4D040(&A, &slot)
    0x2A6A40  102 bytes, application code: the mirror image, checking B first,
              then A, then push_back onto B
    0x4D040   reached only through those two, 284 bytes,
              std::vector<uint64_t>::push_back

The whole image is mapped and every one of these executes its real bytes. The
only patch is the one the sibling unit already justified:

  * __isa_enabled at RVA 0x6F8BDC, 0x6E -> 0x4E, clearing the AVX2 bit and
    leaving SSE4.2 set, because Unicorn 2.1.4's TCG raises
    UC_ERR_INSN_INVALID on the `vinsertf128` at 0x49E982. 0x4E is what the
    same CRT global holds on a machine without AVX2, so __std_find_trivial_8
    dispatches to its own SSE4.2 and scalar paths. Not covered: the AVX2 block
    loop at 0x49E990. As a partial cross-check every vector whose searched
    span is under 32 bytes -- where even the AVX2 build falls through to the
    SSE/scalar path -- is re-run on a second emulator holding the UNPATCHED
    image and required to produce an identical frozen row; the header reports
    how many that is.
  * __isa_available at RVA 0x6F8BD8 also gates memmove's 256-bit block copy at
    0x56B64D, and Unicorn cannot execute that block. It is forced 0x06 -> 0x02
    in both emulators so memmove runs its real SSE path at 0x56B910. The two
    copies write identical bytes; only the copy implementation is excluded,
    never a decision of this body.

The reallocating arm of push_back (0x4D070 onwards, which calls operator new
at 0x108E0 and _Xlength_error at 0x21F50) is NEVER entered: every vector hands
both vectors spare capacity, and a UC_HOOK_CODE on 0x4D070, 0x108E0 and
0x21F50 raises if one is ever reached. That arm is the callee's, not this
function's, and emulating it would need an OS heap; it is stated here rather
than modelled.

WHAT IS FROZEN, AND THE ALIASING TRAP
-------------------------------------
Per vector: the returned RVA, both vectors' element counts afterwards, and a
12-slot (96-byte) window of each list buffer, compared whole. The oracle
additionally asserts, on every vector, that A.first, A.end_cap, B.first and
B.end_cap are unchanged, that nothing was written past slot 12 of either
0x400-byte buffer, that the eight non-volatile GPRs come back with their
canaries, and that RSP is balanced.

The key pointer is deliberately allowed to ALIAS a list slot, because the
bytes re-read it: the erase runs AFTER both find calls but BEFORE
`mov rcx, rbx; call 0x2A6940`, and 0x2A6940 re-loads `mov r8, qword [rcx]`.
So when arg0 points into vector B, the memmove shifts the tail down over the
pointed-to slot and the callee sees a DIFFERENT key from the one the branch
was chosen on. Ghidra's pseudocode, which assumes no aliasing, gives no hint
of this. Rows with keyptr `a<i>` / `b<i>` cover it, including `i == len`, the
first filler slot inside capacity.

The buffer filler qword 0x3C3C3C3C3C3C3C3C is itself in the key pool, so a
search that ran to end_cap instead of last would answer differently.

No float arithmetic anywhere in the body or its callees' taken paths -- the
comparisons are `pcmpeqq` and `cmp` -- so the NaN-payload exclusion does not
apply and nothing is excluded for it.
"""
from __future__ import annotations

import argparse
import hashlib
import struct
from pathlib import Path

from unicorn import (Uc, UC_ARCH_X86, UC_MODE_64, UC_HOOK_CODE, UC_PROT_ALL,
                     UC_PROT_READ, UC_PROT_EXEC)
from unicorn.x86_const import (UC_X86_REG_RAX, UC_X86_REG_RCX, UC_X86_REG_RSP,
                               UC_X86_REG_RBX, UC_X86_REG_RBP, UC_X86_REG_RDI,
                               UC_X86_REG_RSI, UC_X86_REG_R12, UC_X86_REG_R13,
                               UC_X86_REG_R14, UC_X86_REG_R15)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"

TARGET_RVA = 0x2A6B40
TARGET_SIZE = 229

CALLEES = {
    "0x2A6940 append-to-A-if-unknown": (0x2A6940, 102),
    "0x2A6A40 append-to-B-if-unknown": (0x2A6A40, 102),
    "0x49F6C0 __std_find_trivial_8 thunk": (0x49F6C0, 5),
    "0x56B4D0 memmove": (0x56B4D0, 198),
    "0x4D040 vector<uint64_t>::push_back": (0x4D040, 284),
}

# The CRT ISA-dispatch byte read by the vendored std::find at 0x49E960.
ISA_ENABLED_RVA = 0x6F8BDC
ISA_ENABLED_DUMP = 0x6E
ISA_AVX2_BIT = 0x20
AVX2_BLOCK_BYTES = 0x20

# memmove at 0x56B4D0 dispatches on the CRT's second ISA global, comparing
# __isa_available against 3 before entering its 256-bit block copy at
# 0x56B64D. Unicorn 2.1.4 raises UC_ERR_INSN_INVALID on that block's
# `vmovdqu ymm`, so the global is pinned to 2 and the real SSE path at
# 0x56B910 executes. The SSE and AVX block copies write identical bytes;
# only the copy implementation is excluded, never a decision of this body.
ISA_AVAILABLE_RVA = 0x6F8BD8
ISA_AVAILABLE_DUMP = 0x06
ISA_AVAILABLE_FORCED = 0x02

# The two global std::vector<uint64_t> objects, and the .data page they share.
VEC_A_RVA = 0xB6B810
VEC_B_RVA = 0xB6B828
DATA_PAGE = 0xB6B000

# Returned .rdata literals.
RET_FRIEND = 0x65FFF4
RET_NATURAL = 0x67ACC8
RET_PRIORITY = 0x65FFE8
RETURNS = {RET_FRIEND: b"friend", RET_NATURAL: b"natural",
           RET_PRIORITY: b"priority"}

# push_back's reallocating arm and what it calls; all three must stay unreached.
FORBIDDEN = {0x4D070: "push_back reallocating arm",
             0x108E0: "operator new",
             0x21F50: "_Xlength_error"}

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
STACK_BASE = 0x70000000
STACK_SPAN = 0x20000
STACK_ENTRY = STACK_BASE + 0x18008   # entry RSP is 8 mod 16
ARENA_BASE = 0x22000000
ARENA_SPAN = 0x10000
STOP_PAGE = 0x7F000000
PAGE = 0x1000

BUF_A = ARENA_BASE + 0x1000
BUF_B = ARENA_BASE + 0x2000
KEY_BUF = ARENA_BASE + 0x3000

BUF_BYTES = 0x400
BUF_FILLER = 0x3C
FILLER_QWORD = 0x3C3C3C3C3C3C3C3C
KEY_FILLER = 0xCC
KEY_BUF_BYTES = 32
KEY_SLOT = 8
WINDOW_SLOTS = 12
WINDOW_BYTES = WINDOW_SLOTS * 8
CAP_SLOTS = 12           # spare capacity on both vectors, so push_back never grows

GPR_CANARIES = (
    (UC_X86_REG_RBX, 0x1111111111111111),
    (UC_X86_REG_RBP, 0x2222222222222222),
    (UC_X86_REG_RDI, 0x3333333333333333),
    (UC_X86_REG_RSI, 0x4444444444444444),
    (UC_X86_REG_R12, 0x5555555555555555),
    (UC_X86_REG_R13, 0x6666666666666666),
    (UC_X86_REG_R14, 0x7777777777777777),
    (UC_X86_REG_R15, 0x8888888888888888),
)

PRIMARY = [0x1000, 0x1001, 0x1002, 0x1003]
POOL = [0x0000000000000000, 0x0000000000000001, 0x0000000100000007,
        0x0000000200000007, 0x00000000FFFFFFFF, 0x7FFFFFFFFFFFFFFF,
        0x8000000000000000, 0xFFFFFFFFFFFFFFFF, 0xDEADBEEFCAFEBABE]
ABSENT = 0x9999999999999999
EXTRA_KEYS = (ABSENT, 0x1000, 0x0000000000000000, 0xFFFFFFFFFFFFFFFF,
              FILLER_QWORD, 0x0000000100000007)


def shapes():
    """The (vector A, vector B) contents tried.

    Every combination of the two emptinesses, overlapping / reversed /
    disjoint contents so that a key can be in A only, B only, both or
    neither, plus duplicate-bearing lists so that erasing exactly ONE
    occurrence is visible and so that the post-erase membership re-test
    inside 0x2A6940 has something to find.
    """
    for a_len in range(0, 5):
        for b_len in range(0, 5):
            a = [PRIMARY[index] for index in range(a_len)]
            yield a, [PRIMARY[index] for index in range(b_len)]
            yield a, [PRIMARY[3 - index] for index in range(b_len)]
            yield a, [0x2000 + index for index in range(b_len)]
    for count in range(1, 4):
        yield [0x1000] * count, [0x1000] * count
        yield [0x1000] * count, [0x1001] * count
        yield [0x1000, 0x1001], [0x1000] * count
    yield [0x1000, 0x1001, 0x1000], [0x1001, 0x1000, 0x1001]
    yield [0x1000, 0x1000, 0x1001], [0x1001, 0x1001, 0x1000]
    for split in (0, 3, 5, 9):
        yield POOL[:split], POOL[split:]
    yield list(POOL), [POOL[0]]
    yield [POOL[-1]], list(POOL)


def cases():
    for a_values, b_values in shapes():
        keys = sorted(set(a_values) | set(b_values) | set(EXTRA_KEYS))
        for key in keys:
            yield a_values, b_values, ("self", 0), key
        # Aliased key pointers: into each live slot, and into the first filler
        # slot past `last` but inside capacity.
        for which, values in (("a", a_values), ("b", b_values)):
            for index in range(len(values) + 1):
                key = values[index] if index < len(values) else FILLER_QWORD
                yield a_values, b_values, (which, index), key


class Oracle:
    """One Unicorn instance over the whole image, reused across vectors."""

    def __init__(self, image: bytes, clear_avx2: bool) -> None:
        body = bytearray(image)
        if body[ISA_ENABLED_RVA] != ISA_ENABLED_DUMP:
            raise SystemExit("__isa_enabled at " + hex(ISA_ENABLED_RVA)
                             + " is not the expected " + hex(ISA_ENABLED_DUMP))
        if body[ISA_AVAILABLE_RVA] != ISA_AVAILABLE_DUMP:
            raise SystemExit("__isa_available at " + hex(ISA_AVAILABLE_RVA)
                             + " is not the expected " + hex(ISA_AVAILABLE_DUMP))
        body[ISA_AVAILABLE_RVA] = ISA_AVAILABLE_FORCED
        if clear_avx2:
            body[ISA_ENABLED_RVA] = ISA_ENABLED_DUMP & ~ISA_AVX2_BIT
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        mapped = (IMAGE_SPAN + PAGE - 1) & ~(PAGE - 1)
        self.uc.mem_map(IMAGE_BASE, mapped, UC_PROT_READ | UC_PROT_EXEC)
        self.uc.mem_write(IMAGE_BASE, bytes(body))
        # Only the one .data page carrying the two vector objects is writable,
        # so a stray write anywhere else in the image still faults.
        self.uc.mem_protect(IMAGE_BASE + DATA_PAGE, PAGE, UC_PROT_ALL)
        self.uc.mem_map(ARENA_BASE, ARENA_SPAN, UC_PROT_ALL)
        self.uc.mem_map(STACK_BASE, STACK_SPAN, UC_PROT_ALL)
        self.uc.mem_map(STOP_PAGE, PAGE, UC_PROT_ALL)
        for rva, what in FORBIDDEN.items():
            self.uc.hook_add(UC_HOOK_CODE, self._forbidden, user_data=what,
                             begin=IMAGE_BASE + rva, end=IMAGE_BASE + rva)

    @staticmethod
    def _forbidden(uc, address, size, what):
        raise SystemExit("reached " + what + " at " + hex(address)
                         + ": a vector did not leave spare capacity")

    def _write_vector(self, rva: int, buffer: int, values) -> None:
        self.uc.mem_write(buffer, bytes([BUF_FILLER]) * BUF_BYTES)
        for index, value in enumerate(values):
            self.uc.mem_write(buffer + index * 8, struct.pack("<Q", value))
        self.uc.mem_write(IMAGE_BASE + rva, struct.pack("<QQQ", buffer,
                                                        buffer + 8 * len(values),
                                                        buffer + 8 * CAP_SLOTS))

    def run(self, a_values, b_values, keyptr, key):
        if len(a_values) >= CAP_SLOTS or len(b_values) >= CAP_SLOTS:
            raise SystemExit("vector longer than the declared capacity")
        self._write_vector(VEC_A_RVA, BUF_A, a_values)
        self._write_vector(VEC_B_RVA, BUF_B, b_values)
        self.uc.mem_write(KEY_BUF, bytes([KEY_FILLER]) * KEY_BUF_BYTES)
        self.uc.mem_write(KEY_BUF + KEY_SLOT, struct.pack("<Q", key))

        where, index = keyptr
        if where == "self":
            key_pointer = KEY_BUF + KEY_SLOT
        else:
            key_pointer = (BUF_A if where == "a" else BUF_B) + index * 8
        observed = struct.unpack("<Q", bytes(self.uc.mem_read(key_pointer, 8)))[0]
        if observed != key:
            raise SystemExit("key pointer " + where + str(index)
                             + " does not hold the row's key")

        self.uc.mem_write(STACK_ENTRY, struct.pack("<Q", STOP_PAGE))
        self.uc.reg_write(UC_X86_REG_RSP, STACK_ENTRY)
        for register, canary in GPR_CANARIES:
            self.uc.reg_write(register, canary)
        self.uc.reg_write(UC_X86_REG_RCX, key_pointer)
        self.uc.emu_start(IMAGE_BASE + TARGET_RVA, STOP_PAGE, count=2000000)

        if self.uc.reg_read(UC_X86_REG_RSP) != STACK_ENTRY + 8:
            raise SystemExit("RSP not balanced on return")
        for register, canary in GPR_CANARIES:
            if self.uc.reg_read(register) != canary:
                raise SystemExit("a non-volatile GPR was not restored")

        returned = self.uc.reg_read(UC_X86_REG_RAX) - IMAGE_BASE
        if returned not in RETURNS:
            raise SystemExit("returned " + hex(returned) + ", not one of the"
                             " three known literals")

        row = {"ret": returned}
        for name, rva, buffer, values in (("a", VEC_A_RVA, BUF_A, a_values),
                                          ("b", VEC_B_RVA, BUF_B, b_values)):
            first, last, cap = struct.unpack(
                "<QQQ", bytes(self.uc.mem_read(IMAGE_BASE + rva, 24)))
            if first != buffer or cap != buffer + 8 * CAP_SLOTS:
                raise SystemExit("vector " + name + " was reallocated")
            if (last - first) % 8 or not 0 <= last - first <= 8 * CAP_SLOTS:
                raise SystemExit("vector " + name + " last pointer is not a"
                                 " valid element boundary")
            tail = bytes(self.uc.mem_read(buffer + WINDOW_BYTES,
                                          BUF_BYTES - WINDOW_BYTES))
            if tail != bytes([BUF_FILLER]) * len(tail):
                raise SystemExit("vector " + name + " was written past slot "
                                 + str(WINDOW_SLOTS))
            row[name + "_len"] = (last - first) // 8
            row[name + "_window"] = bytes(self.uc.mem_read(buffer, WINDOW_BYTES))
            del values

        if where == "self":
            expected_key_buffer = (bytes([KEY_FILLER]) * KEY_SLOT
                                   + struct.pack("<Q", key)
                                   + bytes([KEY_FILLER])
                                   * (KEY_BUF_BYTES - KEY_SLOT - 8))
            if bytes(self.uc.mem_read(KEY_BUF, KEY_BUF_BYTES)) != \
                    expected_key_buffer:
                raise SystemExit("the function wrote to its key buffer")
        return row


def render_list(values):
    return "-" if not values else ",".join(format(v, "016x") for v in values)


def render_row(a_values, b_values, keyptr, key, row):
    where, index = keyptr
    pointer = "self" if where == "self" else where + str(index)
    return (render_list(a_values) + " " + render_list(b_values) + " "
            + pointer + " " + format(key, "016x") + " | "
            + format(row["ret"], "06x") + " " + str(row["a_len"]) + " "
            + str(row["b_len"]) + " " + row["a_window"].hex() + " "
            + row["b_window"].hex())


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    if len(image) != IMAGE_SPAN:
        raise SystemExit("image is not " + hex(IMAGE_SPAN) + " bytes")
    for rva, literal in RETURNS.items():
        if image[rva:rva + len(literal) + 1] != literal + b"\x00":
            raise SystemExit("the literal at " + hex(rva) + " is not "
                             + literal.decode())

    body_sha = hashlib.sha256(
        image[TARGET_RVA:TARGET_RVA + TARGET_SIZE]).hexdigest()

    sse = Oracle(image, clear_avx2=True)
    unpatched = Oracle(image, clear_avx2=False)

    rows = []
    counts = {RET_FRIEND: 0, RET_NATURAL: 0, RET_PRIORITY: 0}
    crosschecked = 0
    for a_values, b_values, keyptr, key in cases():
        row = sse.run(a_values, b_values, keyptr, key)
        counts[row["ret"]] += 1
        # Where every searched span is under one AVX2 block, even the
        # unpatched dispatch falls through to the SSE/scalar path, so the two
        # emulators must agree exactly.
        if max(len(a_values), len(b_values)) * 8 < AVX2_BLOCK_BYTES:
            if unpatched.run(a_values, b_values, keyptr, key) != row:
                raise SystemExit("patched and unpatched dispatch disagree on "
                                 + render_list(a_values) + " / "
                                 + render_list(b_values) + " key " + hex(key))
            crosschecked += 1
        rows.append(render_row(a_values, b_values, keyptr, key, row))

    callee_lines = []
    for name, (rva, size) in sorted(CALLEES.items(), key=lambda item: item[1]):
        callee_lines.append(
            "# callee " + name + " size " + str(size) + " body_sha256 "
            + hashlib.sha256(image[rva:rva + size]).hexdigest()
            + " (real bytes, co-executed)")

    header = [
        "# payload three-state player-tag transition at RVA "
        + hex(TARGET_RVA).upper().replace("0X", "0x"),
        "# image_sha256 " + IMAGE_SHA256,
        "# rva 0x2A6B40 size " + str(TARGET_SIZE) + " body_sha256 " + body_sha,
    ] + callee_lines + [
        "# in B -> erase from B, append to A, return 0x65fff4 'friend';"
        " in A -> erase from A, return 0x67acc8 'natural';"
        " in neither -> append to B, return 0x65ffe8 'priority'",
        "# vector A object at 0xB6B810, vector B at 0xB6B828; each is"
        " first +0x00, last +0x08, end_cap +0x10, elements 8 bytes",
        "# both buffers are " + hex(BUF_BYTES) + " bytes of filler "
        + hex(BUF_FILLER) + " with end_cap at slot " + str(CAP_SLOTS)
        + ", so push_back never reallocates; 0x4D070, 0x108E0 and 0x21F50"
        " are hooked and asserted unreached",
        "# keyptr self = a 32-byte " + hex(KEY_FILLER) + " buffer with the key"
        " at +" + str(KEY_SLOT) + "; a<i>/b<i> = &buffer[i], which ALIASES the"
        " list, and slot i == len is the first filler slot inside capacity",
        "# __isa_enabled at " + hex(ISA_ENABLED_RVA) + " patched "
        + hex(ISA_ENABLED_DUMP) + " -> " + hex(ISA_ENABLED_DUMP & ~ISA_AVX2_BIT)
        + " (no 256-bit AVX in Unicorn); " + str(crosschecked) + " of "
        + str(len(rows)) + " vectors re-verified against the unpatched find"
        " dispatch. __isa_available at 0x6F8BD8 forced "
        + hex(ISA_AVAILABLE_DUMP) + " -> " + hex(ISA_AVAILABLE_FORCED)
        + " so memmove runs its real SSE path; Unicorn cannot execute its"
        " AVX block copy",
        "# no float arithmetic anywhere on these paths, so nothing is excluded"
        " for Unicorn's NaN payload selection",
        "# columns: a_values b_values keyptr key | ret_rva a_len b_len"
        " a_window(" + str(WINDOW_SLOTS) + " slots) b_window("
        + str(WINDOW_SLOTS) + " slots); '-' is an empty list",
    ]
    text = chr(10).join(header + rows) + chr(10)
    fixture = Path(__file__).with_name("p2_2a6b40_vectors.txt")

    if arguments.check:
        if not fixture.is_file():
            raise SystemExit("missing " + str(fixture))
        if fixture.read_text(encoding="utf-8") != text:
            raise SystemExit("p2_2a6b40 oracle fixture drift")
        print("p2_2a6b40 oracle verified: " + str(len(rows))
              + " vectors, body_sha256 " + body_sha)
    else:
        fixture.write_text(text, encoding="utf-8")
        print("wrote " + fixture.name + ": " + str(len(rows)) + " vectors ("
              + str(counts[RET_FRIEND]) + " friend, "
              + str(counts[RET_NATURAL]) + " natural, "
              + str(counts[RET_PRIORITY]) + " priority), "
              + str(crosschecked) + " cross-checked on the unpatched image,"
              " body_sha256 " + body_sha)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
