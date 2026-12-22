#!/usr/bin/env python3
"""Replay payload RVA 0x6CB0 in Unicorn and freeze the observed behaviour.

0x6CB0 is the process-wide memoising netvar offset lookup. 51 recorded callers
reach it; it is the entry point every netvar accessor in the payload goes
through. The whole 1,067-byte body executes against the real image, with the
real std::string constructor at 0xCA90, the real memcpy at 0x56B4D0, the real
memcmp at 0x56BBF0 and the real unordered_map emplace at 0xE5D0 all running as
original bytes. The image is mapped at 0x10000000.

What the body does, in this exact order:

    holder = source->vtable[4]()            ; [vtable + 0x20]
    recv   = holder->vtable[2](holder)      ; [vtable + 0x10]
    key    = *(uint64_t *)(recv + 0x18)
    if (key == 0 || name == nullptr) return 0
    <one-time init of the static cache, skipped once the guard is armed>
    len = strlen(name); std::string stored(name, len)   ; 0xCA90
    cache_mutex.lock_shared()                           ; [0x58F2E0]
    key_hash  = fnv1a64(little-endian bytes of key, 8 bytes)
    name_hash = fnv1a64(stored.data(), stored.size())
    combined  = ((key_hash << 6) + 0x9E3779B97F4A7C15
                 + name_hash + (key_hash >> 2)) ^ key_hash
    index     = combined & cache.mask                   ; mask is 7
    node      = first matching node of bucket[index], walking
                first = bucket[2*index+1] through last = bucket[2*index]
                via node->next at +0x08; a node matches when
                node->key (+0x10) == key, node->size (+0x28) == len and
                either len == 0 or memcmp(stored, node->name, len) == 0
    if (node) { result = node->value (+0x38); cache_mutex.unlock_shared(); }
    else {
        cache_mutex.unlock_shared();
        result = ResolveNetvarOffset(name, key)          ; 0x348FE0
        if (result != 0) {
            cache_mutex.lock();
            emplace({key, stored}, result);              ; 0xE5D0
            cache_mutex.unlock();
        }
    }
    destroy stored                                       ; frees when cap > 15
    return result

The hash is FNV-1a over the key's eight little-endian bytes, FNV-1a over the
name's bytes, then a boost-style combine whose *seed* is the key hash and whose
*value* is the name hash. The pair's association is therefore not symmetric and
the operand roles are observable.

Harness boundaries, each one a thing the mapped image cannot provide:

  * The four lock/unlock calls (0x49D700, 0x49D708, 0x49D710, 0x49D718) are
    `jmp qword [IAT]` thunks whose slots hold live-process addresses outside
    the image. They are returned from immediately. They are synchronisation
    only: no data flows through them. The leftover RCX they would have left at
    the 0x348FE0 and 0xE5D0 call sites is therefore undefined, so the oracle
    does not freeze RCX at either call site. Neither callee's own bytes read
    RCX before using RDX/R8/R9, and the body never sets it: the first-argument
    register at both call sites is not established by these bytes.
  * 0x49BEE4 (operator new) reaches the CRT heap, which no mapped image can
    satisfy. The oracle serves it from a bump allocator and returns the block
    in RAX; 0x108E0's real over-aligned bookkeeping, the real memcpy and the
    body's own capacity arithmetic all still execute on that block. 0x49C290
    (operator delete, a thunk into 0x12E250) is returned from.
  * 0x348FE0 (ResolveNetvarOffset) tail-jumps to 0x109D399, which is
    control-flow obfuscated (stack-mangled indirect dispatch) and walks live
    game recv tables. It is hooked at its entry: the oracle records the name
    pointer in RDX and the key in R8 and returns the per-vector resolver value
    in RAX. Its result is an input of this function, not part of it.
  * The static-init guard at 0x49BE68/0x49BDFC takes the Win32 SRW imports and
    a loader-initialised TLS epoch. The oracle arms the guard the way a warmed
    process does: [0xB6BC04] = 0 and the gs:[0x58] TLS epoch slot = 0, so the
    `cmp dword [0xB6BC04], epoch / jg` test at 0x6D28 falls through and the
    one-time init block at 0x6FDE..0x70D7 is not entered. That block's *effect*
    is reproduced exactly as its own bytes describe it, and the oracle asserts
    it was never entered: one 0x40-byte self-linked sentinel node, a 0x80-byte
    bucket vector of eight (last, first) pairs all pointing at the sentinel,
    mask 7 at [0xB6BC50], 8 at [0xB6BC58] and max_load_factor 1.0f at
    [0xB6BC20].

The caller's object graph is input, not code under test. Each vector builds a
source object whose vtable has sixteen distinct trampolines, each holder's
vtable likewise, and a distinct 0x40-byte recv block per (source slot, holder
slot) pair filled with the deterministic pattern

    block(i, k)[off] = 0xE000000000000000 | (i << 32) | (k << 16) | off

at every 8-byte offset, except that block(4, 2) carries the vector's key at
+0x18. A body that read any other vtable slot or any other recv offset would
therefore hash a different, still deterministic, value. The oracle freezes the
slot indices that actually fired.

Per vector the fixture freezes: the taken path, both component hashes, the
combined hash, the bucket index, the stored string size, the two vtable slot
indices, the hit/resolve/insert flags, the insert bucket, the inserted node's
key and value and whether its stored name equals the input name, the cache size
afterwards, the returned value, and the key and name pointer handed to the
resolver. The oracle additionally asserts, for every vector, that the name
buffer and every recv block are unmodified, that the guard banks around the
name are intact, that RSP is balanced, that all eight GPR and ten XMM
non-volatiles are restored, that the one-time init block was never entered,
and that the cache's own invariants still hold afterwards.
"""
from __future__ import annotations

import argparse
import hashlib
import struct
from pathlib import Path

