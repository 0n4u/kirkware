#!/usr/bin/env python3
"""Replay payload RVA 0x1B1B90 in Unicorn and freeze the observed behaviour.

0x1B1B90 is a 162-byte weapon-readiness predicate. Three recorded callers
reach it (0x1BD0C0, 0x2F3EC0, 0x2F81B0); 0x1BD0C0 is the labelled entry this
tree's plan document used to call the "ragebot entry". Its one recorded callee
is the memoising netvar offset lookup at 0x6CB0, which it calls three times.

What the body does, in this exact order (RCX = weapon, RDX = player,
XMM2 = a double interval; the body copies XMM2 into XMM6, RDX into RDI and
RCX into RBX, and stores RBX into the caller's shadow slot at [entry+0x08]):

    if (player == nullptr) return false;
    clip_offset = LookupNetvarOffset(weapon, "m_iClip1");      ; 0x643A18
    if (clip_offset == 0) return false;
    if (*(int32 *)(weapon + clip_offset) <= 0) return false;    ; jle
    tick_offset = LookupNetvarOffset(player, "m_nTickBase");    ; 0x6439F0
    tick = tick_offset ? *(int32 *)(player + tick_offset) : 0;
    attack_offset = LookupNetvarOffset(weapon,
                                       "m_flNextPrimaryAttack"); ; 0x66DE80
    attack = attack_offset ? *(double *)(weapon + attack_offset) : 0.0;
    product = (double)tick * interval;        ; cvtdq2pd then mulsd
    return !(attack > product);               ; comisd xmm1, xmm0 / setbe al

Three things in that listing are the bytes and not the decompiler:

  * m_flNextPrimaryAttack is loaded with `movsd`, a 64-bit double load, not a
    32-bit float load. The netvar is a float in the game's own tables; these
    bytes read eight bytes at the offset regardless. The fixture freezes the
    64-bit pattern, and mutant 16 reads it as a float32 and dies.
  * The tail is `comisd xmm1, xmm0` followed by `setbe al`, so AL is CF|ZF.
    A NaN sets CF, ZF and PF, so an unordered compare returns **true**. The
    Ghidra reading `return dVar3 <= (double)iVar2 * param_3` returns false for
    a NaN attack value; the bytes return true. This is a Ghidra-versus-bytes
    disagreement and the fixture wins: rows with a NaN m_flNextPrimaryAttack
    are frozen and return 1.
  * `mov qword [rsp+8], rbx` at the entry spills the *caller's* RBX into the
    caller's shadow space at [entry+0x08], before `mov rbx, rcx` takes the
    weapon pointer; the epilogue's `mov rbx, [rsp+0x40]` reads the same slot
    back. The slot therefore holds the incoming RBX after the return on both
    exit paths. That is a real write outside the function's own frame, but it
    carries no data of this function's, so the oracle asserts it on every
    vector and the fixture does not need a column for it.

Non-leaf method: the whole image is mapped at 0x10000000 and the real 1,067
byte 0x6CB0 executes three times per vector, with the real std::string
constructor (0xCA90), the real memcpy (0x56B4D0), the real memcmp (0x56BBF0)
and the real unordered_map emplace (0xE5D0) all running as original bytes.
Nothing about 0x6CB0 is stubbed. The harness boundaries inside it are exactly
the ones the sibling unit p2_6cb0 established and are reproduced here:

  * the four lock/unlock `jmp qword [IAT]` thunks (0x49D700, 0x49D708,
    0x49D710, 0x49D718) are returned from -- their slots hold live-process
    addresses outside the image and no data flows through them;
  * operator new (0x49BEE4) is served from a bump allocator and operator
    delete (0x49C290) is returned from;
  * the obfuscated resolver at 0x348FE0 is hooked at its entry: it tail-jumps
    to control-flow-obfuscated code that walks live recv tables. The oracle
    reads the name pointer it is handed in RDX and the recv key in R8,
    asserts the (key, name) pair, and returns the row's declared offset in
    RAX. Those three offsets are therefore inputs of 0x1B1B90, which is what
    they are: the function consumes 0x6CB0's return value;
  * the CRT's __isa_available at 0x6F8BD8 is lowered to 2 so the payload's
    own memcpy takes its SSE2 path, because Unicorn 2.1.4 cannot execute the
    VEX-encoded moves of its AVX path. Both paths are the CRT's own and copy
    the same bytes.

The 0x6CB0 cache is rebuilt empty before every vector, so all three lookups
miss, reach the resolver and are then inserted by the real emplace. Eight
buckets with max_load_factor 1.0f and at most three live entries never rehash.
The oracle asserts the one-time init block at 0x6FDE was never entered, that
each lookup returned exactly the row's offset, and that the resolver saw the
expected key and the caller's own name pointer in the image's .rdata.

NaN boundary. Unicorn's NaN payload selection is not x86's, proved natively in
this tree by tests/utility-recovery/nan_payload_probe.cpp. The frozen
`product` column is the result of a real `mulsd`, so the oracle drops every row
whose product would be a NaN: any row with a NaN interval, and any row where
tick == 0 and the interval is an infinity. Infinities are deterministic and are
kept, including rows whose product is +-inf and rows that overflow to +-inf.
NaN *attack* values are kept in full -- quiet, signalling and both signs, with
payloads -- because m_flNextPrimaryAttack reaches XMM1 through a plain 64-bit
load with no arithmetic, so no payload is ever selected; it only decides the
unordered arm of the comisd.

Per vector the oracle freezes the returned AL byte, the taken path, the 64-bit
pattern in XMM1 and the 64-bit pattern in XMM0 at the comisd, and whether the
caller's shadow slot holds the weapon pointer. It additionally asserts, for
every vector, that RSP is balanced, that all eight GPR and ten XMM
non-volatiles are restored, that both object buffers are unmodified, that the
guard banks around and below the frame are intact, that the saved RDI and
saved XMM6 frame slots hold the entry values, and that an independent Python
reference agrees with the replayed AL byte and both compare operands.
"""
from __future__ import annotations

