#!/usr/bin/env python3
"""Replay payload RVA 0x56F80 in Unicorn and freeze the observed behaviour.

0x56F80 is the payload's string-keyed lookup into the process-wide
std::map<std::string, uint64_t> whose _Tree object lives at 0xB69500. It is the
most-called ready body in the 128-511 byte band: 27 recorded call sites, among
them the three labelled entry points 0x1B4120, 0x31CD70 and 0x31E550. The
tree's plan document called it "rage spread"; the bytes say otherwise, and the
bytes win.

Signature: (RCX) a pointer to an MSVC std::string holding the key. Returns the
mapped qword in RAX, or zero when the key is absent. The call also *consumes*
the key: the last thing the body does on both paths is the string's own
_Tidy_deallocate, so the caller's string comes back empty.

The whole 151-byte body executes against the real image, with the real
std::map::find at 0x36210, the real end() at 0xE880, the real iterator
operator== at 0xE860, the real std::map::operator[] at 0x611A0, the real
std::string::_Tidy_deallocate at 0x10CE0 (reached through the 5-byte jmp thunk
at 0x6530), the real std::string three-way compare at 0x2E140 and the real
memcmp at 0x56BBF0 all running as original bytes. The image is mapped at
0x10000000.

What the body does, in this exact order:

    probe = RCX                              ; stored to its home slot first
    it    = map.find(*probe)                 ; 0x36210, RCX=&map, RDX=&out,
                                             ;   R8=probe
    end   = map.end()                        ; 0xE880, end == map._Myhead
    same  = (it == end)                      ; 0xE860, compares the two
                                             ;   stored node pointers
    if (!same) {
        slot   = &map[*probe]                ; 0x611A0, returns node + 0x40
        result = *(uint64_t *)slot           ; full 64-bit load
        probe->_Tidy_deallocate()            ; 0x6530 -> 0x10CE0
        return result
    }
    probe->_Tidy_deallocate()
    return 0

find at 0x36210 is MSVC's lower_bound plus one equality test:

    node = head->_Parent                     ; +0x08 is the root
    bound = head
    while (!node->_Isnil)                    ; _Isnil is the byte at +0x19
        sign = compare(&node->_Myval.first, probe)   ; 0x2E140
        if (sign >= 0) { bound = node; node = node->_Left  }   ; +0x00
        else           {               node = node->_Right }   ; +0x10
    found = !bound->_Isnil && compare(probe, &bound->_Myval.first) >= 0
    return found ? bound : head

The argument order flips between the two tests: the descent asks
compare(node, probe), the final test asks compare(probe, bound). operator[] at
0x611A0 repeats the identical descent and the identical final test, so a hit
walks the tree twice and the comparator fires twice per level plus twice more
at the two final tests. That doubled walk is observable and the fixture freezes
the whole comparator trace.

The comparator at 0x2E140 is std::string::compare reduced to a signed char:
memcmp over min(size_a, size_b) bytes, its sign if nonzero, otherwise -1, 0 or
+1 from size_a against size_b. Both operands take their data pointer from the
object itself when _Res (+0x18) is 15 or less and from the qword at +0x00
otherwise; the threshold is `cmp qword [..+0x18], 0x0F / jbe`, so 15 is
inclusive and the small-buffer form is independent of the actual size.

_Tidy_deallocate at 0x10CE0:

    if (_Res > 15) {
        p = _Ptr                                ; the qword at +0x00
        n = _Res + 1
        if (n >= 0x1000) {                      ; the over-aligned form
            base = *(uint64_t *)(p - 8)
            n   += 0x27
            k    = p - base - 8
            if (k > 0x1F) _invalid_parameter_noinfo_noreturn()   ; 0x4C2024
            p = base
        }
        operator delete(p, n)                   ; 0x49C290, RCX=p, RDX=n
    }
    _Mysize (+0x10) = 0
    _Myres  (+0x18) = 15
    *(unsigned char *)(+0x00) = 0               ; a BYTE store, not a qword

For a heap string that byte store lands on the low byte of the data pointer
that is still sitting at +0x00, so the object comes back holding a mangled
pointer, zero size and capacity 15. The fixture freezes all 32 bytes of the
key object afterwards, so both the width of that store and its offset are
pinned.

Harness boundaries, each one a thing the mapped image cannot provide:

  * The map's own storage. The dumped image holds a live-process head pointer
    (0x1E5D01E4720) and size 0 at 0xB69500/0xB69508, so the tree itself is
    outside the image. It is input, not code under test: the oracle builds the
    _Tree's head node and its nodes in its own arena at 0x21000000 and points
    the two globals at them. Every node is a faithful MSVC _Tree_node: _Left
    +0x00, _Parent +0x08, _Right +0x10, _Color +0x18, _Isnil +0x19, the key
    std::string at +0x20 and the mapped qword at +0x40, stride 0x48 as the
    `mov ecx, 0x48` in 0x611A0's insert arm states.
  * operator delete at 0x49C290 is a `jmp` into the CRT heap, which no mapped
    image can satisfy. It is hooked at its entry: the oracle records RCX and
    RDX and returns. Nothing in this body reads the freed bytes afterwards.
  * operator new at 0x49BEE4 is hooked only to assert it is never reached. It
    cannot be: the insert arm of operator[] is unreachable here, because find
    has already established that the key is present before operator[] runs.
    The oracle asserts that the insert arm at 0x61243 never executes either.
  * _invalid_parameter_noinfo_noreturn at 0x4C2024 does not return. It is
    hooked, recorded as a fault and the replay is stopped there. Rows that
    reach it are frozen with the state the body had reached, and the model is
    held to the same stop.
  * The CRT's own __isa_available dispatch level at 0x6F8BD8 is 6 in the dumped
    image, which sends memcmp down an AVX path Unicorn 2.1.4's x86 core cannot
    execute. The oracle writes 2 there, so the same memcmp takes its own SSE2
    path exactly as it would on a machine without AVX. Both paths are the CRT's
    and compare the same bytes; nothing in this body reads the variable.

Every address the fixture carries is an arena address, and the arena base and
layout rule are shared verbatim with the C++ probe, so the frozen bytes of the
key object and the frozen operator delete argument are compared literally.

Per vector the fixture freezes: the returned qword, whether the key was found,
the index of the node whose value was read, the comparator call count, the
whole comparator trace (call site, argument order, node, sign), all 32 bytes of
the key object afterwards, the pointer and size handed to operator delete, the
fault flag and the map's size global afterwards. The oracle additionally
asserts, for every vector, that RSP is balanced, that all eight GPR and ten XMM
non-volatiles are restored, that the insert arm never ran, that operator new
was never called, and that nothing in the arena outside the 32-byte key object
changed.
"""
from __future__ import annotations