from unicorn import Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_HOOK_CODE
from unicorn.x86_const import (UC_CPU_X86_HASWELL,
                               UC_X86_REG_MSR, UC_X86_REG_R8, UC_X86_REG_R9,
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
FIXTURE = Path(__file__).with_name("p2_6cb0_vectors.txt")

BODY_RVA = 0x6CB0
BODY_SIZE = 1067
BODY_SHA256 = "2a33e16fc9dd111beef6d22f72fd5490bdd56ff954e5cf31be9889455bc10955"
STRING_CTOR_RVA = 0xCA90
STRING_CTOR_SIZE = 183
STRING_CTOR_SHA256 = \
    "02c8c6dbe69257b2503f147eae5c655726c2249ceabcbb9401cc17032d13b8c2"
EMPLACE_RVA = 0xE5D0
EMPLACE_SIZE = 602
EMPLACE_SHA256 = \
    "3d9dd324cb1f59ca040fa22c5cca708c535a4c87affd9cea8fa3aad694efa274"
MEMCMP_RVA = 0x56BBF0
MEMCMP_SIZE = 198
MEMCMP_SHA256 = \
    "f200109cc5c9c4bcee29b7e722bdb3ea90d5fd102166b228313aad508e7c03c5"
MEMCPY_RVA = 0x56B4D0
MEMCPY_SIZE = 1353
MEMCPY_SHA256 = \
    "335aef9777600d94b10f7eda30c9cab5ed833cb15f3e5e8a170630df1c415a72"
RESOLVE_RVA = 0x348FE0
RESOLVE_SIZE = 19
RESOLVE_SHA256 = \
    "d146bb2914488b2885e3b9b9394c47092a8c654b0deec5919bcdd57923c97019"

NEW_RVA = 0x49BEE4
DELETE_RVA = 0x49C290
LOCK_THUNKS = (0x49D700, 0x49D708, 0x49D710, 0x49D718)
INIT_BLOCK_RVA = 0x6FDE
HASH_SPLIT_RVA = 0x6E44      # loop exit: r8 = key hash, rcx = name hash
HASH_MASK_RVA = 0x6E68       # and rdx, [mask]: rdx = combined, r8 = key hash
HASH_INDEX_RVA = 0x6E6F      # add rdx, rdx: rdx = bucket index

EPOCH_INDEX_RVA = 0x7E4790
ISA_AVAILABLE_RVA = 0x6F8BD8   # the CRT's own __isa_available dispatch level
ISA_SSE2 = 2
CACHE_GUARD_RVA = 0xB6BC04
CACHE_LOAD_RVA = 0xB6BC20
CACHE_HEAD_RVA = 0xB6BC28
CACHE_SIZE_RVA = 0xB6BC30
CACHE_VEC_FIRST_RVA = 0xB6BC38
CACHE_VEC_LAST_RVA = 0xB6BC40
CACHE_VEC_END_RVA = 0xB6BC48
CACHE_MASK_RVA = 0xB6BC50
CACHE_MAXIDX_RVA = 0xB6BC58
CACHE_MUTEX_RVA = 0xB6BC60

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
STACK_BASE = 0x70000000
STACK_SPAN = 0x20000
STACK_ENTRY = STACK_BASE + 0x18008   # entry RSP is 8 mod 16
ENV_BASE = 0x20000000
ENV_SPAN = 0x10000
CACHE_BASE = 0x21000000
CACHE_SPAN = 0x10000
NAME_BASE = 0x22000000
NAME_SPAN = 0x10000
NAME_OFFSET = 0x1000
NAME_GUARD = 0x100
HEAP_BASE = 0x23000000
HEAP_SPAN = 0x400000
TEB_BASE = 0x24000000
TEB_SPAN = 0x2000
SENTINEL_BASE = 0x7F000000

SLOTS = 16
VTABLE_A = ENV_BASE + 0x0100
VTABLE_B_BASE = ENV_BASE + 0x0200       # one per source slot, 0x80 apart
SOURCE = ENV_BASE + 0x0040
HOLDER_BASE = ENV_BASE + 0x1200         # one per source slot, 0x40 apart
RECV_BASE = ENV_BASE + 0x2000           # 16 * 16 blocks of 0x40
TRAMP_A = ENV_BASE + 0x0F00             # 16 trampolines, 8 apart
TRAMP_B = ENV_BASE + 0x0F80             # 16 trampolines, 8 apart

SENTINEL_NODE = CACHE_BASE + 0x0100
BUCKETS = CACHE_BASE + 0x0200
PREFILL_NODES = CACHE_BASE + 0x0400
PREFILL_NAMES = CACHE_BASE + 0x4000
NODE_SIZE = 0x40
BUCKET_COUNT = 8
CACHE_MASK = 7

FNV_BASIS = 0xCBF29CE484222325
FNV_PRIME = 0x100000001B3
COMBINE_SALT = 0x9E3779B97F4A7C15
MASK64 = 0xFFFFFFFFFFFFFFFF

PATH_GUARD = 0
PATH_HIT = 1
PATH_MISS = 2
NO_BUCKET = 0xFF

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


def recv_block(source_slot: int, holder_slot: int) -> bytes:
    """block(i, k)[off] = 0xE000000000000000 | (i << 32) | (k << 16) | off."""
    out = bytearray()
    for offset in range(0, NODE_SIZE, 8):
        word = (0xE000000000000000 | (source_slot << 32)
                | (holder_slot << 16) | offset)
        out += struct.pack("<Q", word)
    return bytes(out)


def encode_name(name: bytes | None) -> str:
    if name is None:
        return "null"
    if len(name) > 48 and len(set(name)) == 1:
        return "r:%02x:%d" % (name[0], len(name))
    return "h:" + name.hex()


def decode_name(text: str) -> bytes | None:
    if text == "null":
        return None
    if text.startswith("h:"):
        return bytes.fromhex(text[2:])
    if text.startswith("r:"):
        _, byte_text, count_text = text.split(":")
        return bytes([int(byte_text, 16)]) * int(count_text)
    raise ValueError("bad name encoding: " + text)


class Oracle:
    def __init__(self, image: bytes) -> None:
        uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc = uc
        # The payload's own memcpy at 0x56B4D0 emits VEX-encoded moves for
        # every copy of 16 bytes or more, so the emulated CPU has to carry
        # AVX. The default model does not.
        uc.ctl_set_cpu_model(UC_CPU_X86_HASWELL)
        uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_ALL)
        uc.mem_write(IMAGE_BASE, image)
        # Unicorn 2.1.4's x86 core cannot execute VEX-encoded moves, and the
        # payload's memcpy picks its AVX path from the CRT's own
        # __isa_available level (6 in the dumped image). Setting that level to
        # 2 makes the same memcpy take its own SSE2 path, exactly as it would
        # on a machine without AVX. Both paths are the CRT's and copy the
        # same bytes; nothing in this function's body reads the variable.
        uc.mem_write(IMAGE_BASE + ISA_AVAILABLE_RVA,
                     struct.pack("<I", ISA_SSE2))
        uc.mem_map(STACK_BASE, STACK_SPAN, UC_PROT_ALL)
        uc.mem_map(ENV_BASE, ENV_SPAN, UC_PROT_ALL)
        uc.mem_map(CACHE_BASE, CACHE_SPAN, UC_PROT_ALL)
        uc.mem_map(NAME_BASE, NAME_SPAN, UC_PROT_ALL)
        uc.mem_map(HEAP_BASE, HEAP_SPAN, UC_PROT_ALL)
        uc.mem_map(TEB_BASE, TEB_SPAN, UC_PROT_ALL)
        uc.mem_map(SENTINEL_BASE, 0x1000, UC_PROT_ALL)
        self.epoch_index = struct.unpack(
            "<I", image[EPOCH_INDEX_RVA:EPOCH_INDEX_RVA + 4])[0]

        for rva in LOCK_THUNKS:
            uc.hook_add(UC_HOOK_CODE, self._lock_thunk,
                        begin=IMAGE_BASE + rva, end=IMAGE_BASE + rva)
        uc.hook_add(UC_HOOK_CODE, self._operator_new,
                    begin=IMAGE_BASE + NEW_RVA, end=IMAGE_BASE + NEW_RVA)
        uc.hook_add(UC_HOOK_CODE, self._operator_delete,
                    begin=IMAGE_BASE + DELETE_RVA,
                    end=IMAGE_BASE + DELETE_RVA)
        uc.hook_add(UC_HOOK_CODE, self._resolve,
                    begin=IMAGE_BASE + RESOLVE_RVA,
                    end=IMAGE_BASE + RESOLVE_RVA)
        uc.hook_add(UC_HOOK_CODE, self._init_entered,
                    begin=IMAGE_BASE + INIT_BLOCK_RVA,
                    end=IMAGE_BASE + INIT_BLOCK_RVA)
        uc.hook_add(UC_HOOK_CODE, self._hash_split,
                    begin=IMAGE_BASE + HASH_SPLIT_RVA,
                    end=IMAGE_BASE + HASH_SPLIT_RVA)
        uc.hook_add(UC_HOOK_CODE, self._hash_mask,
                    begin=IMAGE_BASE + HASH_MASK_RVA,
                    end=IMAGE_BASE + HASH_MASK_RVA)
        uc.hook_add(UC_HOOK_CODE, self._hash_index,
                    begin=IMAGE_BASE + HASH_INDEX_RVA,
                    end=IMAGE_BASE + HASH_INDEX_RVA)
        uc.hook_add(UC_HOOK_CODE, self._trampoline,
                    begin=TRAMP_A, end=TRAMP_B + SLOTS * 8)
        self._build_environment()

    # -- environment -----------------------------------------------------
    def _build_environment(self) -> None:
        uc = self.uc
        uc.mem_write(ENV_BASE, b"\xCD" * ENV_SPAN)
        uc.mem_write(SOURCE, struct.pack("<Q", VTABLE_A))
        for slot in range(SLOTS):
            uc.mem_write(VTABLE_A + slot * 8,
                         struct.pack("<Q", TRAMP_A + slot * 8))
            holder = HOLDER_BASE + slot * NODE_SIZE
            vtable_b = VTABLE_B_BASE + slot * 0x80
            uc.mem_write(holder, struct.pack("<Q", vtable_b))
            for inner in range(SLOTS):
                uc.mem_write(vtable_b + inner * 8,
                             struct.pack("<Q", TRAMP_B + inner * 8))
                uc.mem_write(self.recv_address(slot, inner),
                             recv_block(slot, inner))
        for slot in range(SLOTS):
            uc.mem_write(TRAMP_A + slot * 8, b"\xC3")
            uc.mem_write(TRAMP_B + slot * 8, b"\xC3")

    @staticmethod
    def recv_address(source_slot: int, holder_slot: int) -> int:
        return RECV_BASE + (source_slot * SLOTS + holder_slot) * NODE_SIZE

    # -- hooks -----------------------------------------------------------
    def _return(self, uc, value=None) -> None:
        rsp = uc.reg_read(UC_X86_REG_RSP)
        target = struct.unpack("<Q", uc.mem_read(rsp, 8))[0]
        uc.reg_write(UC_X86_REG_RSP, rsp + 8)
        uc.reg_write(UC_X86_REG_RIP, target)
        if value is not None:
            uc.reg_write(UC_X86_REG_RAX, value)

    def _lock_thunk(self, uc, address, size, data) -> None:
        rva = address - IMAGE_BASE
        self.locks.append(rva)
        assert uc.reg_read(UC_X86_REG_RCX) == IMAGE_BASE + CACHE_MUTEX_RVA, \
            "lock thunk argument is not the cache mutex"
        self._return(uc)

    def _operator_new(self, uc, address, size, data) -> None:
        want = uc.reg_read(UC_X86_REG_RCX)
        assert want != 0 and want < 0x100000, "operator new size"
        block = self.brk
        self.brk = (block + want + 31) & ~15
        assert self.brk < HEAP_BASE + HEAP_SPAN, "bump allocator exhausted"
        uc.mem_write(block, b"\xCD" * want)
        self.allocations.append((want, block))
        self._return(uc, block)

    def _operator_delete(self, uc, address, size, data) -> None:
        self.frees.append(uc.reg_read(UC_X86_REG_RCX))
        self._return(uc, 0)

    def _resolve(self, uc, address, size, data) -> None:
        self.resolve_calls += 1
        self.resolve_name = uc.reg_read(UC_X86_REG_RDX)
        self.resolve_key = uc.reg_read(UC_X86_REG_R8)
        self._return(uc, self.resolve_value)

    def _init_entered(self, uc, address, size, data) -> None:
        self.init_entered = True

    def _hash_split(self, uc, address, size, data) -> None:
        self.key_hash = uc.reg_read(UC_X86_REG_R8)
        self.name_hash = uc.reg_read(UC_X86_REG_RCX)
        self.stored_size = uc.reg_read(UC_X86_REG_RDI)

    def _hash_mask(self, uc, address, size, data) -> None:
        self.combined = uc.reg_read(UC_X86_REG_RDX)
        assert uc.reg_read(UC_X86_REG_R8) == self.key_hash, "key hash drift"

    def _hash_index(self, uc, address, size, data) -> None:
        self.bucket_index = uc.reg_read(UC_X86_REG_RDX)

    def _trampoline(self, uc, address, size, data) -> None:
        if TRAMP_A <= address < TRAMP_A + SLOTS * 8:
            slot = (address - TRAMP_A) // 8
            self.slot_a = slot
            uc.reg_write(UC_X86_REG_RAX, HOLDER_BASE + slot * NODE_SIZE)
            return
        slot = (address - TRAMP_B) // 8
        holder = uc.reg_read(UC_X86_REG_RCX)
        assert (holder - HOLDER_BASE) % NODE_SIZE == 0, "holder this pointer"
        outer = (holder - HOLDER_BASE) // NODE_SIZE
        self.slot_b = slot
        uc.reg_write(UC_X86_REG_RAX, self.recv_address(outer, slot))

    # -- cache -----------------------------------------------------------
    def _write_cache(self, chains) -> int:
        """chains: {bucket: [(key, name, value), ...]} in first..last order."""
        uc = self.uc
        uc.mem_write(CACHE_BASE, b"\xCD" * CACHE_SPAN)
        uc.mem_write(SENTINEL_NODE, b"\x00" * NODE_SIZE)
        uc.mem_write(SENTINEL_NODE,
                     struct.pack("<QQ", SENTINEL_NODE, SENTINEL_NODE))
        for bucket in range(BUCKET_COUNT):
            uc.mem_write(BUCKETS + bucket * 16,
                         struct.pack("<QQ", SENTINEL_NODE, SENTINEL_NODE))
        index = 0
        name_brk = PREFILL_NAMES
        total = 0
        for bucket in sorted(chains):
            nodes = chains[bucket]
            if not nodes:
                continue
            addresses = [PREFILL_NODES + (index + step) * NODE_SIZE
                         for step in range(len(nodes))]
            index += len(nodes)
            for position, (key, name, value) in enumerate(nodes):
                node = addresses[position]
                previous = (addresses[position - 1] if position
                            else SENTINEL_NODE)
                following = (addresses[position + 1]
                             if position + 1 < len(nodes) else SENTINEL_NODE)
                uc.mem_write(node, struct.pack("<QQ", previous, following))
                uc.mem_write(node + 0x10, struct.pack("<Q", key))
                if len(name) <= 15:
                    uc.mem_write(node + 0x18,
                                 name + b"\x00" * (16 - len(name)))
                    capacity = 15
                else:
                    buffer = name_brk
                    name_brk += (len(name) + 0x20) & ~0x0F
                    uc.mem_write(buffer, name + b"\x00")
                    uc.mem_write(node + 0x18, struct.pack("<Q", buffer))
                    capacity = len(name) | 15
                uc.mem_write(node + 0x28,
                             struct.pack("<QQ", len(name), capacity))
                uc.mem_write(node + 0x38, struct.pack("<Q", value))
            uc.mem_write(BUCKETS + bucket * 16,
                         struct.pack("<QQ", addresses[-1], addresses[0]))
            total += len(nodes)
        self.prefilled = set()
        for step in range(index):
            self.prefilled.add(PREFILL_NODES + step * NODE_SIZE)

        uc.mem_write(IMAGE_BASE + CACHE_GUARD_RVA, struct.pack("<i", 0))
        uc.mem_write(IMAGE_BASE + CACHE_LOAD_RVA, struct.pack("<I", 0x3F800000))
        uc.mem_write(IMAGE_BASE + CACHE_HEAD_RVA,
                     struct.pack("<Q", SENTINEL_NODE))
        uc.mem_write(IMAGE_BASE + CACHE_SIZE_RVA, struct.pack("<Q", total))
        uc.mem_write(IMAGE_BASE + CACHE_VEC_FIRST_RVA,
                     struct.pack("<Q", BUCKETS))
        uc.mem_write(IMAGE_BASE + CACHE_VEC_LAST_RVA,
                     struct.pack("<Q", BUCKETS + BUCKET_COUNT * 16))
        uc.mem_write(IMAGE_BASE + CACHE_VEC_END_RVA,
                     struct.pack("<Q", BUCKETS + BUCKET_COUNT * 16))
        uc.mem_write(IMAGE_BASE + CACHE_MASK_RVA,
                     struct.pack("<Q", CACHE_MASK))
        uc.mem_write(IMAGE_BASE + CACHE_MAXIDX_RVA,
                     struct.pack("<Q", BUCKET_COUNT))
        uc.mem_write(IMAGE_BASE + CACHE_MUTEX_RVA, b"\x00" * 16)
        return total

    def _read_node(self, node: int):
        uc = self.uc
        key = struct.unpack("<Q", uc.mem_read(node + 0x10, 8))[0]
        size, capacity = struct.unpack("<QQ", uc.mem_read(node + 0x28, 16))
        if capacity > 15:
            pointer = struct.unpack("<Q", uc.mem_read(node + 0x18, 8))[0]
            name = bytes(uc.mem_read(pointer, size))
        else:
            name = bytes(uc.mem_read(node + 0x18, size))
        value = struct.unpack("<Q", uc.mem_read(node + 0x38, 8))[0]
        return key, name, value

    # -- one replay ------------------------------------------------------
    def run(self, key: int, name: bytes | None, chains, resolve_value: int):
        uc = self.uc
        self.brk = HEAP_BASE + 0x1000
        self.locks = []
        self.allocations = []
        self.frees = []
        self.resolve_calls = 0
        self.resolve_name = None
        self.resolve_key = None
        self.resolve_value = resolve_value
        self.init_entered = False
        self.key_hash = None
        self.name_hash = None
        self.stored_size = None
        self.combined = None
        self.bucket_index = None
        self.slot_a = None
        self.slot_b = None

        uc.mem_write(self.recv_address(4, 2) + 0x18, struct.pack("<Q", key))
        uc.mem_write(NAME_BASE, b"\xCD" * NAME_SPAN)
        name_address = 0
        if name is not None:
            name_address = NAME_BASE + NAME_OFFSET
            uc.mem_write(name_address, name + b"\x00")
        size_before = self._write_cache(chains)

        uc.mem_write(TEB_BASE, b"\x00" * TEB_SPAN)
        uc.mem_write(TEB_BASE + 0x58, struct.pack("<Q", TEB_BASE + 0x400))
        uc.mem_write(TEB_BASE + 0x400 + self.epoch_index * 8,
                     struct.pack("<Q", TEB_BASE + 0x1000))
        uc.mem_write(TEB_BASE + 0x1000 + 0x10, struct.pack("<i", 0))
        uc.reg_write(UC_X86_REG_MSR, (0xC0000101, TEB_BASE))

        uc.mem_write(STACK_BASE, b"\xCD" * STACK_SPAN)
        uc.mem_write(STACK_ENTRY, struct.pack("<Q", SENTINEL_BASE))
        for register, value in GPR_CANARIES + XMM_CANARIES:
            uc.reg_write(register, value)
        uc.reg_write(UC_X86_REG_RSP, STACK_ENTRY)
        uc.reg_write(UC_X86_REG_RCX, SOURCE)
        uc.reg_write(UC_X86_REG_RDX, name_address)
        uc.reg_write(UC_X86_REG_R8, 0xB0B0B0B0B0B0B0B0)
        uc.reg_write(UC_X86_REG_R9, 0xB1B1B1B1B1B1B1B1)
        uc.reg_write(UC_X86_REG_RAX, 0xA0A0A0A0A0A0A0A0)

        uc.emu_start(IMAGE_BASE + BODY_RVA, SENTINEL_BASE, count=20000000)

        assert uc.reg_read(UC_X86_REG_RIP) == SENTINEL_BASE, "sentinel"
        assert uc.reg_read(UC_X86_REG_RSP) == STACK_ENTRY + 8, "rsp balance"
        assert not self.init_entered, "one-time init block was entered"
        for register, value in GPR_CANARIES + XMM_CANARIES:
            actual = uc.reg_read(register)
            assert actual == value, ("canary " + hex(register) + ": "
                                     + hex(actual) + " != " + hex(value))
        returned = uc.reg_read(UC_X86_REG_RAX)

        # The name buffer and every recv block are read-only to the body.
        if name is not None:
            assert bytes(uc.mem_read(name_address, len(name) + 1)) == \
                name + b"\x00", "name buffer modified"
            assert bytes(uc.mem_read(name_address - NAME_GUARD,
                                     NAME_GUARD)) == b"\xCD" * NAME_GUARD, \
                "guard before name"
            tail = bytes(uc.mem_read(name_address + len(name) + 1,
                                     NAME_GUARD))
            assert tail == b"\xCD" * NAME_GUARD, "guard after name"
        for outer in range(SLOTS):
            for inner in range(SLOTS):
                expected = recv_block(outer, inner)
                if (outer, inner) == (4, 2):
                    expected = (expected[:0x18] + struct.pack("<Q", key)
                                + expected[0x20:])
                actual = bytes(uc.mem_read(self.recv_address(outer, inner),
                                           NODE_SIZE))
                assert actual == expected, "recv block modified"

        hashed = self.key_hash is not None
        if key == 0 or name is None:
            assert not hashed, "guard path still hashed"
            assert self.resolve_calls == 0, "guard path called the resolver"
            assert self.locks == [], "guard path took the lock"
            assert returned == 0, "guard path returned nonzero"
            assert self.slot_a == 4 and self.slot_b == 2, "vtable slots"
            return dict(path=PATH_GUARD, key_hash=0, name_hash=0, combined=0,
                        bucket_index=0, stored_size=0, slot_a=self.slot_a,
                        slot_b=self.slot_b, hit=0, resolved=0, inserted=0,
                        insert_bucket=NO_BUCKET, insert_key=0, insert_value=0,
                        insert_name_matches=1, size_after=size_before,
                        returned=0, resolve_key=0, resolve_name_original=1)

        assert hashed, "hash was not computed"
        assert self.stored_size == len(name), "stored string size"
        assert self.bucket_index == (self.combined & CACHE_MASK), "mask"
        assert self.slot_a == 4 and self.slot_b == 2, "vtable slots"
        assert self.locks[0] == 0x49D708, "shared lock first"

        hit = self.resolve_calls == 0
        if hit:
            assert self.locks == [0x49D708, 0x49D718], "hit lock sequence"
        else:
            assert self.resolve_key == key, "resolver key argument"
            assert self.resolve_name == name_address, "resolver name argument"
            if resolve_value != 0:
                assert self.locks == [0x49D708, 0x49D718, 0x49D700,
                                      0x49D710], "insert lock sequence"
            else:
                assert self.locks == [0x49D708, 0x49D718], "miss lock sequence"

        size_after = struct.unpack(
            "<Q", uc.mem_read(IMAGE_BASE + CACHE_SIZE_RVA, 8))[0]
        inserted = 0
        insert_bucket = NO_BUCKET
        insert_key = 0
        insert_value = 0
        insert_matches = 1
        if size_after != size_before:
            assert size_after == size_before + 1, "cache grew by more than one"
            inserted = 1
            found = []
            for bucket in range(BUCKET_COUNT):
                last, first = struct.unpack(
                    "<QQ", uc.mem_read(BUCKETS + bucket * 16, 16))
                node = first
                while node != SENTINEL_NODE:
                    if node not in self.prefilled:
                        found.append((bucket, node))
                    if node == last:
                        break
                    node = struct.unpack("<Q", uc.mem_read(node + 8, 8))[0]
            assert len(found) == 1, "expected exactly one new node"
            insert_bucket, node = found[0]
            insert_key, stored_name, insert_value = self._read_node(node)
            insert_matches = 1 if stored_name == name else 0
        assert inserted == (1 if (not hit and resolve_value != 0) else 0), \
            "insert flag disagrees with the resolver result"
        assert struct.unpack(
            "<Q", uc.mem_read(IMAGE_BASE + CACHE_MASK_RVA, 8))[0] == \
            CACHE_MASK, "mask changed"
        assert struct.unpack(
            "<Q", uc.mem_read(IMAGE_BASE + CACHE_VEC_FIRST_RVA, 8))[0] == \
            BUCKETS, "bucket vector reallocated"

        return dict(path=PATH_HIT if hit else PATH_MISS,
                    key_hash=self.key_hash, name_hash=self.name_hash,
                    combined=self.combined, bucket_index=self.bucket_index,
                    stored_size=self.stored_size, slot_a=self.slot_a,
                    slot_b=self.slot_b, hit=1 if hit else 0,
                    resolved=0 if hit else 1, inserted=inserted,
                    insert_bucket=insert_bucket, insert_key=insert_key,
                    insert_value=insert_value,
                    insert_name_matches=insert_matches,
                    size_after=size_after, returned=returned,
                    resolve_key=0 if hit else self.resolve_key,
                    resolve_name_original=1)

    # -- scenario driver -------------------------------------------------
    def observe_index(self, key: int, name: bytes | None) -> int | None:
        """Probe with an empty cache purely to read the body's own index."""
        if key == 0 or name is None:
            return None
        self.run(key, name, {}, 0)
        return self.bucket_index

    def execute(self, key, name, scenario, node_value, resolve_value):
        index = self.observe_index(key, name)
        chains = build_chains(index, key, name, scenario, node_value)
        return self.run(key, name, chains, resolve_value)