import argparse
import hashlib
import math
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
                               UC_X86_REG_RSP, UC_X86_REG_XMM0,
                               UC_X86_REG_XMM1, UC_X86_REG_XMM2,
                               UC_X86_REG_XMM6,
                               UC_X86_REG_XMM7, UC_X86_REG_XMM8,
                               UC_X86_REG_XMM9, UC_X86_REG_XMM10,
                               UC_X86_REG_XMM11, UC_X86_REG_XMM12,
                               UC_X86_REG_XMM13, UC_X86_REG_XMM14,
                               UC_X86_REG_XMM15)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
FIXTURE = Path(__file__).with_name("p2_1b1b90_vectors.txt")

BODY_RVA = 0x1B1B90
BODY_SIZE = 162
BODY_SHA256 = \
    "74cfaddad5bc56199b0284734c1d994347e7033275d989b0ffa2c23b5db5d3c8"
LOOKUP_RVA = 0x6CB0
LOOKUP_SIZE = 1067
LOOKUP_SHA256 = \
    "2a33e16fc9dd111beef6d22f72fd5490bdd56ff954e5cf31be9889455bc10955"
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

NAME_CLIP_RVA = 0x643A18
NAME_TICK_RVA = 0x6439F0
NAME_ATTACK_RVA = 0x66DE80
NAME_CLIP = b"m_iClip1"
NAME_TICK = b"m_nTickBase"
NAME_ATTACK = b"m_flNextPrimaryAttack"

NEW_RVA = 0x49BEE4
DELETE_RVA = 0x49C290
LOCK_THUNKS = (0x49D700, 0x49D708, 0x49D710, 0x49D718)
INIT_BLOCK_RVA = 0x6FDE

# Body landmarks the oracle hooks to read the taken path and the operands.
MARK_PLAYER_OK_RVA = 0x1B1BAD    # first lea: the null-player test passed
MARK_CLIP_READ_RVA = 0x1B1BBE    # cmp dword [rax+rbx]: clip offset non-zero
MARK_CLIP_OK_RVA = 0x1B1BC4      # second lea: the jle test passed
MARK_TICK_ZERO_RVA = 0x1B1BD8    # xor edi, edi
MARK_TICK_LOAD_RVA = 0x1B1BDC    # mov edi, dword [rax+rdi]
MARK_ATTACK_ZERO_RVA = 0x1B1BF3  # xorps xmm1, xmm1
MARK_ATTACK_LOAD_RVA = 0x1B1BF8  # movsd xmm1, qword [rax+rbx]
MARK_COMPARE_RVA = 0x1B1C09      # comisd xmm1, xmm0
MARK_FAIL_RVA = 0x1B1C20         # the shared false epilogue

EPOCH_INDEX_RVA = 0x7E4790
ISA_AVAILABLE_RVA = 0x6F8BD8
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
HEAP_BASE = 0x23000000
HEAP_SPAN = 0x400000
TEB_BASE = 0x24000000
TEB_SPAN = 0x2000
SENTINEL_BASE = 0x7F000000

SLOTS = 16
SOURCE_SLOT = 4
HOLDER_SLOT = 2
VTABLE_SOURCE = ENV_BASE + 0x0100
VTABLE_HOLDER = ENV_BASE + 0x0200
TRAMP_SOURCE = ENV_BASE + 0x0300     # 16 stubs, 8 apart
TRAMP_HOLDER = ENV_BASE + 0x0400     # 16 stubs, 8 apart
HOLDER_BASE = ENV_BASE + 0x0500      # one 0x40 holder per object
RECV_BASE = ENV_BASE + 0x0600        # one 0x40 recv block per object
RECV_KEY_OFFSET = 0x18
BLOCK_SIZE = 0x40

# The two argument objects. Each is OBJECT_SPAN bytes; [+0] is its vtable
# pointer, [+8 .. OBJECT_SPAN) carries the declared filler pattern.
OBJECT_BASE = 0x22000000
OBJECT_SPAN = 0x10000
OBJECT_STRIDE = 0x1000
OBJECT_SIZE = 0x200
OBJECT_GUARD = 0x100
WEAPON_ID = 0
PLAYER_ID = 1
OBJECT_KEYS = (0x1122334455667701, 0x1122334455667702)

SENTINEL_NODE = CACHE_BASE + 0x0100
BUCKETS = CACHE_BASE + 0x0200
NODE_SIZE = 0x40
BUCKET_COUNT = 8
CACHE_MASK = 7

# Frame layout relative to the entry RSP (S):
#   [S-0x18 .. S-0x09]  saved xmm6
#   [S-0x08 .. S-0x01]  saved rdi (pushed, popped, value left behind)
#   [S      .. S+0x07]  return address
#   [S+0x08 .. S+0x0F]  caller shadow slot, written with the weapon pointer
#   [S+0x10 .. S+0x27]  rest of the caller shadow space (untouched)
STACK_GUARD_ABOVE = 0x400
STACK_GUARD_TOP = 0x18       # nothing of ours is written above S-0x18
STACK_GUARD_BOTTOM = 0x2000  # callee depth is measured, not assumed

PATH_NO_PLAYER = 0
PATH_NO_CLIP_OFFSET = 1
PATH_CLIP_EMPTY = 2
PATH_COMPARED = 3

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
CANARY_MAP = dict(GPR_CANARIES + XMM_CANARIES)

MASK32 = 0xFFFFFFFF
MASK64 = 0xFFFFFFFFFFFFFFFF


def filler(object_id: int, size: int = OBJECT_SIZE) -> bytes:
    """The declared object filler: byte(i) = (i ^ (id * 0xA5) ^ 0x5C) & 0xFF.

    Bytes 0..7 are the object's vtable pointer in the replay and are not part
    of the pattern; the model declares them as kObjectHeadFill instead.
    """
    return bytes(((offset ^ (object_id * 0xA5) ^ 0x5C) & 0xFF)
                 for offset in range(size))


def bits_to_double(bits: int) -> float:
    return struct.unpack("<d", struct.pack("<Q", bits & MASK64))[0]


def double_to_bits(value: float) -> int:
    return struct.unpack("<Q", struct.pack("<d", value))[0]