import argparse
import hashlib
import struct
from pathlib import Path

from unicorn import Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_HOOK_CODE
from unicorn.x86_const import (UC_CPU_X86_HASWELL,
                               UC_X86_REG_R8, UC_X86_REG_R9,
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
FIXTURE = Path(__file__).with_name("p2_56f80_vectors.txt")

BODY_RVA = 0x56F80
BODY_SIZE = 151
BODY_SHA256 = "dc26734b139f69b66600855b8c572cd3432b4ec44b03db463e4c064d783f0df9"

CALLEES = (
    ("map::find", 0x36210, 156,
     "cbfaba77e376076b75e263c089a984f9e81a19849ba0ca26be47a3c5b244879e"),
    ("map::end", 0xE880, 10,
     "705c9e01b392374cd64927b9b31da557c7e17d682e7dfb111bf0e1b3876fdeb2"),
    ("iterator==", 0xE860, 10,
     "3c19d5dfa709f844c86e44cca90756710fcc3b993722e5eaf5b85a2e7b5342a4"),
    ("map::operator[]", 0x611A0, 290,
     "1a93aa176882bdf4fb43c13f6927aa62f9c1bade00bc3f6006897eaae9f5acb0"),
    ("tidy thunk", 0x6530, 5,
     "9fefeff32da931987b9226e5c12079e8c20f8d6636976044288fbac7d1c4d7d5"),
    ("_Tidy_deallocate", 0x10CE0, 112,
     "564440bf4c47ebfaceeb518c039cab316df93aef7e859f62e2f97daf35bf5c74"),
    ("string::compare", 0x2E140, 133,
     "c38ec90bc614e57a0dc6ee1a68a67506f286b0207185f1b0b3a77512d510f4fe"),
    ("memcmp", 0x56BBF0, 198,
     "f200109cc5c9c4bcee29b7e722bdb3ea90d5fd102166b228313aad508e7c03c5"),
)

MAP_HEAD_RVA = 0xB69500
MAP_SIZE_RVA = 0xB69508

DELETE_RVA = 0x49C290
NEW_RVA = 0x49BEE4
FAULT_RVA = 0x4C2024
INSERT_ARM_RVA = 0x61243
COMPARE_RVA = 0x2E140
FOUND_PATH_RVA = 0x56FD0
ABSENT_PATH_RVA = 0x56FFA
VALUE_LOAD_RVA = 0x56FE1

# The four places a comparator result is consumed, in the order the body
# reaches them: the find descent, find's final equality test, operator[]'s
# descent and operator[]'s final equality test.
SITE_RVAS = {0x3624C: 0, 0x3627B: 1, 0x611F1: 2, 0x6122F: 3}

ISA_AVAILABLE_RVA = 0x6F8BD8
ISA_SSE2 = 2

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
STACK_BASE = 0x70000000
STACK_SPAN = 0x20000
STACK_ENTRY = STACK_BASE + 0x10008      # entry RSP is 8 mod 16
SENTINEL_BASE = 0x7F000000

# -- the arena layout, shared verbatim with the C++ probe -------------------
ARENA_BASE = 0x21000000
ARENA_SPAN = 0x40000
PROBE_STRING = ARENA_BASE + 0x0080      # the key object the caller hands over
HEAD_NODE = ARENA_BASE + 0x0100         # the _Tree's own head/nil node
NODE_ARRAY = ARENA_BASE + 0x0200        # node i at NODE_ARRAY + i * 0x48
NODE_STRIDE = 0x48
MAX_NODES = 32
KEY_HEAP = ARENA_BASE + 0x1000          # node i's heap key at + i * 0x400
KEY_SLOT = 0x400
PROBE_HEAP = ARENA_BASE + 0x20000       # the key object's own allocation base
ARENA_FILL = 0xCD

NODE_LEFT = 0x00
NODE_PARENT = 0x08
NODE_RIGHT = 0x10
NODE_COLOR = 0x18
NODE_ISNIL = 0x19
NODE_KEY = 0x20
NODE_VALUE = 0x40

STRING_SIZE = 0x10
STRING_RES = 0x18
STRING_SSO_CAPACITY = 15

NO_NODE = 0xFF
HEAD_INDEX = 0xFE
MAX_TRACE = 96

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
XMM_CANARIES = (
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


# -- key sets, tree shapes and key storage ---------------------------------
KEYSETS = (
    (),
    (b"m",),
    (b"a", b"b", b"c"),
    (b"m_bDormant", b"m_iHealth", b"m_vecOrigin"),
    (b"a", b"aa", b"aaa", b"ab", b"b", b"ba"),
    (b"", b"a", b"z"),
    (b"\x01", b"\x7f", b"\x80", b"\xff"),
    (b"abcdefghijklmno", b"abcdefghijklmnop", b"abcdefghijklmnopq"),
    (b"k" * 31, b"k" * 32, b"k" * 33),
    (b"alpha", b"alpha\x00beta", b"alpha\x00gamma"),
    (b"m_ArmorValue", b"m_bHasHelmet", b"m_bIsScoped", b"m_dwBoneMatrix",
     b"m_fFlags", b"m_flSimulationTime", b"m_hActiveWeapon", b"m_iTeamNum",
     b"m_vecVelocity[0]"),
    (b"A", b"a"),
    (b"aaa", b"aab", b"aac", b"aad", b"aae", b"aaf", b"aag"),
    (b"\x00", b"\x00\x00", b"\x01"),
    (b"x" * 0x100, b"x" * 0x200, b"y"),
    (b"m_vecOrigin",),
    tuple(bytes([0x61 + n]) for n in range(16)),
    (b"q" * 15, b"q" * 16),
    (b"",),
    (b"\x00", b"\xff" * 15, b"\xff" * 16),
)
SHAPES = ("bal", "rchain", "lchain", "zig")
STYLES = ("sso", "heap")


def sorted_keys(keyset: int):
    keys = sorted(KEYSETS[keyset])
    if len(set(keys)) != len(keys):
        raise ValueError("duplicate key in keyset %d" % keyset)
    if len(keys) > MAX_NODES:
        raise ValueError("keyset %d exceeds the arena's node array" % keyset)
    for key in keys:
        if len(key) + 1 > KEY_SLOT:
            raise ValueError("keyset %d has a key too long for its slot"
                             % keyset)
    return keys


def node_value(keyset: int, index: int, key: bytes) -> int:
    return (0xA000000000000000 | (keyset << 40) | (index << 16)
            | len(key)) & 0xFFFFFFFFFFFFFFFF


def build_links(count: int, shape: str):
    """(left, parent, right) per node index, plus root, leftmost, rightmost.

    Node index i always holds the i-th key in sorted order, whatever the
    shape, so the frozen node column means the same thing in every row. A
    link of None is the head node, which is the _Tree's nil sentinel.
    """
    left = [None] * count
    right = [None] * count
    parent = [None] * count
    if count == 0:
        return left, parent, right, None, None, None

    if shape == "bal":
        def attach(low, high, up):
            if low > high:
                return None
            middle = (low + high) // 2
            parent[middle] = up
            left[middle] = attach(low, middle - 1, middle)
            right[middle] = attach(middle + 1, high, middle)
            return middle
        root = attach(0, count - 1, None)
    elif shape == "rchain":
        root = 0
        for index in range(count - 1):
            right[index] = index + 1
            parent[index + 1] = index
    elif shape == "lchain":
        root = count - 1
        for index in range(count - 1, 0, -1):
            left[index] = index - 1
            parent[index - 1] = index
    elif shape == "zig":
        order = []
        low, high = 0, count - 1
        while low <= high:
            order.append(low)
            if high != low:
                order.append(high)
            low += 1
            high -= 1
        root = order[0]
        for index in order[1:]:
            walk = root
            while True:
                if index < walk:
                    if left[walk] is None:
                        left[walk] = index
                        parent[index] = walk
                        break
                    walk = left[walk]
                else:
                    if right[walk] is None:
                        right[walk] = index
                        parent[index] = walk
                        break
                    walk = right[walk]
    else:
        raise ValueError("unknown shape: " + shape)
    return left, parent, right, root, 0, count - 1


def string_image(key: bytes, res: int, data_address: int):
    """The 32-byte MSVC std::string image, plus the bytes to plant at
    data_address when the object is in its heap form."""
    if res < len(key):
        raise ValueError("capacity below size")
    if res <= STRING_SSO_CAPACITY:
        if len(key) > STRING_SSO_CAPACITY:
            raise ValueError("small-buffer form cannot hold the key")
        buffer = key + b"\x00"
        buffer += bytes([ARENA_FILL]) * (16 - len(buffer))
        return (buffer + struct.pack("<QQ", len(key), res)), None
    buffer = key + b"\x00"
    buffer += bytes([ARENA_FILL]) * (res + 1 - len(buffer))
    image = (struct.pack("<Q", data_address) + bytes([ARENA_FILL]) * 8
             + struct.pack("<QQ", len(key), res))
    return image, buffer


def node_key_storage(key: bytes, style: str, slot_address: int):
    """The capacity the fixture gives a node's key, by style.

    `sso` is what the payload's own string constructor would leave behind:
    the small-buffer form up to 15 bytes, otherwise a heap block of
    len | 15. `heap` forces the heap form even for short keys, by giving a
    capacity of 31, so the comparator's `_Res > 15` branch is exercised
    independently of the key's length.
    """
    if style == "sso":
        if len(key) <= STRING_SSO_CAPACITY:
            return STRING_SSO_CAPACITY, None
        return len(key) | STRING_SSO_CAPACITY, slot_address
    if style == "heap":
        res = max(len(key) | STRING_SSO_CAPACITY, 31)
        return res, slot_address
    raise ValueError("unknown style: " + style)


class Oracle:
    def __init__(self, image: bytes) -> None:
        uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc = uc
        uc.ctl_set_cpu_model(UC_CPU_X86_HASWELL)
        uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_ALL)
        uc.mem_write(IMAGE_BASE, image)
        uc.mem_write(IMAGE_BASE + ISA_AVAILABLE_RVA,
                     struct.pack("<I", ISA_SSE2))
        uc.mem_map(STACK_BASE, STACK_SPAN, UC_PROT_ALL)
        uc.mem_map(ARENA_BASE, ARENA_SPAN, UC_PROT_ALL)
        uc.mem_map(SENTINEL_BASE, 0x1000, UC_PROT_ALL)

        for rva, hook in ((DELETE_RVA, self._operator_delete),
                          (NEW_RVA, self._operator_new),
                          (FAULT_RVA, self._fault),
                          (INSERT_ARM_RVA, self._insert_arm),
                          (COMPARE_RVA, self._compare_entry),
                          (FOUND_PATH_RVA, self._found_path),
                          (ABSENT_PATH_RVA, self._absent_path),
                          (VALUE_LOAD_RVA, self._value_load)):
            uc.hook_add(UC_HOOK_CODE, hook, begin=IMAGE_BASE + rva,
                        end=IMAGE_BASE + rva)
        for rva in SITE_RVAS:
            uc.hook_add(UC_HOOK_CODE, self._compare_result,
                        begin=IMAGE_BASE + rva, end=IMAGE_BASE + rva)

    # -- hooks -----------------------------------------------------------
    def _return(self, uc, value=None) -> None:
        rsp = uc.reg_read(UC_X86_REG_RSP)
        target = struct.unpack("<Q", uc.mem_read(rsp, 8))[0]
        uc.reg_write(UC_X86_REG_RSP, rsp + 8)
        uc.reg_write(UC_X86_REG_RIP, target)
        if value is not None:
            uc.reg_write(UC_X86_REG_RAX, value)

    def _operator_delete(self, uc, address, size, data) -> None:
        self.deletes.append((uc.reg_read(UC_X86_REG_RCX),
                             uc.reg_read(UC_X86_REG_RDX)))
        self._return(uc, 0)

    def _operator_new(self, uc, address, size, data) -> None:
        raise AssertionError("operator new reached: the insert arm ran")

    def _insert_arm(self, uc, address, size, data) -> None:
        raise AssertionError("operator[]'s insert arm ran")

    def _fault(self, uc, address, size, data) -> None:
        self.faulted = True
        uc.emu_stop()

    def _found_path(self, uc, address, size, data) -> None:
        self.paths.append(1)

    def _absent_path(self, uc, address, size, data) -> None:
        self.paths.append(0)

    def _value_load(self, uc, address, size, data) -> None:
        self.value_slots.append(uc.reg_read(UC_X86_REG_RAX))

    def _node_index(self, key_address: int):
        if key_address == PROBE_STRING:
            return "probe"
        if key_address == HEAD_NODE + NODE_KEY:
            return HEAD_INDEX
        offset = key_address - NODE_KEY - NODE_ARRAY
        if offset < 0 or offset % NODE_STRIDE != 0:
            raise AssertionError("comparator argument is not a key: "
                                 + hex(key_address))
        index = offset // NODE_STRIDE
        if index >= MAX_NODES:
            raise AssertionError("comparator argument out of the node array")
        return index

    def _compare_entry(self, uc, address, size, data) -> None:
        first = self._node_index(uc.reg_read(UC_X86_REG_RCX))
        second = self._node_index(uc.reg_read(UC_X86_REG_RDX))
        if first == "probe":
            assert second != "probe", "both comparator operands are the probe"
            self.pending = (1, second)
        else:
            assert second == "probe", "neither comparator operand is the probe"
            self.pending = (0, first)
        self.compares += 1

    def _compare_result(self, uc, address, size, data) -> None:
        assert self.pending is not None, "comparator result without a call"
        site = SITE_RVAS[address - IMAGE_BASE]
        raw = uc.reg_read(UC_X86_REG_RAX) & 0xFF
        signed = raw - 0x100 if raw >= 0x80 else raw
        assert signed in (-1, 0, 1), "comparator returned " + str(signed)
        order, node = self.pending
        self.pending = None
        self.trace.append((site, order, node, signed))

    # -- one replay ------------------------------------------------------
    def run(self, keyset: int, shape: str, style: str, probe: bytes,
            res: int, over_aligned_offset: int):
        uc = self.uc
        keys = sorted_keys(keyset)
        left, parent, right, root, leftmost, rightmost = \
            build_links(len(keys), shape)

        uc.mem_write(ARENA_BASE, bytes([ARENA_FILL]) * ARENA_SPAN)

        def node_address(index):
            return (HEAD_NODE if index is None
                    else NODE_ARRAY + index * NODE_STRIDE)

        # The head node: nil, with _Left the leftmost, _Parent the root and
        # _Right the rightmost, and a valid empty key so that a model which
        # skips the _Isnil test still reads something defined.
        head_key, _ = string_image(b"", STRING_SSO_CAPACITY, 0)
        uc.mem_write(HEAD_NODE,
                     struct.pack("<QQQ", node_address(leftmost),
                                 node_address(root), node_address(rightmost))
                     + b"\x00\x01" + bytes([ARENA_FILL]) * 6
                     + head_key + struct.pack("<Q", 0))
        for index, key in enumerate(keys):
            slot = KEY_HEAP + index * KEY_SLOT
            node_res, data_address = node_key_storage(key, style, slot)
            image, buffer = string_image(key, node_res,
                                         data_address if data_address else 0)
            if buffer is not None:
                uc.mem_write(data_address, buffer)
            # _Color alternates so that a model reading +0x18 instead of
            # +0x19 for _Isnil sees a nonzero byte on half the nodes.
            uc.mem_write(node_address(index),
                         struct.pack("<QQQ", node_address(left[index]),
                                     node_address(parent[index]),
                                     node_address(right[index]))
                         + bytes([index & 1, 0]) + bytes([ARENA_FILL]) * 6
                         + image
                         + struct.pack("<Q", node_value(keyset, index, key)))

        if res > STRING_SSO_CAPACITY and res + 1 >= 0x1000:
            probe_data = PROBE_HEAP + 8 + over_aligned_offset
            uc.mem_write(probe_data - 8, struct.pack("<Q", PROBE_HEAP))
        else:
            probe_data = PROBE_HEAP
        image, buffer = string_image(probe, res, probe_data)
        if buffer is not None:
            uc.mem_write(probe_data, buffer)
        uc.mem_write(PROBE_STRING, image)

        uc.mem_write(IMAGE_BASE + MAP_HEAD_RVA, struct.pack("<Q", HEAD_NODE))
        uc.mem_write(IMAGE_BASE + MAP_SIZE_RVA,
                     struct.pack("<Q", len(keys)))

        arena_before = bytes(uc.mem_read(ARENA_BASE, ARENA_SPAN))

        self.deletes = []
        self.paths = []
        self.value_slots = []
        self.trace = []
        self.compares = 0
        self.pending = None
        self.faulted = False

        uc.mem_write(STACK_BASE, bytes([ARENA_FILL]) * STACK_SPAN)
        uc.mem_write(STACK_ENTRY, struct.pack("<Q", SENTINEL_BASE))
        for register, value in GPR_CANARIES + XMM_CANARIES:
            uc.reg_write(register, value)
        uc.reg_write(UC_X86_REG_RSP, STACK_ENTRY)
        uc.reg_write(UC_X86_REG_RCX, PROBE_STRING)
        uc.reg_write(UC_X86_REG_RDX, 0xB2B2B2B2B2B2B2B2)
        uc.reg_write(UC_X86_REG_R8, 0xB0B0B0B0B0B0B0B0)
        uc.reg_write(UC_X86_REG_R9, 0xB1B1B1B1B1B1B1B1)
        uc.reg_write(UC_X86_REG_RAX, 0xA0A0A0A0A0A0A0A0)

        uc.emu_start(IMAGE_BASE + BODY_RVA, SENTINEL_BASE, count=4000000)

        assert self.pending is None, "a comparator call lost its result"
        assert len(self.paths) == 1, "exactly one arm must run"
        found = self.paths[0] == 1
        assert len(self.value_slots) == (1 if found else 0), \
            "the value load ran on the wrong arm"

        key_object = bytes(uc.mem_read(PROBE_STRING, 32))
        if self.faulted:
            # 0x4C2024 does not return. Whatever RAX held is never delivered,
            # so the row freezes zero and the model is stopped the same way.
            returned = 0
        else:
            assert uc.reg_read(UC_X86_REG_RIP) == SENTINEL_BASE, "sentinel"
            assert uc.reg_read(UC_X86_REG_RSP) == STACK_ENTRY + 8, \
                "rsp balance"
            for register, value in GPR_CANARIES + XMM_CANARIES:
                actual = uc.reg_read(register)
                assert actual == value, ("canary " + hex(register) + ": "
                                         + hex(actual) + " != " + hex(value))
            returned = uc.reg_read(UC_X86_REG_RAX)

        # Nothing in the arena may change except the 32-byte key object.
        arena_after = bytes(uc.mem_read(ARENA_BASE, ARENA_SPAN))
        start = PROBE_STRING - ARENA_BASE
        assert arena_before[:start] == arena_after[:start], \
            "arena changed before the key object"
        assert arena_before[start + 32:] == arena_after[start + 32:], \
            "arena changed after the key object"

        map_size_after = struct.unpack(
            "<Q", uc.mem_read(IMAGE_BASE + MAP_SIZE_RVA, 8))[0]
        assert struct.unpack(
            "<Q", uc.mem_read(IMAGE_BASE + MAP_HEAD_RVA, 8))[0] == HEAD_NODE, \
            "the map's head pointer moved"

        node = NO_NODE
        if self.value_slots:
            slot = self.value_slots[0]
            offset = slot - NODE_VALUE - NODE_ARRAY
            assert offset >= 0 and offset % NODE_STRIDE == 0, \
                "the value slot is not a node's value field"
            node = offset // NODE_STRIDE
            assert node < len(keys), "the value slot is past the node array"

        assert len(self.deletes) <= 1, "operator delete ran more than once"
        delete_pointer, delete_size = self.deletes[0] if self.deletes else (0,
                                                                            0)
        assert len(self.trace) == self.compares, "trace length"
        assert self.compares <= MAX_TRACE, "comparator trace overflow"

        return dict(returned=returned, found=1 if found else 0, node=node,
                    compares=self.compares, trace=tuple(self.trace),
                    key_object=key_object, delete_pointer=delete_pointer,
                    delete_size=delete_size,
                    fault=1 if self.faulted else 0,
                    map_size_after=map_size_after)


# -- the frozen domain -----------------------------------------------------
def probe_pool(keys):
    """Every member key, plus the absent neighbours that pin the ordering."""
    out = [b"", b"zzz", b"\xff" * 20, b"a" * 20]
    for key in keys:
        out.append(key)
        out.append(key + b"Z")
        if key:
            out.append(key[:-1])
            out.append(key[:-1] + bytes([key[-1] ^ 0x01]))
            out.append(key[:-1] + bytes([(key[-1] + 1) & 0xFF]))
            out.append(bytes([key[0] ^ 0x80]) + key[1:])
    seen = set()
    unique = []
    for key in out:
        if key not in seen:
            seen.add(key)
            unique.append(key)
    return unique


# (res, over-aligned offset) for a probe of `size` bytes. res must be at
# least size; `ff` marks a row whose capacity never reaches the over-aligned
# form, so the offset is not read.
def storage_classes(size: int):
    out = []
    if size <= STRING_SSO_CAPACITY:
        out.append((STRING_SSO_CAPACITY, 0xFF))
    out.append((max(size | STRING_SSO_CAPACITY, 16), 0xFF))
    if size <= 16:
        out.append((16, 0xFF))
    if size <= 31:
        out.append((31, 0xFF))
    if size <= 0xFFE:
        out.append((0xFFE, 0xFF))          # capacity + 1 == 0xFFF, plain free
        out.append((0xFFF, 0x10))          # capacity + 1 == 0x1000, aligned
        out.append((0x1000, 0x18))         # capacity + 1 == 0x1001, aligned
        out.append((0x1FFF, 0x00))         # a much larger aligned block
        out.append((0xFFF, 0x1F))          # the last offset the check allows
        out.append((0xFFF, 0x20))          # one past it: the fault
    return out


def cases():
    """Rows of (keyset, shape, style, probe, res, over_aligned_offset)."""
    out = []
    seen = set()

    def add(keyset, shape, style, probe, res, offset):
        if res < len(probe):
            return
        if len(probe) > STRING_SSO_CAPACITY and res <= STRING_SSO_CAPACITY:
            return
        if res + 1 >= 0x1000 and res > STRING_SSO_CAPACITY:
            if offset == 0xFF:
                return
        row = (keyset, shape, style, probe, res, offset)
        if row in seen:
            return
        seen.add(row)
        out.append(row)

    # Every key set under every shape and both key storage styles, probed
    # with every member key and its absent neighbours, in the natural
    # storage class.
    for keyset in range(len(KEYSETS)):
        keys = sorted_keys(keyset)
        for shape in SHAPES:
            for style in STYLES:
                for probe in probe_pool(keys):
                    natural = (STRING_SSO_CAPACITY
                               if len(probe) <= STRING_SSO_CAPACITY
                               else len(probe) | STRING_SSO_CAPACITY)
                    add(keyset, shape, style, probe, natural, 0xFF)

    # The capacity sweep, over a few representative key sets: every storage
    # class including both sides of the over-aligned threshold and the
    # offset check's own edge.
    for keyset in (0, 2, 4, 7, 10, 17, 18):
        keys = sorted_keys(keyset)
        probes = [b""] + list(keys[:3]) + [b"zzz"]
        if keys:
            probes.append(keys[0] + b"Z")
        for probe in probes:
            for res, offset in storage_classes(len(probe)):
                add(keyset, "bal", "sso", probe, res, offset)
                add(keyset, "rchain", "heap", probe, res, offset)

    # Deterministic pseudo-random rows over the whole space.
    state = 0x56F80001

    def next_word():
        nonlocal state
        state = (1664525 * state + 1013904223) & 0xFFFFFFFF
        return state

    while len(out) < 1600:
        keyset = next_word() % len(KEYSETS)
        keys = sorted_keys(keyset)
        shape = SHAPES[next_word() % len(SHAPES)]
        style = STYLES[next_word() % len(STYLES)]
        pool = probe_pool(keys)
        probe = pool[next_word() % len(pool)]
        if next_word() % 9 == 0:
            probe = bytes([1 + (next_word() & 0x7E)
                           for _ in range(next_word() % 24)])
        classes = storage_classes(len(probe))
        res, offset = classes[next_word() % len(classes)]
        add(keyset, shape, style, probe, res, offset)

    return out


# -- rendering -------------------------------------------------------------
SIGN_CODE = {-1: "0", 0: "1", 1: "2"}


def encode_key(key: bytes) -> str:
    return "-" if not key else key.hex()


def decode_key(text: str) -> bytes:
    return b"" if text == "-" else bytes.fromhex(text)


def render_trace(trace) -> str:
    if not trace:
        return "-"
    return ":".join("%d%d%02x%s" % (site, order, node, SIGN_CODE[sign])
                    for site, order, node, sign in trace)


def render(result) -> str:
    return " ".join((
        "%016x" % result["returned"],
        "%d" % result["found"],
        "%02x" % result["node"],
        "%02x" % result["compares"],
        render_trace(result["trace"]),
        result["key_object"].hex(),
        "%016x" % result["delete_pointer"],
        "%016x" % result["delete_size"],
        "%d" % result["fault"],
        "%016x" % result["map_size_after"],
    ))


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    if hashlib.sha256(image[BODY_RVA:BODY_RVA + BODY_SIZE]).hexdigest() \
            != BODY_SHA256:
        raise SystemExit("body hash mismatch at 0x56F80")
    for name, rva, size, expected in CALLEES:
        actual = hashlib.sha256(image[rva:rva + size]).hexdigest()
        if actual != expected:
            raise SystemExit("%s hash mismatch at 0x%X" % (name, rva))

    oracle = Oracle(image)
    rows = []
    results = []
    for keyset, shape, style, probe, res, offset in cases():
        result = oracle.run(keyset, shape, style, probe, res, offset)
        results.append(result)
        rows.append("%02x %s %s %s %04x %02x | %s"
                    % (keyset, shape, style, encode_key(probe), res, offset,
                       render(result)))

    found = sum(row["found"] for row in results)
    faults = sum(row["fault"] for row in results)
    deletes = sum(1 for row in results if row["delete_pointer"])
    assert found >= 300, "too few hit rows: %d" % found
    assert len(results) - found >= 300, "too few absent rows"
    assert faults >= 10, "too few fault rows: %d" % faults
    assert deletes >= 300, "too few heap-form rows: %d" % deletes
    assert any(row["delete_size"] > 0x1000 for row in results), \
        "no over-aligned free rows"

    header = [
        "# payload string-keyed map lookup at 0x56F80:"
        " std::map<std::string, uint64_t> at 0xB69500, keyed by the caller's"
        " own std::string, which the call then empties",
        "# image_sha256 " + IMAGE_SHA256,
        "# 0x56F80 body %d body_sha256 %s" % (BODY_SIZE, BODY_SHA256),
    ]
    for name, rva, size, digest in CALLEES:
        header.append("# 0x%X %s %d body_sha256 %s" % (rva, name, size,
                                                       digest))
    header += [
        "# map globals: head node pointer 0xB69500, size 0xB69508"
        " (both are live-process values in the dumped image, so the tree"
        " itself is input, built in the oracle's arena)",
        "# harness boundaries: operator delete 0x49C290 hooked and recorded;"
        " operator new 0x49BEE4 and the insert arm at 0x61243 asserted"
        " unreached; _invalid_parameter_noinfo_noreturn 0x4C2024 hooked,"
        " recorded as a fault and the replay stopped there;"
        " __isa_available 0x6F8BD8 set to 2 so memcmp takes its SSE2 path",
        "# arena: base 0x21000000 span 0x40000, fill byte 0xCD,"
        " key object 0x21000080, head node 0x21000100,"
        " node i at 0x21000200 + i*0x48, node i's heap key buffer at"
        " 0x21001000 + i*0x400, the key object's allocation base 0x21020000",
        "# node layout: _Left +0x00 _Parent +0x08 _Right +0x10 _Color +0x18"
        " _Isnil +0x19 key std::string +0x20 mapped qword +0x40, stride 0x48;"
        " std::string: data or small buffer +0x00, _Mysize +0x10,"
        " _Myres +0x18, small-buffer form when _Myres <= 15",
        "# node i holds the i-th key in sorted order in every shape;"
        " node i's mapped value is"
        " 0xA000000000000000|(keyset<<40)|(i<<16)|len(key)",
        "# shapes: bal = recursive midpoint, rchain = right-leaning chain,"
        " lchain = left-leaning chain, zig = inserted lowest/highest"
        " alternately; _Color is i&1, which the body never reads",
        "# styles: sso = the payload's own form (small buffer up to 15, else"
        " a heap block of len|15); heap = every key in the heap form, with"
        " capacity max(len|15, 31), so _Myres > 15 is exercised on short keys",
        "# keysets follow as: keyset <id> <count> <key_hex|-> ...",
    ]
    for keyset in range(len(KEYSETS)):
        keys = sorted_keys(keyset)
        header.append("keyset %02x %02x %s"
                      % (keyset, len(keys),
                         " ".join(encode_key(key) for key in keys)))
    header += [
        "# trees follow as: tree <id> <shape> <root> <leftmost> <rightmost>"
        " then <left>,<parent>,<right> per node in index order,"
        " ff meaning the head node",
    ]
    for keyset in range(len(KEYSETS)):
        keys = sorted_keys(keyset)
        for shape in SHAPES:
            left, parent, right, root, leftmost, rightmost = \
                build_links(len(keys), shape)

            def label(index):
                return "ff" if index is None else "%02x" % index
            links = " ".join("%s,%s,%s" % (label(left[index]),
                                           label(parent[index]),
                                           label(right[index]))
                             for index in range(len(keys)))
            header.append(("tree %02x %s %s %s %s %s"
                           % (keyset, shape, label(root), label(leftmost),
                              label(rightmost), links)).rstrip())
    header += [
        "# columns: keyset shape style probe_hex probe_res"
        " over_aligned_offset(ff=unused) |",
        "#   returned found node(ff=none) compares"
        " trace(-=empty, entries site,order,node,sign joined by ':',"
        " site 0=find descent 1=find final 2=operator[] descent"
        " 3=operator[] final, order 1 when the probe is the first operand,"
        " node fe=head, sign 0=negative 1=zero 2=positive)",
        "#   key_object_after(32 bytes) delete_pointer delete_size"
        " fault map_size_after",
    ]
    text = "\n".join(header + rows) + "\n"

    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("p2_56f80 fixture drift")
        print("p2_56f80 oracle verified: %d vectors" % len(rows))
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote %s: %d vectors" % (FIXTURE.name, len(rows)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