def longer_name(name: bytes) -> bytes:
    """Same key, one byte longer: separates the stored-size comparison."""
    return name + b"Z"


def flipped_name(name: bytes):
    """Same key, same length, last byte flipped: separates the byte
    comparison and its length. None for the empty name, which has no
    same-length neighbour."""
    if not name:
        return None
    return name[:-1] + bytes([name[-1] ^ 0x01])


def build_chains(index, key, name, scenario, node_value):
    """Deterministic prefill rule, shared verbatim with the C++ probe."""
    if index is None or scenario == "empty":
        return {}
    decoy_key = key ^ 0x8000000000000001
    longer = longer_name(name)
    flipped = flipped_name(name)
    decoys = [(decoy_key, name, node_value ^ 0x0F),
              (key, longer, node_value ^ 0xF0)]
    if flipped is not None:
        decoys.append((key, flipped, node_value ^ 0xC3))
    if scenario == "hit":
        return {index: [(key, name, node_value)]}
    if scenario == "hitchain":
        return {index: decoys + [(key, name, node_value)]}
    if scenario == "misschain":
        return {index: decoys}
    if scenario == "wrongbucket":
        return {(index + 1) & CACHE_MASK: [(key, name, node_value)]}
    raise ValueError("unknown scenario: " + scenario)