def is_nan_bits(bits: int) -> bool:
    return (bits & 0x7FF0000000000000) == 0x7FF0000000000000 and \
        (bits & 0x000FFFFFFFFFFFFF) != 0


def is_inf_bits(bits: int) -> bool:
    return (bits & MASK64) in (0x7FF0000000000000, 0xFFF0000000000000)


def to_int32(word: int) -> int:
    word &= MASK32
    return word - 0x100000000 if word >= 0x80000000 else word


# -- raw double constants ----------------------------------------------------
D_ZERO = 0x0000000000000000
D_NEG_ZERO = 0x8000000000000000
D_ONE = 0x3FF0000000000000
D_NEG_ONE = 0xBFF0000000000000
D_HALF = 0x3FE0000000000000
D_TWO = 0x4000000000000000
D_NEG_TWO = 0xC000000000000000
D_TENTH = 0x3FB999999999999A
D_TENTH_F32 = double_to_bits(float(struct.unpack("<f", struct.pack(
    "<f", 0.1))[0]))
D_TICKRATE = double_to_bits(1.0 / 64.0)
D_TICKRATE_128 = double_to_bits(1.0 / 128.0)
D_INF = 0x7FF0000000000000
D_NEG_INF = 0xFFF0000000000000
D_MAX = 0x7FEFFFFFFFFFFFFF
D_NEG_MAX = 0xFFEFFFFFFFFFFFFF
D_MIN_NORMAL = 0x0010000000000000
D_TRUE_MIN = 0x0000000000000001
D_NEG_TRUE_MIN = 0x8000000000000001
D_MAX_SUBNORMAL = 0x000FFFFFFFFFFFFF
D_QNAN = 0x7FF8000000000000
D_NEG_QNAN = 0xFFF8000000000000
D_QNAN_PAYLOAD = 0x7FF8000000000001
D_NEG_QNAN_PAYLOAD = 0xFFF123456789ABCD
D_SNAN = 0x7FF0000000000001
D_NEG_SNAN = 0xFFF0000000000001

# Offsets the resolver is allowed to hand back. They are 4- and 8-byte safe
# inside OBJECT_SIZE and never overlap each other within one object.
OFF_CLIP_POOL = (0x10, 0x34, 0x58, 0xA4, 0x1F0)
OFF_TICK_POOL = (0x18, 0x40, 0x9C, 0x120, 0x1EC)
OFF_ATTACK_POOL = (0x60, 0x88, 0xC8, 0x150, 0x1D8)


def product_is_nan(tick: int, interval_bits: int) -> bool:
    if is_nan_bits(interval_bits):
        return True
    return tick == 0 and is_inf_bits(interval_bits)


def reference(player_null: bool, clip_offset: int, tick_offset: int,
              attack_offset: int, clip: int, tick: int, attack_bits: int,
              interval_bits: int):
    """Independent Python model of the body, cross-checked against the replay.

    Returns (al, path, xmm1_bits, xmm0_bits) with the two operand fields set
    to None on the paths that never reach the comisd.
    """
    if player_null:
        return 0, PATH_NO_PLAYER, None, None
    if clip_offset == 0:
        return 0, PATH_NO_CLIP_OFFSET, None, None
    if to_int32(clip) <= 0:
        return 0, PATH_CLIP_EMPTY, None, None
    tick_value = to_int32(tick) if tick_offset != 0 else 0
    attack = attack_bits if attack_offset != 0 else D_ZERO
    product = double_to_bits(float(tick_value) * bits_to_double(interval_bits))
    greater = (not is_nan_bits(attack)) and \
        bits_to_double(attack) > bits_to_double(product)
    return (0 if greater else 1), PATH_COMPARED, attack, product