# -- reference hash, used only for fixture self-checks ---------------------
def fnv1a(data: bytes, seed: int = FNV_BASIS) -> int:
    value = seed
    for byte in data:
        value = ((value ^ byte) * FNV_PRIME) & MASK64
    return value


def reference_hash(key: int, name: bytes):
    key_hash = fnv1a(struct.pack("<Q", key))
    name_hash = fnv1a(name)
    combined = (((key_hash << 6) & MASK64) + COMBINE_SALT + name_hash
                + (key_hash >> 2)) & MASK64
    combined ^= key_hash
    return key_hash, name_hash, combined, combined & CACHE_MASK


NETVAR_NAMES = (
    b"m_vecOrigin", b"m_iHealth", b"m_bDormant", b"m_hActiveWeapon",
    b"m_flSimulationTime", b"m_angEyeAngles[0]", b"m_dwBoneMatrix",
    b"m_iTeamNum", b"m_lifeState", b"m_vecVelocity[0]", b"m_fFlags",
    b"m_nTickBase", b"m_iItemDefinitionIndex", b"m_flNextPrimaryAttack",
    b"m_bIsScoped", b"m_iShotsFired", b"m_flFlashMaxAlpha",
    b"m_ArmorValue", b"m_bHasHelmet", b"m_vecViewOffset[2]",
    b"m_nHitboxSet", b"m_flLowerBodyYawTarget", b"m_bSpotted",
    b"m_iCompetitiveRanking", b"m_nSurvivalTeam",
)

LENGTH_NAMES = tuple(bytes([0x61 + (n % 26)]) * n for n in
                     (0, 1, 2, 3, 7, 8, 14, 15, 16, 17, 22, 23, 24, 31,
                      32, 33, 63, 64, 65))
BIG_NAMES = tuple(b"q" * n for n in (0xFD8, 0xFD9, 0xFFE, 0xFFF, 0x1000,
                                     0x1001, 0x1008))
BYTE_NAMES = (bytes([0x01]), bytes([0x7F]), bytes([0x80]), bytes([0xFF]),
              bytes([0x80, 0x00 ^ 0x81]), bytes(range(1, 16)),
              bytes(range(0xF0, 0x100)), b"\x80" * 15, b"\xFF" * 16,
              b"\x01" * 17, b"A" * 15, b"A" * 14 + b"B",
              b"m_vecOrigin" + b"\x80", b"M_VECORIGIN")

KEYS = (
    1, 2, 3, 0x7F, 0x80, 0xFF, 0x100, 0x101, 0xFFFF, 0x10000,
    0x00FFFFFF, 0x01000000, 0xFFFFFFFF, 0x100000000, 0x100000001,
    0x7FFFFFFFFFFFFFFF, 0x8000000000000000, 0x8000000000000001,
    0xFFFFFFFFFFFFFFFF, 0x0102030405060708, 0x0807060504030201,
    0x00000000FFFFFFFF, 0xFFFFFFFF00000000, 0x0000FFFFFFFFFFFF,
    0xFFFFFFFFFFFF0000, 0x00FFFFFFFFFFFFFF, 0xFFFFFFFFFFFFFF00,
    0xFEFFFFFFFFFFFFFF, 0x00000000000000FE, 0xDEADBEEFCAFEBABE,
    0xBEBAFECAEFBEADDE, 0x1111111111111111, 0x1111111111111112,
    0x2111111111111111,
)