class Oracle:
    def __init__(self, image: bytes) -> None:
        uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc = uc
        # The payload's own memcpy emits VEX moves for copies of 16 bytes or
        # more; the default Unicorn CPU model does not carry AVX.
        uc.ctl_set_cpu_model(UC_CPU_X86_HASWELL)
        uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_ALL)
        uc.mem_write(IMAGE_BASE, image)
        uc.mem_write(IMAGE_BASE + ISA_AVAILABLE_RVA,
                     struct.pack("<I", ISA_SSE2))
        uc.mem_map(STACK_BASE, STACK_SPAN, UC_PROT_ALL)
        uc.mem_map(ENV_BASE, ENV_SPAN, UC_PROT_ALL)
        uc.mem_map(CACHE_BASE, CACHE_SPAN, UC_PROT_ALL)
        uc.mem_map(OBJECT_BASE, OBJECT_SPAN, UC_PROT_ALL)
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
        uc.hook_add(UC_HOOK_CODE, self._lookup_entry,
                    begin=IMAGE_BASE + LOOKUP_RVA,
                    end=IMAGE_BASE + LOOKUP_RVA)
        for rva in (MARK_PLAYER_OK_RVA, MARK_CLIP_READ_RVA, MARK_CLIP_OK_RVA,
                    MARK_TICK_ZERO_RVA, MARK_TICK_LOAD_RVA,
                    MARK_ATTACK_ZERO_RVA, MARK_ATTACK_LOAD_RVA,
                    MARK_COMPARE_RVA, MARK_FAIL_RVA):
            uc.hook_add(UC_HOOK_CODE, self._mark,
                        begin=IMAGE_BASE + rva, end=IMAGE_BASE + rva)
        uc.hook_add(UC_HOOK_CODE, self._trampoline,
                    begin=TRAMP_SOURCE, end=TRAMP_HOLDER + SLOTS * 8)
        self._build_environment()

    # -- environment -----------------------------------------------------
    def _build_environment(self) -> None:
        uc = self.uc
        uc.mem_write(ENV_BASE, b"\xCD" * ENV_SPAN)
        for slot in range(SLOTS):
            uc.mem_write(VTABLE_SOURCE + slot * 8,
                         struct.pack("<Q", TRAMP_SOURCE + slot * 8))
            uc.mem_write(VTABLE_HOLDER + slot * 8,
                         struct.pack("<Q", TRAMP_HOLDER + slot * 8))
            uc.mem_write(TRAMP_SOURCE + slot * 8, b"\xC3")
            uc.mem_write(TRAMP_HOLDER + slot * 8, b"\xC3")
        for object_id in (WEAPON_ID, PLAYER_ID):
            holder = HOLDER_BASE + object_id * BLOCK_SIZE
            recv = RECV_BASE + object_id * BLOCK_SIZE
            uc.mem_write(holder, struct.pack("<Q", VTABLE_HOLDER))
            uc.mem_write(recv, b"\xCD" * BLOCK_SIZE)
            uc.mem_write(recv + RECV_KEY_OFFSET,
                         struct.pack("<Q", OBJECT_KEYS[object_id]))

    @staticmethod
    def object_address(object_id: int) -> int:
        return OBJECT_BASE + OBJECT_STRIDE * (object_id + 1)

    # -- hooks -----------------------------------------------------------
    def _return(self, uc, value=None) -> None:
        rsp = uc.reg_read(UC_X86_REG_RSP)
        target = struct.unpack("<Q", uc.mem_read(rsp, 8))[0]
        uc.reg_write(UC_X86_REG_RSP, rsp + 8)
        uc.reg_write(UC_X86_REG_RIP, target)
        if value is not None:
            uc.reg_write(UC_X86_REG_RAX, value)

    def _lock_thunk(self, uc, address, size, data) -> None:
        assert uc.reg_read(UC_X86_REG_RCX) == IMAGE_BASE + CACHE_MUTEX_RVA, \
            "lock thunk argument is not the netvar cache mutex"
        self._return(uc)

    def _operator_new(self, uc, address, size, data) -> None:
        want = uc.reg_read(UC_X86_REG_RCX)
        assert want != 0 and want < 0x100000, "operator new size"
        block = self.brk
        self.brk = (block + want + 31) & ~15
        assert self.brk < HEAP_BASE + HEAP_SPAN, "bump allocator exhausted"
        uc.mem_write(block, b"\xCD" * want)
        self._return(uc, block)

    def _operator_delete(self, uc, address, size, data) -> None:
        self._return(uc, 0)

    def _resolve(self, uc, address, size, data) -> None:
        name = uc.reg_read(UC_X86_REG_RDX)
        key = uc.reg_read(UC_X86_REG_R8)
        step = len(self.lookups) - 1
        assert 0 <= step < len(self.expected_lookups), "extra resolver call"
        want_name, want_key, offset = self.expected_lookups[step]
        assert name == IMAGE_BASE + want_name, (
            "resolver name pointer at step %d: %#x != %#x"
            % (step, name, IMAGE_BASE + want_name))
        assert key == want_key, (
            "resolver key at step %d: %#x != %#x" % (step, key, want_key))
        self.resolved.append(offset)
        self._return(uc, offset)

    def _init_entered(self, uc, address, size, data) -> None:
        self.init_entered = True

    def _lookup_entry(self, uc, address, size, data) -> None:
        self.lookups.append((uc.reg_read(UC_X86_REG_RCX),
                             uc.reg_read(UC_X86_REG_RDX)))

    def _mark(self, uc, address, size, data) -> None:
        rva = address - IMAGE_BASE
        self.marks.add(rva)
        if rva == MARK_COMPARE_RVA:
            self.compare_xmm1 = uc.reg_read(UC_X86_REG_XMM1) & MASK64
            self.compare_xmm0 = uc.reg_read(UC_X86_REG_XMM0) & MASK64

    def _trampoline(self, uc, address, size, data) -> None:
        this = uc.reg_read(UC_X86_REG_RCX)
        if TRAMP_SOURCE <= address < TRAMP_SOURCE + SLOTS * 8:
            slot = (address - TRAMP_SOURCE) // 8
            assert slot == SOURCE_SLOT, "source vtable slot %d" % slot
            object_id = (this - OBJECT_BASE) // OBJECT_STRIDE - 1
            assert object_id in (WEAPON_ID, PLAYER_ID), "source this pointer"
            self.source_slots.append(slot)
            uc.reg_write(UC_X86_REG_RAX, HOLDER_BASE + object_id * BLOCK_SIZE)
            return
        slot = (address - TRAMP_HOLDER) // 8
        assert slot == HOLDER_SLOT, "holder vtable slot %d" % slot
        assert (this - HOLDER_BASE) % BLOCK_SIZE == 0, "holder this pointer"
        object_id = (this - HOLDER_BASE) // BLOCK_SIZE
        self.holder_slots.append(slot)
        uc.reg_write(UC_X86_REG_RAX, RECV_BASE + object_id * BLOCK_SIZE)

    # -- the 0x6CB0 cache ------------------------------------------------
    def _reset_cache(self) -> None:
        uc = self.uc
        uc.mem_write(CACHE_BASE, b"\xCD" * CACHE_SPAN)
        uc.mem_write(SENTINEL_NODE, b"\x00" * NODE_SIZE)
        uc.mem_write(SENTINEL_NODE,
                     struct.pack("<QQ", SENTINEL_NODE, SENTINEL_NODE))
        for bucket in range(BUCKET_COUNT):
            uc.mem_write(BUCKETS + bucket * 16,
                         struct.pack("<QQ", SENTINEL_NODE, SENTINEL_NODE))
        uc.mem_write(IMAGE_BASE + CACHE_GUARD_RVA, struct.pack("<i", 0))
        uc.mem_write(IMAGE_BASE + CACHE_LOAD_RVA,
                     struct.pack("<I", 0x3F800000))
        uc.mem_write(IMAGE_BASE + CACHE_HEAD_RVA,
                     struct.pack("<Q", SENTINEL_NODE))
        uc.mem_write(IMAGE_BASE + CACHE_SIZE_RVA, struct.pack("<Q", 0))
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

    # -- one replay ------------------------------------------------------
    def run(self, row):
        (player_null, clip_offset, tick_offset, attack_offset,
         clip, tick, attack_bits, interval_bits) = row
        uc = self.uc

        weapon = self.object_address(WEAPON_ID)
        player = self.object_address(PLAYER_ID)
        uc.mem_write(OBJECT_BASE, b"\xCD" * OBJECT_SPAN)
        for object_id, address in ((WEAPON_ID, weapon), (PLAYER_ID, player)):
            uc.mem_write(address, filler(object_id))
            uc.mem_write(address, struct.pack("<Q", VTABLE_SOURCE))
        if clip_offset:
            uc.mem_write(weapon + clip_offset, struct.pack("<I", clip))
        if tick_offset:
            uc.mem_write(player + tick_offset, struct.pack("<I", tick))
        if attack_offset:
            uc.mem_write(weapon + attack_offset,
                         struct.pack("<Q", attack_bits))
        weapon_image = bytes(uc.mem_read(weapon, OBJECT_SIZE))
        player_image = bytes(uc.mem_read(player, OBJECT_SIZE))

        self.expected_lookups = [
            (NAME_CLIP_RVA, OBJECT_KEYS[WEAPON_ID], clip_offset),
        ]
        if clip_offset and to_int32(clip) > 0:
            self.expected_lookups.append(
                (NAME_TICK_RVA, OBJECT_KEYS[PLAYER_ID], tick_offset))
            self.expected_lookups.append(
                (NAME_ATTACK_RVA, OBJECT_KEYS[WEAPON_ID], attack_offset))
        if player_null:
            self.expected_lookups = []

        self.brk = HEAP_BASE + 0x1000
        self.lookups = []
        self.resolved = []
        self.marks = set()
        self.source_slots = []
        self.holder_slots = []
        self.init_entered = False
        self.compare_xmm0 = None
        self.compare_xmm1 = None

        self._reset_cache()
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
        uc.reg_write(UC_X86_REG_RCX, weapon)
        uc.reg_write(UC_X86_REG_RDX, 0 if player_null else player)
        uc.reg_write(UC_X86_REG_XMM2, interval_bits)
        uc.reg_write(UC_X86_REG_R8, 0xB0B0B0B0B0B0B0B0)
        uc.reg_write(UC_X86_REG_R9, 0xB1B1B1B1B1B1B1B1)
        uc.reg_write(UC_X86_REG_RAX, 0xA0A0A0A0A0A0A0A0)

        uc.emu_start(IMAGE_BASE + BODY_RVA, SENTINEL_BASE, count=20000000)

        assert uc.reg_read(UC_X86_REG_RIP) == SENTINEL_BASE, "sentinel"
        assert uc.reg_read(UC_X86_REG_RSP) == STACK_ENTRY + 8, "rsp balance"
        assert not self.init_entered, "0x6CB0 one-time init block was entered"
        for register, value in GPR_CANARIES + XMM_CANARIES:
            actual = uc.reg_read(register)
            assert actual == value, ("canary " + hex(register) + ": "
                                     + hex(actual) + " != " + hex(value))

        # The two argument objects are read-only to the body.
        assert bytes(uc.mem_read(weapon, OBJECT_SIZE)) == weapon_image, \
            "weapon object modified"
        assert bytes(uc.mem_read(player, OBJECT_SIZE)) == player_image, \
            "player object modified"
        for address in (weapon, player):
            before = bytes(uc.mem_read(address - OBJECT_GUARD, OBJECT_GUARD))
            after = bytes(uc.mem_read(address + OBJECT_SIZE, OBJECT_GUARD))
            assert before == b"\xCD" * OBJECT_GUARD, "guard before object"
            assert after == b"\xCD" * OBJECT_GUARD, "guard after object"

        # Frame slots and the caller's shadow space.
        saved_xmm6 = bytes(uc.mem_read(STACK_ENTRY - 0x18, 16))
        assert saved_xmm6 == struct.pack(
            "<QQ", CANARY_MAP[UC_X86_REG_XMM6] & MASK64,
            CANARY_MAP[UC_X86_REG_XMM6] >> 64), "saved xmm6 slot"
        assert bytes(uc.mem_read(STACK_ENTRY - 8, 8)) == struct.pack(
            "<Q", CANARY_MAP[UC_X86_REG_RDI]), "saved rdi slot"
        shadow = struct.unpack("<Q", uc.mem_read(STACK_ENTRY + 8, 8))[0]
        assert bytes(uc.mem_read(STACK_ENTRY + 0x10, 0x18)) == \
            b"\xCD" * 0x18, "rest of the caller shadow space"
        above = bytes(uc.mem_read(STACK_ENTRY + 0x28,
                                  STACK_GUARD_ABOVE - 0x28))
        assert above == b"\xCD" * len(above), "stack guard above the frame"
        span = STACK_GUARD_BOTTOM - self.depth_limit
        if span > 0:
            below = bytes(uc.mem_read(STACK_ENTRY - STACK_GUARD_BOTTOM, span))
            assert below == b"\xCD" * span, "stack guard below the callees"

        # 0x6CB0 ran for real, once per modelled lookup, in order.
        want_calls = [(weapon if name == NAME_CLIP_RVA or
                       name == NAME_ATTACK_RVA else player,
                       IMAGE_BASE + name)
                      for name, _key, _offset in self.expected_lookups]
        assert self.lookups == want_calls, (
            "0x6CB0 call sites: %r != %r" % (self.lookups, want_calls))
        assert self.resolved == [offset for _n, _k, offset
                                 in self.expected_lookups], \
            "resolver was not reached once per lookup"
        assert self.source_slots == [SOURCE_SLOT] * len(want_calls)
        assert self.holder_slots == [HOLDER_SLOT] * len(want_calls)

        returned = uc.reg_read(UC_X86_REG_RAX) & 0xFF
        if MARK_PLAYER_OK_RVA not in self.marks:
            path = PATH_NO_PLAYER
        elif MARK_CLIP_READ_RVA not in self.marks:
            path = PATH_NO_CLIP_OFFSET
        elif MARK_CLIP_OK_RVA not in self.marks:
            path = PATH_CLIP_EMPTY
        else:
            path = PATH_COMPARED

        if path == PATH_COMPARED:
            assert (MARK_FAIL_RVA in self.marks) is False, "fail epilogue"
            assert (MARK_TICK_LOAD_RVA in self.marks) == (tick_offset != 0)
            assert (MARK_TICK_ZERO_RVA in self.marks) == (tick_offset == 0)
            assert (MARK_ATTACK_LOAD_RVA in self.marks) == \
                (attack_offset != 0)
            assert (MARK_ATTACK_ZERO_RVA in self.marks) == \
                (attack_offset == 0)
            assert MARK_COMPARE_RVA in self.marks, "comisd not reached"
        else:
            assert MARK_FAIL_RVA in self.marks, "fail epilogue not reached"
            assert MARK_COMPARE_RVA not in self.marks, "comisd reached"
            assert returned == 0, "false path returned %#x" % returned

        want = reference(player_null, clip_offset, tick_offset, attack_offset,
                         clip, tick, attack_bits, interval_bits)
        got = (returned, path, self.compare_xmm1, self.compare_xmm0)
        assert got == want, "replay %r != reference %r" % (got, want)
        assert shadow == CANARY_MAP[UC_X86_REG_RBX], (
            "shadow slot %#x is not the spilled entry rbx" % shadow)
        return returned, path, self.compare_xmm1, self.compare_xmm0

    depth_limit = 0x18  # raised by measure_depth() before the first vector

    def measure_depth(self, row) -> int:
        """Deepest byte below the entry RSP the body and its callees touch."""
        self.depth_limit = STACK_GUARD_BOTTOM
        self.run(row)
        bank = bytes(self.uc.mem_read(STACK_ENTRY - STACK_GUARD_BOTTOM,
                                      STACK_GUARD_BOTTOM))
        deepest = 0
        for index, byte in enumerate(bank):
            if byte != 0xCD:
                deepest = max(deepest, STACK_GUARD_BOTTOM - index)
        return deepest