def cases():
    """Rows of (key, name, scenario, node_value, resolve_value)."""
    out = []
    seen = set()

    def add(key, name, scenario, node_value, resolve_value):
        key &= MASK64
        if name is not None and b"\x00" in name:
            raise ValueError("a NUL byte cannot appear in a C string name")
        row = (key, encode_name(name), scenario, node_value & MASK64,
               resolve_value & MASK64)
        if row in seen:
            return
        seen.add(row)
        out.append(row)

    # Guards: key zero in every shape, and the null name pointer.
    for name in (None, b"", b"m_vecOrigin", b"a" * 40):
        add(0, name, "empty", 0, 0x1234)
        add(0, name, "empty", 0, 0)
    for key in (1, 0xFFFFFFFFFFFFFFFF, 0x0102030405060708):
        add(key, None, "empty", 0, 0x1234)

    # Real netvar names across all five cache scenarios.
    for position, name in enumerate(NETVAR_NAMES):
        key = KEYS[position % len(KEYS)]
        value = 0x4000 + position * 4
        add(key, name, "empty", 0, 0)
        add(key, name, "empty", 0, value)
        add(key, name, "hit", value, 0xDEAD)
        add(key, name, "hitchain", value, 0xDEAD)
        add(key, name, "misschain", value, value ^ 0x2000)
        add(key, name, "misschain", value, 0)
        add(key, name, "wrongbucket", value, value ^ 0x3000)

    # Length sweep over the SSO boundary and the 0x1000 allocation boundary.
    for name in LENGTH_NAMES + BIG_NAMES + BYTE_NAMES:
        for key in (1, 0x0102030405060708, 0xFFFFFFFFFFFFFFFF):
            add(key, name, "empty", 0, 0x5000 + len(name))
            add(key, name, "hit", 0x6000 + len(name), 0xDEAD)
            add(key, name, "misschain", 0x7000 + len(name), 0)
        add(0x8000000000000000, name, "hitchain", 0x8100 + len(name), 0xDEAD)
        add(0x8000000000000000, name, "wrongbucket", 0x8200 + len(name),
            0x8300)

    # Key sweep: every key against several name shapes, both paths.
    for position, key in enumerate(KEYS):
        for name in (b"", b"a", b"m_vecOrigin", b"m_flSimulationTime",
                     b"a" * 15, b"a" * 16, b"\xFF" * 24):
            add(key, name, "empty", 0, 0x9000 + position)
            add(key, name, "hit", 0xA000 + position, 0xDEAD)
            add(key, name, "misschain", 0xB000 + position, 0)
            add(key, name, "wrongbucket", 0xC000 + position, 0xC100)
            add(key, name, "hitchain", 0xD000 + position, 0xDEAD)

    # Near-miss name pairs: one byte, one case, one length apart.
    pairs = (
        (b"m_vecOrigin", b"m_vecOrigim"),
        (b"m_vecOrigin", b"n_vecOrigin"),
        (b"m_vecOrigin", b"m_vecOrigin "),
        (b"m_vecOrigin", b"m_vecOrigi"),
        (b"m_iHealth", b"m_iHealtH"),
        (b"a" * 15, b"a" * 15 + b"a"),
        (b"a" * 16, b"a" * 16 + b"a"),
        (b"\x01\x01", b"\x01\x02"),
        (b"abcdefghijklmnop", b"abcdefghijklmnoq"),
        (b"abcdefghijklmnopqrstuvwx", b"abcdefghijklmnopqrstuvwy"),
    )
    for left, right in pairs:
        for key in (1, 0x0807060504030201):
            add(key, left, "hit", 0xE000, 0xDEAD)
            add(key, right, "hit", 0xE001, 0xDEAD)
            add(key, left, "misschain", 0xE002, 0xE003)
            add(key, right, "misschain", 0xE004, 0xE005)

    # Resolver result boundaries.
    for value in (0, 1, 2, 0xFF, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF,
                  0x100000000, 0x7FFFFFFFFFFFFFFF, 0x8000000000000000,
                  0xFFFFFFFFFFFFFFFF):
        add(0x1234, b"m_vecOrigin", "empty", 0, value)
        add(0x1234, b"m_vecOrigin", "misschain", 0x1111, value)
        add(0x1234, b"m_vecOrigin", "hit", value, 0xDEAD)
        add(0x1234, b"a" * 40, "hit", value, 0xDEAD)

    # Deterministic pseudo-random rows over mixed pools.
    state = 0x9E3779B9

    def next_word():
        nonlocal state
        state = (1664525 * state + 1013904223) & 0xFFFFFFFF
        return state

    scenarios = ("empty", "hit", "hitchain", "misschain", "wrongbucket")
    name_pool = (NETVAR_NAMES + LENGTH_NAMES + BYTE_NAMES
                 + (b"", b"a", b"ab", b"abc"))
    while len(out) < 1100:
        key_low = next_word()
        key_high = next_word()
        key = (key_high << 32) | key_low
        if next_word() % 7 == 0:
            key = KEYS[next_word() % len(KEYS)]
        name = name_pool[next_word() % len(name_pool)]
        if next_word() % 11 == 0:
            name = bytes([1 + (next_word() & 0x7E)
                          for _ in range(next_word() % 40)])
        scenario = scenarios[next_word() % len(scenarios)]
        node_value = next_word() | (next_word() << 32)
        resolve_value = 0 if next_word() % 4 == 0 else (
            next_word() | (next_word() << 32))
        add(key, name, scenario, node_value, resolve_value)

    return out


COLUMNS = ("path", "key_hash", "name_hash", "combined", "bucket_index",
           "stored_size", "slot_a", "slot_b", "hit", "resolved", "inserted",
           "insert_bucket", "insert_key", "insert_value",
           "insert_name_matches", "size_after", "returned", "resolve_key",
           "resolve_name_original")
WIDTHS = {"key_hash": 16, "name_hash": 16, "combined": 16, "insert_key": 16,
          "insert_value": 16, "returned": 16, "resolve_key": 16}


def render(result) -> str:
    parts = []
    for column in COLUMNS:
        width = WIDTHS.get(column, 0)
        parts.append("%0*x" % (width, result[column]))
    return " ".join(parts)


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    for name, rva, size, expected in (
        ("body", BODY_RVA, BODY_SIZE, BODY_SHA256),
        ("string ctor", STRING_CTOR_RVA, STRING_CTOR_SIZE,
         STRING_CTOR_SHA256),
        ("emplace", EMPLACE_RVA, EMPLACE_SIZE, EMPLACE_SHA256),
        ("memcmp", MEMCMP_RVA, MEMCMP_SIZE, MEMCMP_SHA256),
        ("memcpy", MEMCPY_RVA, MEMCPY_SIZE, MEMCPY_SHA256),
        ("resolve", RESOLVE_RVA, RESOLVE_SIZE, RESOLVE_SHA256),
    ):
        actual = hashlib.sha256(image[rva:rva + size]).hexdigest()
        if actual != expected:
            raise SystemExit("%s hash mismatch at 0x%X" % (name, rva))

    oracle = Oracle(image)
    rows = []
    results = {}
    for key, name_text, scenario, node_value, resolve_value in cases():
        name = decode_name(name_text)
        result = oracle.execute(key, name, scenario, node_value,
                                resolve_value)
        if result["path"] != PATH_GUARD:
            expected = reference_hash(key, name)
            observed = (result["key_hash"], result["name_hash"],
                        result["combined"], result["bucket_index"])
            if observed != expected:
                raise SystemExit("hash reference disagrees for key=%#x "
                                 "name=%r: %r != %r"
                                 % (key, name, observed, expected))
        results[(key, name_text, scenario, node_value, resolve_value)] = result
        rows.append("%016x %s %s %016x %016x | %s"
                    % (key, name_text, scenario, node_value, resolve_value,
                       render(result)))

    paths = [results[row]["path"] for row in results]
    assert paths.count(PATH_GUARD) >= 10, "too few guard rows"
    assert paths.count(PATH_HIT) >= 200, "too few hit rows"
    assert paths.count(PATH_MISS) >= 200, "too few miss rows"
    inserts = sum(results[row]["inserted"] for row in results)
    assert inserts >= 200, "too few insert rows"
    buckets = {results[row]["bucket_index"] for row in results
               if results[row]["path"] != PATH_GUARD}
    assert buckets == set(range(BUCKET_COUNT)), "bucket coverage"

    header = [
        "# payload netvar offset lookup at 0x6CB0: memoised (key, name) ->"
        " offset",
        "# image_sha256 " + IMAGE_SHA256,
        "# 0x6CB0 body 1067 body_sha256 " + BODY_SHA256,
        "# 0xCA90 std::string ctor 183 body_sha256 " + STRING_CTOR_SHA256,
        "# 0xE5D0 unordered_map emplace 602 body_sha256 " + EMPLACE_SHA256,
        "# 0x56BBF0 memcmp 198 body_sha256 " + MEMCMP_SHA256,
        "# 0x56B4D0 memcpy 1353 body_sha256 " + MEMCPY_SHA256,
        "# 0x348FE0 resolver 19 body_sha256 " + RESOLVE_SHA256
        + " (hooked: tail-jumps to obfuscated 0x109D399)",
        "# cache globals: guard 0xB6BC04, max_load_factor 0xB6BC20,"
        " list head 0xB6BC28, size 0xB6BC30,"
        " bucket vector 0xB6BC38/40/48, mask 0xB6BC50 = 7,"
        " bucket count 0xB6BC58 = 8, shared mutex 0xB6BC60",
        "# fnv1a basis 0xCBF29CE484222325 prime 0x100000001B3,"
        " combine salt 0x9E3779B97F4A7C15, seed is the key hash",
        "# recv block rule: block(i,k)[off] ="
        " 0xE000000000000000|(i<<32)|(k<<16)|off, block(4,2)[0x18] = key",
        "# prefill rule: decoys are"
        " (key ^ 0x8000000000000001, name, value^0x0F),"
        " (key, name + 'Z', value^0xF0) and"
        " (key, name with its last byte xor 1, value^0xC3), the last omitted"
        " for the empty name; hitchain = decoys then the match,"
        " misschain = decoys only, hit = the match alone,"
        " wrongbucket = the match at (index+1)&7, empty = nothing",
        "# columns: key name scenario node_value resolve_value |",
        "#   path(0=guard,1=hit,2=miss) key_hash name_hash combined"
        " bucket_index stored_size slot_a slot_b hit resolved inserted",
        "#   insert_bucket(ff=none) insert_key insert_value"
        " insert_name_matches size_after returned resolve_key"
        " resolve_name_original",
    ]
    text = "\n".join(header + rows) + "\n"

    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("p2_6cb0 fixture drift")
        print("p2_6cb0 oracle verified: %d vectors" % len(rows))
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote %s: %d vectors" % (FIXTURE.name, len(rows)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