def cases():
    """Rows of eight fields: player_null, three offsets, clip, tick,
    attack bits, interval bits."""
    out = []
    seen = set()

    def add(player_null, clip_offset, tick_offset, attack_offset,
            clip, tick, attack_bits, interval_bits):
        clip &= MASK32
        tick &= MASK32
        attack_bits &= MASK64
        interval_bits &= MASK64
        if clip_offset == 0:
            clip = 0
        if tick_offset == 0:
            tick = 0
        if attack_offset == 0:
            attack_bits = 0
        if player_null:
            clip_offset = tick_offset = attack_offset = 0
            clip = tick = attack_bits = 0
        reaches_compare = (not player_null) and clip_offset != 0 and \
            to_int32(clip) > 0
        if reaches_compare and product_is_nan(
                to_int32(tick) if tick_offset else 0, interval_bits):
            return  # Unicorn NaN payload selection; documented exclusion
        row = (bool(player_null), clip_offset, tick_offset, attack_offset,
               clip, tick, attack_bits, interval_bits)
        if row in seen:
            return
        seen.add(row)
        out.append(row)

    clip_off = OFF_CLIP_POOL[1]
    tick_off = OFF_TICK_POOL[1]
    attack_off = OFF_ATTACK_POOL[2]

    # Guard paths.
    for interval in (D_ZERO, D_ONE, D_TICKRATE):
        add(True, 0, 0, 0, 0, 0, 0, interval)
    for clip in (1, 0, -1):
        add(False, 0, tick_off, attack_off, clip, 7, D_ONE, D_TICKRATE)
    # The jle edge: clip <= 0 fails, clip >= 1 proceeds.
    for clip in (0, 1, 2, -1, -2, 0x7FFFFFFF, 0x80000000, 0x7FFF, 0x8000,
                 0x10000, 0xFFFF0000, 0x0000FFFF, 0xFFFFFFFF, 0x00010001,
                 0x7F000000, 0x80000001, 0x00008000, 0x00000080):
        for offset in OFF_CLIP_POOL:
            add(False, offset, tick_off, attack_off, clip, 3, D_ONE,
                D_TICKRATE)

    # Offset-zero fallbacks for the tick and the attack time.
    for interval in (D_ZERO, D_ONE, D_NEG_ONE, D_TICKRATE, D_INF, D_NEG_INF):
        add(False, clip_off, 0, attack_off, 5, 0, D_ZERO, interval)
        add(False, clip_off, 0, attack_off, 5, 0, D_ONE, interval)
        add(False, clip_off, 0, attack_off, 5, 0, D_NEG_ONE, interval)
        add(False, clip_off, tick_off, 0, 5, 9, 0, interval)
        add(False, clip_off, tick_off, 0, 5, -9, 0, interval)
        add(False, clip_off, 0, 0, 5, 0, 0, interval)

    # Every offset pairing, so a wrong-offset or wrong-base read is visible.
    for clip_pool in OFF_CLIP_POOL:
        for tick_pool in OFF_TICK_POOL:
            for attack_pool in OFF_ATTACK_POOL:
                add(False, clip_pool, tick_pool, attack_pool, 4, 11,
                    D_ONE, D_TICKRATE)
    # Rows that leave the value slots filled with the object pattern, so a
    # model reading the wrong offset sees declared bytes, not zeros.
    for offset in OFF_ATTACK_POOL:
        add(False, clip_off, tick_off, offset, 6, 13, D_HALF, D_TICKRATE)
        add(False, clip_off, tick_off, offset, 6, -13, D_HALF, D_TICKRATE)

    # Tick values: width, sign and conversion boundaries.
    tick_values = (0, 1, -1, 2, -2, 3, 64, 128, 1000, -1000,
                   0x7FFF, 0x8000, 0xFFFF, 0x10000, 0x7FFFFF, 0x800000,
                   0xFFFFFF, 0x1000000, 0x1000001, 0x7FFFFFFF, 0x80000000,
                   0x80000001, 0xFFFF0000, 0x0000FFFF, 0xFFFFFFFF,
                   0x7FFFFFFE, 0x40000000, 0xC0000000, 0x00800000)
    for tick in tick_values:
        for interval in (D_ZERO, D_NEG_ZERO, D_ONE, D_NEG_ONE, D_HALF,
                         D_TWO, D_TICKRATE, D_TICKRATE_128, D_TENTH):
            add(False, clip_off, tick_off, attack_off, 1, tick, D_ZERO,
                interval)
            add(False, clip_off, tick_off, attack_off, 1, tick, D_ONE,
                interval)

    # Interval specials in full, with a non-zero tick so no 0 * inf arises.
    interval_specials = (D_ZERO, D_NEG_ZERO, D_ONE, D_NEG_ONE, D_HALF,
                         D_TWO, D_NEG_TWO, D_TENTH, D_TENTH_F32, D_TICKRATE,
                         D_TICKRATE_128, D_INF, D_NEG_INF, D_MAX, D_NEG_MAX,
                         D_MIN_NORMAL, D_TRUE_MIN, D_NEG_TRUE_MIN,
                         D_MAX_SUBNORMAL)
    for interval in interval_specials:
        for tick in (1, -1, 2, 7, -7, 0x7FFFFFFF, 0x80000000, 0x10000):
            for attack in (D_ZERO, D_NEG_ZERO, D_ONE, D_NEG_ONE, D_INF,
                           D_NEG_INF, D_MAX, D_NEG_MAX):
                add(False, clip_off, tick_off, attack_off, 1, tick, attack,
                    interval)
        # tick == 0 with an infinite interval is the excluded NaN product.
        add(False, clip_off, tick_off, attack_off, 1, 0, D_ZERO, interval)

    # Attack-time specials, including every NaN class: XMM1 is a plain load.
    attack_specials = (D_ZERO, D_NEG_ZERO, D_ONE, D_NEG_ONE, D_HALF, D_TWO,
                       D_TENTH, D_INF, D_NEG_INF, D_MAX, D_NEG_MAX,
                       D_MIN_NORMAL, D_TRUE_MIN, D_NEG_TRUE_MIN,
                       D_MAX_SUBNORMAL, D_QNAN, D_NEG_QNAN, D_QNAN_PAYLOAD,
                       D_NEG_QNAN_PAYLOAD, D_SNAN, D_NEG_SNAN)
    for attack in attack_specials:
        for tick, interval in ((0, D_TICKRATE), (1, D_TICKRATE),
                               (64, D_TICKRATE), (-64, D_TICKRATE),
                               (1, D_ZERO), (1, D_NEG_ZERO),
                               (1, D_ONE), (-1, D_ONE), (1, D_INF),
                               (1, D_NEG_INF), (100, D_TICKRATE)):
            add(False, clip_off, tick_off, attack_off, 1, tick, attack,
                interval)

    # The exact equality edge of setbe, and one ulp either side of it.
    for tick, interval in ((100, D_TICKRATE), (1, D_TICKRATE),
                           (64, D_TICKRATE), (-64, D_TICKRATE),
                           (3, D_HALF), (-3, D_HALF), (1, D_ONE),
                           (-1, D_ONE), (7, D_TENTH), (-7, D_TENTH),
                           (0x7FFFFFFF, D_TICKRATE), (1, D_TRUE_MIN),
                           (0x7FFFFFFF, D_MAX), (1, D_MIN_NORMAL),
                           (1000, D_TENTH), (0x1000001, D_TENTH),
                           (0x1000001, D_ONE), (0x1000001, D_TICKRATE)):
        product = float(to_int32(tick)) * bits_to_double(interval)
        exact = double_to_bits(product)
        candidates = [exact]
        if math.isfinite(product):
            candidates.append(double_to_bits(math.nextafter(product,
                                                            math.inf)))
            candidates.append(double_to_bits(math.nextafter(product,
                                                            -math.inf)))
        for attack in candidates:
            add(False, clip_off, tick_off, attack_off, 1, tick, attack,
                interval)
            add(False, clip_off, tick_off, attack_off, 0x7FFFFFFF, tick,
                attack, interval)

    # Rows that separate a double multiply from a float32 one: the attack time
    # sits exactly on the float32 product, which the double product misses.
    for tick in (1, 3, 7, 10, 100, -1, -3, 1000, 0x1000001):
        for interval in (D_TENTH, D_TICKRATE_128, D_MAX, D_MIN_NORMAL,
                         double_to_bits(1.0 / 3.0),
                         double_to_bits(1e-300), double_to_bits(1e300)):
            exact = float(to_int32(tick)) * bits_to_double(interval)
            try:
                narrow = struct.unpack("<f", struct.pack(
                    "<f", float(to_int32(tick))))[0] * struct.unpack(
                        "<f", struct.pack("<f", bits_to_double(interval)))[0]
                narrow = struct.unpack("<f", struct.pack("<f", narrow))[0]
            except (OverflowError, struct.error):
                narrow = math.inf if exact > 0 else -math.inf
            for attack in (double_to_bits(exact), double_to_bits(narrow)):
                add(False, clip_off, tick_off, attack_off, 1, tick, attack,
                    interval)

    # Deterministic pseudo-random rows over mixed pools.
    state = 0x1B1B9001

    def next_word():
        nonlocal state
        state = (1664525 * state + 1013904223) & MASK32
        return state

    def random_double_bits():
        exponent = 1 + (next_word() & 0x7FF) % 2046
        mantissa = ((next_word() << 20) ^ next_word()) & 0x000FFFFFFFFFFFFF
        sign = (next_word() & 1) << 63
        return sign | (exponent << 52) | mantissa

    while len(out) < 2600:
        clip_offset = OFF_CLIP_POOL[next_word() % len(OFF_CLIP_POOL)]
        tick_offset = OFF_TICK_POOL[next_word() % len(OFF_TICK_POOL)]
        attack_offset = OFF_ATTACK_POOL[next_word() % len(OFF_ATTACK_POOL)]
        if next_word() % 11 == 0:
            clip_offset = 0
        if next_word() % 9 == 0:
            tick_offset = 0
        if next_word() % 9 == 0:
            attack_offset = 0
        clip = next_word() if next_word() % 3 else (next_word() & 0xFF)
        tick = (tick_values[next_word() % len(tick_values)]
                if next_word() % 2 else next_word())
        attack = (attack_specials[next_word() % len(attack_specials)]
                  if next_word() % 3 == 0 else random_double_bits())
        interval = (interval_specials[next_word() % len(interval_specials)]
                    if next_word() % 3 == 0 else random_double_bits())
        add(next_word() % 97 == 0, clip_offset, tick_offset, attack_offset,
            clip, tick, attack, interval)

    return out


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    for name, rva, size, expected in (
        ("body", BODY_RVA, BODY_SIZE, BODY_SHA256),
        ("lookup", LOOKUP_RVA, LOOKUP_SIZE, LOOKUP_SHA256),
        ("string ctor", STRING_CTOR_RVA, STRING_CTOR_SIZE,
         STRING_CTOR_SHA256),
        ("emplace", EMPLACE_RVA, EMPLACE_SIZE, EMPLACE_SHA256),
        ("memcmp", MEMCMP_RVA, MEMCMP_SIZE, MEMCMP_SHA256),
        ("memcpy", MEMCPY_RVA, MEMCPY_SIZE, MEMCPY_SHA256),
    ):
        actual = hashlib.sha256(image[rva:rva + size]).hexdigest()
        if actual != expected:
            raise SystemExit("%s hash mismatch at 0x%X" % (name, rva))
    for rva, text in ((NAME_CLIP_RVA, NAME_CLIP), (NAME_TICK_RVA, NAME_TICK),
                      (NAME_ATTACK_RVA, NAME_ATTACK)):
        assert image[rva:rva + len(text) + 1] == text + b"\x00", \
            "netvar name at %#x" % rva

    oracle = Oracle(image)
    rows = cases()
    depth = oracle.measure_depth(rows[len(rows) // 2])
    oracle.depth_limit = (depth + 0x20) & ~0xF
    if oracle.depth_limit >= STACK_GUARD_BOTTOM:
        raise SystemExit("measured callee depth %#x exceeds the guard" % depth)

    header = [
        "# payload weapon-readiness predicate at RVA 0x1B1B90",
        "# image_sha256 " + IMAGE_SHA256,
        "# rva 0x1B1B90 size 162 body_sha256 " + BODY_SHA256,
        "# callee 0x6CB0 size 1067 body_sha256 " + LOOKUP_SHA256
        + " (real bytes, executed three times per vector)",
        "# netvars 0x643A18 m_iClip1, 0x6439F0 m_nTickBase,"
        " 0x66DE80 m_flNextPrimaryAttack",
        "# objects: 0x200 bytes each, [+0] vtable pointer, [+8..0x200)"
        " byte(i) = (i ^ (id * 0xA5) ^ 0x5C) & 0xFF; id 0 weapon, 1 player",
        "# measured callee stack depth below the entry RSP: %#x bytes"
        % depth,
        "# no row produces a NaN product: a NaN interval, and tick == 0 with"
        " an infinite interval, are excluded (Unicorn NaN payloads are not"
        " x86's). NaN m_flNextPrimaryAttack values are kept, because XMM1"
        " is a plain 64-bit load and only picks the unordered comisd arm",
        "# columns: player_null clip_offset tick_offset attack_offset"
        " clip tick attack_bits interval_bits"
        " | al path attack_bits_at_comisd product_bits_at_comisd",
        "# path: 0 null player, 1 zero m_iClip1 offset, 2 m_iClip1 <= 0,"
        " 3 compared. attack/product are '-' on paths 0..2",
    ]

    lines = []
    anchor_checks = {}
    for row in rows:
        returned, path, attack_bits, product_bits = oracle.run(row)
        anchor_checks[row] = (returned, path)
        lines.append(
            "%d %04x %04x %04x %08x %08x %016x %016x | %d %d %s %s"
            % (1 if row[0] else 0, row[1], row[2], row[3], row[4], row[5],
               row[6], row[7], returned, path,
               "-" if attack_bits is None else "%016x" % attack_bits,
               "-" if product_bits is None else "%016x" % product_bits))

    anchors = {
        # player null -> false
        (True, 0, 0, 0, 0, 0, 0, D_TICKRATE): (0, PATH_NO_PLAYER),
        # zero m_iClip1 offset -> false
        (False, 0, 0x40, 0xC8, 0, 7, D_ONE, D_TICKRATE):
            (0, PATH_NO_CLIP_OFFSET),
        # empty clip -> false
        (False, 0x34, 0x40, 0xC8, 0, 3, D_ONE, D_TICKRATE):
            (0, PATH_CLIP_EMPTY),
        (False, 0x34, 0x40, 0xC8, 0xFFFFFFFF, 3, D_ONE, D_TICKRATE):
            (0, PATH_CLIP_EMPTY),
        # 1.0 > 100/64 is false, so ready
        (False, 0x34, 0x40, 0xC8, 1, 100, D_ONE, D_TICKRATE):
            (1, PATH_COMPARED),
        # 2.0 > 100/64 -> not ready
        (False, 0x34, 0x40, 0xC8, 1, 100, D_TWO, D_TICKRATE):
            (0, PATH_COMPARED),
        # exact equality is ready: setbe takes ZF
        (False, 0x34, 0x40, 0xC8, 1, 100, double_to_bits(100.0 / 64.0),
         D_TICKRATE): (1, PATH_COMPARED),
        # a NaN attack time is unordered, and setbe reads CF|ZF: ready
        (False, 0x34, 0x40, 0xC8, 1, 100, D_QNAN, D_TICKRATE):
            (1, PATH_COMPARED),
        (False, 0x34, 0x40, 0xC8, 1, 100, D_SNAN, D_TICKRATE):
            (1, PATH_COMPARED),
        # +inf attack time is never ready; -inf always is
        (False, 0x34, 0x40, 0xC8, 1, 100, D_INF, D_TICKRATE):
            (0, PATH_COMPARED),
        (False, 0x34, 0x40, 0xC8, 1, 100, D_NEG_INF, D_TICKRATE):
            (1, PATH_COMPARED),
    }
    for key, expected in anchors.items():
        assert key in anchor_checks, "missing anchor row %r" % (key,)
        assert anchor_checks[key] == expected, (
            "anchor %r: got %r want %r" % (key, anchor_checks[key], expected))

    text = "\n".join(header + lines) + "\n"
    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("p2_1b1b90 fixture drift")
        print("p2_1b1b90 oracle verified: %d vectors" % len(lines))
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote %s: %d vectors" % (FIXTURE.name, len(lines)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
