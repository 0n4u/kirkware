#!/usr/bin/env python3
"""Replay payload RVA 0x3B850 in Unicorn and freeze the observed behaviour.

0x3B850 is `std::basic_ios<char, std::char_traits<char>>::init(streambuf*,
bool)` as MSVC emits it: the stream-state initialiser that twenty recorded
call sites reach, among them the labelled entry 0x31CD70. The whole 277-byte
body executes against the real image mapped at 0x10000000, with the real
`ios_base::clear` at 0x2F280, the real `ios_base::_Addstd` at 0x4A0750, the
real `_Lockit` guard at 0x49FBFC/0x49FC74 and the real
`_Iostream_error_category` helper at 0x2E9D0 all running as original bytes.

The object layout the body establishes (MSVC `ios_base` plus the `basic_ios`
tail) is:

    +0x00   vfptr                          never touched
    +0x08   qword   _Addstd slot index      zeroed here, rewritten by _Addstd
    +0x10   dword   _Mystate                written by clear() and by setstate
    +0x14   dword   _Except                 zeroed here
    +0x18   dword   _Fmtfl                  0x201 == skipws | dec
    +0x20   qword   _Prec                   6
    +0x28   qword   _Wide                   0
    +0x30   qword   _Arr                    0
    +0x38   qword   _Calls                  0
    +0x40   qword   _Ploc                   a fresh 16-byte locale block
    +0x48   qword   _Mystrbuf               the caller's streambuf
    +0x50   qword   _Tiestr                 0
    +0x58   byte    _Fillch                 widen(' ')

What the body does, in this exact order:

    *(uint64 *)(this + 0x40) = 0
    *(uint64 *)(this + 0x08) = 0
    *(uint32 *)(this + 0x14) = 0            ; _Except = goodbit
    *(uint32 *)(this + 0x18) = 0x201        ; _Fmtfl  = skipws | dec
    *(uint64 *)(this + 0x20) = 6            ; _Prec   = 6
    *(uint64 *)(this + 0x28) = 0            ; _Wide   = 0
    *(uint64 *)(this + 0x30) = 0            ; _Arr    = nullptr
    *(uint64 *)(this + 0x38) = 0            ; _Calls  = nullptr
    clear(this, 0)                          ; 0x2F280, with EDX = 0
    block = operator new(0x10)              ; 0x49BEE4, ECX = 0x10
    *(uint64 *)(block + 8) = locale::_Init(true)      ; 0x49FDC8, CL = 1
    *(uint64 *)(this + 0x40) = block
    *(uint64 *)(this + 0x48) = streambuf
    *(uint64 *)(this + 0x50) = 0
    *(uint8  *)(this + 0x58) = widen(this, 0x20)      ; 0x39D20, DL = 0x20
    if (*(uint64 *)(this + 0x48) == 0) {              ; re-read, not the
        s = *(uint32 *)(this + 0x10)                  ; register
        s = (s & 0x13) | 4                            ; setstate(badbit)
        *(uint32 *)(this + 0x10) = s
        if ((s & *(uint32 *)(this + 0x14)) != 0) {
            msg = (s & _Except) & 4 ? "ios_base::badbit set"      ; 0x65F8A8
                : (s & _Except) & 2 ? "ios_base::failbit set"     ; 0x65F890
                :                     "ios_base::eofbit set"      ; 0x65F8C0
            throw ios_base::failure(msg, error_code(1, iostream_category()))
        }
    }
    if ((uint8)isstd_register != 0)
        ios_base::_Addstd(this)                       ; 0x4A0750

Two readings worth recording:

  * The null check at 0x3B8D6 re-reads `*(uint64 *)(this + 0x48)` from memory
    rather than reusing RDI, which the body had just stored there. The
    distinction is observable, so the model re-reads too.

  * The body's own `*(uint32 *)(this + 0x14) = 0` makes the throw tail
    (0x3B8DC..0x3B965) dead in ordinary use: `_Mystate` can only become 4
    there, and `4 & 0 == 0`. The only thing between that zeroing and the test
    that receives `this` is the `widen(this, 0x20)` call, which walks the
    global locale's ctype facet. The oracle therefore drives the tail through
    the widen boundary: the hook may write `_Mystate` and `_Except` before it
    returns the fill character, which is exactly the access a callee handed
    `this` has. That is stated plainly in the fixture header and in
    p2_3b850_validation.json; without it the whole tail, including the
    three-way message selection and the 0x13 mask, is untestable.

Harness boundaries, each one a thing the mapped image cannot provide:

  * 0x49BEE4 (`operator new`) loops over 0x4CB000 (malloc) and 0x4D85A0 (the
    new handler) and reaches the CRT heap, which no mapped image can satisfy.
    The oracle serves it from a bump allocator, returns the block in RAX and
    asserts the requested size.
  * 0x49FDC8 (`std::locale::_Init(bool)`) reads the process-wide
    `_Locimp` at 0x7E4958, which is zero in the dump, so it would take the
    construction path: a `_Lockit` over the CRT locks, `operator new` for the
    `_Locimp`, facet construction at 0x49FCA8 and a CFG-dispatched virtual
    call through `__guard_dispatch_icall_fptr` at 0x58FAA0, whose slot holds a
    live-process address outside the image. It is hooked at its entry: the
    oracle asserts CL == 1 and returns the per-vector `_Locimp` pointer. That
    pointer is an input of this function, which only stores it.
  * 0x39D20 (`basic_ios::widen`) reaches the `_Locimp` facet vector through
    0x35980 (`use_facet`), whose globals 0xB6BCA0 and 0x7E4918 hold
    live-process pointers in the dump, and calls the ctype facet's `widen`
    through its vtable. It is hooked at its entry: the oracle asserts the
    `this` pointer and DL == 0x20, snapshots the object fields the body had
    already written, optionally writes `_Mystate`/`_Except` back as described
    above, and returns the per-vector fill byte in AL.
  * 0x4A29B8 and 0x4A29C0 are `jmp qword [IAT]` thunks (`_Mtx_lock` /
    `_Mtx_unlock`) whose slots hold live-process addresses. They are returned
    from immediately. They are synchronisation only: no data flows through
    them, and the `_Lockit` wrappers 0x49FBFC/0x49FC74 around them, including
    the lock index the body selects, execute as original bytes.
  * 0x2F1B0 (`ios_base::failure::failure(const char *, const error_code &)`)
    builds a `std::string` through 0x2EC20/0xCA90 and the CRT heap. It is
    hooked at its entry: the oracle records the message pointer in RDX and
    reads the `error_code` the real 0x2E9D0 built in the block R8 points at,
    then returns RCX in RAX as the real constructor does. Which message and
    which error code the body selects is this function's behaviour; building
    the exception object is not.
  * 0x4BE040 (`_CxxThrowException`) raises through the RaiseException import
    at 0x58F618 and never returns. It is hooked at its entry: the oracle
    records the throw, asserts the ThrowInfo pointer, and stops emulation with
    `emu_stop()`. The body's own `int3` at 0x3B965 is never reached.

Everything else runs: 0x2F280 `clear`, 0x4A0750 `_Addstd` with its loop over
the eight-slot standard-stream table at 0x7E4CB0 and the reference bytes at
0x7E4D00, 0x49FBFC/0x49FC74 and 0x2E9D0.

Per vector the fixture freezes: whether the body threw and which message and
error code it selected, the allocation count and size, the argument handed to
`locale::_Init`, the widen call count and its DL argument and the object's
+0x40/+0x48/+0x50 at that moment, the clear call count and its EDX argument
and `_Except` as clear saw it, the `_Addstd` call count and the lock index it
selected, RSP balance, and then the complete post-state of the 0x80-byte
object window, the 0x60-byte global window at 0x7E4CB0 and the 16-byte locale
block, each rendered qword by qword. A qword that equals the allocated block
is written `B` and one that equals the object address is written `T`; every
other qword is a literal, so the fixture is address-independent and the whole
window is compared byte for byte. The oracle additionally asserts, for every
vector, that both object guard banks are intact, that the image outside the
global window is unchanged, that RSP is balanced and that all eight GPR and
ten XMM non-volatiles are restored on the non-throwing path.
"""
from __future__ import annotations

import argparse
import hashlib
import struct
from pathlib import Path

from unicorn import (Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_HOOK_CODE,
                     UC_HOOK_MEM_WRITE)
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
FIXTURE = Path(__file__).with_name("p2_3b850_vectors.txt")

BODY_RVA = 0x3B850
BODY_SIZE = 277
BODY_SHA256 = \
    "97bf42b9fcac4968f6ba59103ea701fb5b96d684f89706199e40ebb02d48eca9"
CLEAR_RVA = 0x2F280
CLEAR_SIZE = 108
CLEAR_SHA256 = \
    "fe5568a0fa6798ad71b616003c3ab79e229695170145dff9bf2e4b12696cc21a"
ADDSTD_RVA = 0x4A0750
ADDSTD_SIZE = 113
ADDSTD_SHA256 = \
    "2131528dd99d04cda101ab0058c56b8637079c9ea3b836c452511709b84ca89b"
LOCKIT_CTOR_RVA = 0x49FBFC
LOCKIT_CTOR_SIZE = 59
LOCKIT_CTOR_SHA256 = \
    "05bf9c8dad4cb51955662350fa862cb6337a87d9e8a70f9b83b1cf6390cc3a5e"
LOCKIT_DTOR_RVA = 0x49FC74
LOCKIT_DTOR_SIZE = 50
LOCKIT_DTOR_SHA256 = \
    "d1019182013c7a684d0e72ecbc3a08ab6986439deeacaba916b307905787161b"
ERRCAT_RVA = 0x2E9D0
ERRCAT_SIZE = 17
ERRCAT_SHA256 = \
    "01104058e46b6df2bf3daec2b71ba518f6c6a1b69d5ae77ac9be3b01ff58ff52"

NEW_RVA = 0x49BEE4
LOCALE_INIT_RVA = 0x49FDC8
WIDEN_RVA = 0x39D20
MTX_LOCK_RVA = 0x4A29B8
MTX_UNLOCK_RVA = 0x4A29C0
FAILURE_CTOR_RVA = 0x2F1B0
THROW_RVA = 0x4BE040

MSG_FAILBIT_RVA = 0x65F890
MSG_BADBIT_RVA = 0x65F8A8
MSG_EOFBIT_RVA = 0x65F8C0
THROWINFO_RVA = 0x6F17D0
IOSTREAM_CATEGORY_RVA = 0x6FAA40

STD_TABLE_RVA = 0x7E4CB0        # eight standard-stream slots, plus overrun
STD_REFS_RVA = 0x7E4D00         # one reference byte per slot
GLOBAL_WINDOW_RVA = STD_TABLE_RVA
GLOBAL_WINDOW_SPAN = 0x60       # 0x7E4CB0 .. 0x7E4D10

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
STACK_BASE = 0x70000000
STACK_SPAN = 0x20000
STACK_ENTRY = STACK_BASE + 0x18008   # entry RSP is 8 mod 16
OBJ_BASE = 0x20000000
OBJ_SPAN = 0x10000
OBJ_OFFSET = 0x1000
OBJ_WINDOW = 0x80               # modelled object window, 16 qwords
OBJ_GUARD = 0x100
HEAP_BASE = 0x23000000
HEAP_SPAN = 0x10000
SENTINEL_BASE = 0x7F000000

LOCALE_BLOCK_SIZE = 0x10
NONE = 0xFFFFFFFFFFFFFFFF       # "no write-back" marker in the fixture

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

# ---------------------------------------------------------------------------
# Deterministic input builders, shared verbatim with the C++ probe.
# ---------------------------------------------------------------------------

DECOY_BASE = 0xD0D0D0D000000000


def object_pattern(seed: int) -> bytes:
    """object[i] = 0x80 | ((seed * 7 + i * 29) & 0x7F): never zero, never an
    address, so a dropped or misplaced write always shows."""
    return bytes(0x80 | ((seed * 7 + index * 29) & 0x7F)
                 for index in range(OBJ_WINDOW))


def decoy(slot: int) -> int:
    return (DECOY_BASE | (slot * 0x101)) & 0xFFFFFFFFFFFFFFFF


def std_table(mode: int, this_pointer: int):
    """Returns (slots[0..9], refs[0..15]) for a table mode.

    _Addstd walks slots 1..7 and writes slot min(first free or match, 8)."""
    slots = [0] * 10
    if mode == 0:            # nothing registered: lands in slot 1
        pass
    elif mode == 1:          # slots 1..3 taken: lands in slot 4
        for slot in (1, 2, 3):
            slots[slot] = decoy(slot)
    elif mode == 2:          # slots 1..7 taken: walks off the end, slot 8
        for slot in range(1, 8):
            slots[slot] = decoy(slot)
    elif mode == 3:          # already registered in slot 1
        slots[1] = this_pointer
    elif mode == 4:          # decoys 1..3, already registered in slot 4
        for slot in (1, 2, 3):
            slots[slot] = decoy(slot)
        slots[4] = this_pointer
    elif mode == 5:          # decoys 1..6, already registered in slot 7
        for slot in range(1, 7):
            slots[slot] = decoy(slot)
        slots[7] = this_pointer
    elif mode == 6:          # slot 0 occupied only: slot 1 is still free
        slots[0] = decoy(0)
    elif mode == 7:          # decoys 1..6, slot 7 free
        for slot in range(1, 7):
            slots[slot] = decoy(slot)
        slots[8] = decoy(8)
        slots[9] = decoy(9)
    else:
        raise ValueError("unknown table mode: " + str(mode))
    return slots, None


def std_refs(mode: int):
    if mode == 0:
        return [0] * 16
    if mode == 1:
        return [(0x10 + slot * 3) & 0xFF for slot in range(16)]
    if mode == 2:
        return [0xFF] * 16
    raise ValueError("unknown ref mode: " + str(mode))


def global_window(table_mode: int, ref_mode: int, this_pointer: int) -> bytes:
    slots, _ = std_table(table_mode, this_pointer)
    refs = std_refs(ref_mode)
    out = bytearray()
    for value in slots:
        out += struct.pack("<Q", value)
    out += bytes(refs)
    assert len(out) == GLOBAL_WINDOW_SPAN
    return bytes(out)


class Oracle:
    def __init__(self, image: bytes) -> None:
        uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc = uc
        self.image = image
        uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_ALL)
        uc.mem_write(IMAGE_BASE, image)
        uc.mem_map(STACK_BASE, STACK_SPAN, UC_PROT_ALL)
        uc.mem_map(OBJ_BASE, OBJ_SPAN, UC_PROT_ALL)
        uc.mem_map(HEAP_BASE, HEAP_SPAN, UC_PROT_ALL)
        uc.mem_map(SENTINEL_BASE, 0x1000, UC_PROT_ALL)
        self.object = OBJ_BASE + OBJ_OFFSET

        for rva, handler in (
            (NEW_RVA, self._operator_new),
            (LOCALE_INIT_RVA, self._locale_init),
            (WIDEN_RVA, self._widen),
            (MTX_LOCK_RVA, self._mtx_thunk),
            (MTX_UNLOCK_RVA, self._mtx_thunk),
            (FAILURE_CTOR_RVA, self._failure_ctor),
            (THROW_RVA, self._throw),
            (CLEAR_RVA, self._clear_entry),
            (ADDSTD_RVA, self._addstd_entry),
            (LOCKIT_CTOR_RVA, self._lockit_entry),
        ):
            uc.hook_add(UC_HOOK_CODE, handler,
                        begin=IMAGE_BASE + rva, end=IMAGE_BASE + rva)
        uc.hook_add(UC_HOOK_MEM_WRITE, self._wrote,
                    begin=IMAGE_BASE, end=IMAGE_BASE + IMAGE_SPAN - 1)

    def _wrote(self, uc, access, address, size, value, data) -> None:
        """Every write the body makes inside the image must land in the
        standard-stream window; nothing else in 18 MB may move."""
        self.image_writes.append((address - IMAGE_BASE, size))

    # -- helpers ---------------------------------------------------------
    def _return(self, uc, value=None) -> None:
        rsp = uc.reg_read(UC_X86_REG_RSP)
        target = struct.unpack("<Q", uc.mem_read(rsp, 8))[0]
        uc.reg_write(UC_X86_REG_RSP, rsp + 8)
        uc.reg_write(UC_X86_REG_RIP, target)
        if value is not None:
            uc.reg_write(UC_X86_REG_RAX, value)

    def _qword(self, address: int) -> int:
        return struct.unpack("<Q", self.uc.mem_read(address, 8))[0]

    def _dword(self, address: int) -> int:
        return struct.unpack("<I", self.uc.mem_read(address, 4))[0]

    # -- hooks that stand in for an unreplayable callee -------------------
    def _operator_new(self, uc, address, size, data) -> None:
        want = uc.reg_read(UC_X86_REG_RCX)
        self.alloc_sizes.append(want)
        block = self.brk
        self.brk = (block + want + 31) & ~15
        assert self.brk < HEAP_BASE + HEAP_SPAN, "bump allocator exhausted"
        uc.mem_write(block, b"\xCD" * want)
        self.blocks.append(block)
        self._return(uc, block)

    def _locale_init(self, uc, address, size, data) -> None:
        self.locale_init_args.append(uc.reg_read(UC_X86_REG_RCX) & 0xFF)
        self._return(uc, self.locimp)

    def _widen(self, uc, address, size, data) -> None:
        self.widen_calls += 1
        assert uc.reg_read(UC_X86_REG_RCX) == self.object, \
            "widen did not receive this"
        self.widen_arg = uc.reg_read(UC_X86_REG_RDX) & 0xFF
        self.widen_o40_raw = self._qword(self.object + 0x40)
        self.widen_o48 = self._qword(self.object + 0x48)
        self.widen_o50 = self._qword(self.object + 0x50)
        if self.widen_state is not None:
            uc.mem_write(self.object + 0x10,
                         struct.pack("<I", self.widen_state))
        if self.widen_except is not None:
            uc.mem_write(self.object + 0x14,
                         struct.pack("<I", self.widen_except))
        self._return(uc, self.fill)

    def _mtx_thunk(self, uc, address, size, data) -> None:
        self.mtx_calls.append(address - IMAGE_BASE)
        self._return(uc, 0)

    def _failure_ctor(self, uc, address, size, data) -> None:
        self.failure_calls += 1
        self.message = uc.reg_read(UC_X86_REG_RDX) - IMAGE_BASE
        code_block = uc.reg_read(UC_X86_REG_R8)
        self.errcode = self._dword(code_block)
        self.errcat = self._qword(code_block + 8) - IMAGE_BASE
        self._return(uc, uc.reg_read(UC_X86_REG_RCX))

    def _throw(self, uc, address, size, data) -> None:
        self.threw = 1
        assert uc.reg_read(UC_X86_REG_RDX) == IMAGE_BASE + THROWINFO_RVA, \
            "unexpected ThrowInfo"
        # reg_write(RIP) cannot redirect a non-returning callee; stop instead.
        uc.emu_stop()

    # -- recording-only hooks over callees that really execute ------------
    def _clear_entry(self, uc, address, size, data) -> None:
        self.clear_calls += 1
        self.clear_arg = uc.reg_read(UC_X86_REG_RDX) & 0xFFFFFFFF
        self.clear_o14 = self._dword(self.object + 0x14)

    def _addstd_entry(self, uc, address, size, data) -> None:
        self.addstd_calls += 1
        assert uc.reg_read(UC_X86_REG_RCX) == self.object, \
            "_Addstd did not receive this"

    def _lockit_entry(self, uc, address, size, data) -> None:
        self.lockit_args.append(uc.reg_read(UC_X86_REG_RDX) & 0xFFFFFFFF)

    # -- one replay ------------------------------------------------------
    def run(self, seed, strbuf, isstd, locimp, fill, widen_state,
            widen_except, table_mode, ref_mode):
        uc = self.uc
        self.brk = HEAP_BASE + 0x1000
        self.alloc_sizes = []
        self.blocks = []
        self.locale_init_args = []
        self.widen_calls = 0
        self.widen_arg = 0
        self.widen_o40_raw = 0
        self.widen_o48 = 0
        self.widen_o50 = 0
        self.mtx_calls = []
        self.failure_calls = 0
        self.message = 0
        self.errcode = 0
        self.errcat = 0
        self.threw = 0
        self.clear_calls = 0
        self.clear_arg = 0
        self.clear_o14 = 0
        self.addstd_calls = 0
        self.lockit_args = []
        self.image_writes = []
        self.locimp = locimp
        self.fill = fill
        self.widen_state = widen_state
        self.widen_except = widen_except

        before = object_pattern(seed)
        uc.mem_write(OBJ_BASE, b"\xCD" * OBJ_SPAN)
        uc.mem_write(self.object, before)
        globals_before = global_window(table_mode, ref_mode, self.object)
        uc.mem_write(IMAGE_BASE + GLOBAL_WINDOW_RVA, globals_before)

        uc.mem_write(STACK_BASE, b"\xCD" * STACK_SPAN)
        uc.mem_write(STACK_ENTRY, struct.pack("<Q", SENTINEL_BASE))
        for register, value in GPR_CANARIES + XMM_CANARIES:
            uc.reg_write(register, value)
        uc.reg_write(UC_X86_REG_RSP, STACK_ENTRY)
        uc.reg_write(UC_X86_REG_RCX, self.object)
        uc.reg_write(UC_X86_REG_RDX, strbuf)
        uc.reg_write(UC_X86_REG_R8, isstd)
        uc.reg_write(UC_X86_REG_R9, 0xB9B9B9B9B9B9B9B9)
        uc.reg_write(UC_X86_REG_RAX, 0xA0A0A0A0A0A0A0A0)

        uc.emu_start(IMAGE_BASE + BODY_RVA, SENTINEL_BASE, count=2000000)

        rip = uc.reg_read(UC_X86_REG_RIP)
        if self.threw:
            assert rip == IMAGE_BASE + THROW_RVA, "throw stopped elsewhere"
            assert self.failure_calls == 1, "failure ctor call count"
            assert self.addstd_calls == 0, "_Addstd ran after a throw"
            rsp_balanced = 0
        else:
            assert rip == SENTINEL_BASE, "sentinel"
            assert self.failure_calls == 0, "failure ctor on the quiet path"
            rsp_balanced = 1 if uc.reg_read(UC_X86_REG_RSP) == \
                STACK_ENTRY + 8 else 0
            assert rsp_balanced, "rsp balance"
            for register, value in GPR_CANARIES + XMM_CANARIES:
                actual = uc.reg_read(register)
                assert actual == value, ("canary " + hex(register) + ": "
                                         + hex(actual) + " != " + hex(value))

        assert self.clear_calls == 1, "clear call count"
        assert self.clear_arg == 0, "clear received a nonzero state"
        assert len(self.alloc_sizes) == 1, "allocation count"
        assert self.alloc_sizes[0] == LOCALE_BLOCK_SIZE, "allocation size"
        assert self.locale_init_args == [1], "locale::_Init argument"
        assert self.widen_calls == 1, "widen call count"
        assert self.widen_arg == 0x20, "widen argument"
        if self.addstd_calls:
            assert self.lockit_args == [2], "_Addstd lock index"
            assert self.mtx_calls == [MTX_LOCK_RVA, MTX_UNLOCK_RVA], \
                "_Addstd lock/unlock order"
        else:
            assert self.lockit_args == [], "lock taken without _Addstd"

        block = self.blocks[0]
        pattern40 = struct.unpack("<Q", before[0x40:0x48])[0]
        if self.widen_o40_raw == block:
            widen_o40 = 0
        elif self.widen_o40_raw == 0:
            widen_o40 = 1
        elif self.widen_o40_raw == self.locimp:
            widen_o40 = 2
        elif self.widen_o40_raw == pattern40:
            widen_o40 = 3
        else:
            widen_o40 = 4
        object_after = bytes(uc.mem_read(self.object, OBJ_WINDOW))
        globals_after = bytes(uc.mem_read(IMAGE_BASE + GLOBAL_WINDOW_RVA,
                                          GLOBAL_WINDOW_SPAN))
        block_after = bytes(uc.mem_read(block, LOCALE_BLOCK_SIZE))

        # Guard banks either side of the object window.
        assert bytes(uc.mem_read(self.object - OBJ_GUARD, OBJ_GUARD)) == \
            b"\xCD" * OBJ_GUARD, "guard before the object"
        assert bytes(uc.mem_read(self.object + OBJ_WINDOW,
                                 OBJ_GUARD)) == b"\xCD" * OBJ_GUARD, \
            "guard after the object"
        # The image is read-only to this body outside the global window: a
        # write hook over the whole 18 MB mapping records every store.
        for offset, width in self.image_writes:
            assert GLOBAL_WINDOW_RVA <= offset and \
                offset + width <= GLOBAL_WINDOW_RVA + GLOBAL_WINDOW_SPAN, \
                "image write outside the global window at %#x+%d" % (
                    offset, width)

        return dict(
            threw=self.threw, message=self.message, errcode=self.errcode,
            errcat=self.errcat, allocs=len(self.alloc_sizes),
            alloc_size=self.alloc_sizes[0],
            locale_init_arg=self.locale_init_args[0],
            widen_calls=self.widen_calls, widen_arg=self.widen_arg,
            widen_o40=widen_o40, widen_o48=self.widen_o48,
            widen_o50=self.widen_o50, clear_calls=self.clear_calls,
            clear_arg=self.clear_arg, clear_o14=self.clear_o14,
            addstd_calls=self.addstd_calls,
            addstd_lock=self.lockit_args[0] if self.lockit_args else 0,
            rsp_balanced=rsp_balanced,
            object_after=object_after, globals_after=globals_after,
            block_after=block_after, block=block, this=self.object)


# ---------------------------------------------------------------------------
# Fixture rendering
# ---------------------------------------------------------------------------

SCALARS = ("threw", "message", "errcode", "errcat", "allocs", "alloc_size",
           "locale_init_arg", "widen_calls", "widen_arg", "widen_o40",
           "widen_o48", "widen_o50", "clear_calls", "clear_arg", "clear_o14",
           "addstd_calls", "addstd_lock", "rsp_balanced")
WIDTHS = {"threw": 1, "message": 6, "errcode": 8, "errcat": 6, "allocs": 2,
          "alloc_size": 4, "locale_init_arg": 2, "widen_calls": 2,
          "widen_arg": 2, "widen_o40": 1, "widen_o48": 16, "widen_o50": 16,
          "clear_calls": 2, "clear_arg": 8, "clear_o14": 8,
          "addstd_calls": 2, "addstd_lock": 8, "rsp_balanced": 1}


def tokens(blob: bytes, block: int, this: int) -> str:
    """One token per qword: B for the locale block, T for the object, else a
    literal. Keeps the fixture independent of either address space."""
    out = []
    for offset in range(0, len(blob), 8):
        value = struct.unpack("<Q", blob[offset:offset + 8])[0]
        if value == block:
            out.append("B")
        elif value == this:
            out.append("T")
        else:
            out.append("%016x" % value)
    return " ".join(out)


def render(result) -> str:
    head = " ".join("%0*x" % (WIDTHS[name], result[name])
                    for name in SCALARS)
    block = result["block"]
    this = result["this"]
    return "%s | %s | %s | %s" % (
        head,
        tokens(result["object_after"], block, this),
        tokens(result["globals_after"], block, this),
        tokens(result["block_after"], block, this))


def encode_option(value) -> str:
    return "n" if value is None else "%08x" % value


def decode_option(text):
    return None if text == "n" else int(text, 16)


# ---------------------------------------------------------------------------
# Vector space
# ---------------------------------------------------------------------------

SEEDS = (0x00, 0x13, 0x5A, 0xA5, 0xFF)
STRBUFS = (0, 1, 0xFFFFFFFFFFFFFFFF, 0x1111222233334444,
           0x0000000100000000, 0x00000000FFFFFFFF, 0x8000000000000000,
           0x00000000000000FF)
ISSTDS = (0, 1, 0xFF, 0x100, 0x1FE, 0xFFFFFFFFFFFFFF00,
          0xFFFFFFFFFFFFFFFF, 0x8000000000000001, 0x0000000000000080,
          0xAAAAAAAAAAAAAA00)
LOCIMPS = (0, 1, 0xABCDEF0123456789, 0xFFFFFFFFFFFFFFFF,
           0x00000000DEADBEEF)
FILLS = (0x00, 0x01, 0x20, 0x41, 0x7F, 0x80, 0xFF)
# iostate bits: eofbit 1, failbit 2, badbit 4, _Hardfail 0x10.
STATES = (None, 0x00000000, 0x00000001, 0x00000002, 0x00000004, 0x00000008,
          0x0000000C, 0x00000013, 0x00000017, 0x0000001F, 0x00000100,
          0x00001000, 0xFFFFFFFF, 0x0000FF00, 0x00000010)
EXCEPTS = (None, 0x00000000, 0x00000001, 0x00000002, 0x00000003, 0x00000004,
           0x00000005, 0x00000006, 0x00000007, 0x00000010, 0x0000001F,
           0xFFFFFFFF, 0x00000008, 0x00000100)
TABLE_MODES = tuple(range(8))
REF_MODES = (0, 1, 2)


def cases():
    out = []
    seen = set()

    def add(seed, strbuf, isstd, locimp, fill, state, excepts,
            table_mode, ref_mode):
        row = (seed & 0xFF, strbuf & 0xFFFFFFFFFFFFFFFF,
               isstd & 0xFFFFFFFFFFFFFFFF, locimp & 0xFFFFFFFFFFFFFFFF,
               fill & 0xFF, encode_option(state), encode_option(excepts),
               table_mode, ref_mode)
        if row in seen:
            return
        seen.add(row)
        out.append(row)

    # The plain non-null-streambuf path, over every seed and every table.
    for seed in SEEDS:
        for table_mode in TABLE_MODES:
            for ref_mode in REF_MODES:
                for isstd in (0, 1, 0x100, 0xFF):
                    add(seed, 0x1111222233334444, isstd, 0xABCDEF0123456789,
                        0x20, None, None, table_mode, ref_mode)

    # Every streambuf shape against every isstd shape: pins the null test and
    # the byte-wide read of the third argument.
    for strbuf in STRBUFS:
        for isstd in ISSTDS:
            add(0x5A, strbuf, isstd, 0xABCDEF0123456789, 0x20, None, None,
                1, 1)
            add(0xA5, strbuf, isstd, 1, 0x41, None, None, 2, 2)

    # Locale pointer and fill character sweeps.
    for locimp in LOCIMPS:
        for fill in FILLS:
            for strbuf in (0, 0x1111222233334444):
                add(0x13, strbuf, 1, locimp, fill, None, None, 0, 0)
                add(0xFF, strbuf, 0, locimp, fill, None, None, 7, 1)

    # The setstate tail. Reached only through the widen boundary, which the
    # body hands `this` to; see the module docstring. The streambuf must be
    # null for the tail to run at all, and both a state and an exception mask
    # sweep are needed to separate the 0x13 mask, the badbit OR, the
    # `state & except` test and the three-way message selection.
    for state in STATES:
        for excepts in EXCEPTS:
            add(0x5A, 0, 1, 0xABCDEF0123456789, 0x20, state, excepts, 1, 1)
            add(0x13, 0, 0, 1, 0x41, state, excepts, 0, 2)
    # The same sweep with a live streambuf: the tail must not run at all.
    for state in STATES:
        for excepts in EXCEPTS:
            add(0xA5, 0x1111222233334444, 1, 0xABCDEF0123456789, 0x20,
                state, excepts, 2, 0)

    # Write-backs that touch only one of the two state dwords.
    for state in STATES:
        add(0xFF, 0, 1, 0xFFFFFFFFFFFFFFFF, 0xFF, state, None, 3, 1)
        add(0xFF, 0, 1, 0xFFFFFFFFFFFFFFFF, 0xFF, None, state, 4, 1)
    for excepts in EXCEPTS:
        add(0x00, 0, 0, 0, 0x00, 0x00000004, excepts, 5, 2)
        add(0x00, 0, 1, 0, 0x00, 0x00000007, excepts, 6, 0)

    # Table and reference-byte coverage on both the quiet and the tail path.
    for table_mode in TABLE_MODES:
        for ref_mode in REF_MODES:
            add(0x13, 0, 1, 0xABCDEF0123456789, 0x20, 0x00000004, 0x00000004,
                table_mode, ref_mode)
            add(0x13, 0, 1, 0xABCDEF0123456789, 0x20, None, None,
                table_mode, ref_mode)
            add(0xA5, 0, 1, 0xABCDEF0123456789, 0x20, 0x00000002,
                0x00000002, table_mode, ref_mode)
            add(0xA5, 0, 1, 0xABCDEF0123456789, 0x20, 0x00000001,
                0x00000001, table_mode, ref_mode)

    # Deterministic pseudo-random rows over the whole pool.
    state_word = 0x3B850BAD

    def next_word():
        nonlocal state_word
        state_word = (1664525 * state_word + 1013904223) & 0xFFFFFFFF
        return state_word

    while len(out) < 1600:
        add(SEEDS[next_word() % len(SEEDS)],
            STRBUFS[next_word() % len(STRBUFS)],
            ISSTDS[next_word() % len(ISSTDS)],
            LOCIMPS[next_word() % len(LOCIMPS)],
            FILLS[next_word() % len(FILLS)],
            STATES[next_word() % len(STATES)],
            EXCEPTS[next_word() % len(EXCEPTS)],
            TABLE_MODES[next_word() % len(TABLE_MODES)],
            REF_MODES[next_word() % len(REF_MODES)])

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
        ("clear", CLEAR_RVA, CLEAR_SIZE, CLEAR_SHA256),
        ("_Addstd", ADDSTD_RVA, ADDSTD_SIZE, ADDSTD_SHA256),
        ("_Lockit ctor", LOCKIT_CTOR_RVA, LOCKIT_CTOR_SIZE,
         LOCKIT_CTOR_SHA256),
        ("_Lockit dtor", LOCKIT_DTOR_RVA, LOCKIT_DTOR_SIZE,
         LOCKIT_DTOR_SHA256),
        ("error category", ERRCAT_RVA, ERRCAT_SIZE, ERRCAT_SHA256),
    ):
        actual = hashlib.sha256(image[rva:rva + size]).hexdigest()
        if actual != expected:
            raise SystemExit("%s hash mismatch at 0x%X" % (name, rva))

    oracle = Oracle(image)
    rows = []
    threw = 0
    messages = set()
    addstd = 0
    for (seed, strbuf, isstd, locimp, fill, state_text, except_text,
         table_mode, ref_mode) in cases():
        result = oracle.run(seed, strbuf, isstd, locimp, fill,
                            decode_option(state_text),
                            decode_option(except_text), table_mode, ref_mode)
        threw += result["threw"]
        if result["threw"]:
            messages.add(result["message"])
        addstd += result["addstd_calls"]
        rows.append("%02x %016x %016x %016x %02x %s %s %x %x | %s"
                    % (seed, strbuf, isstd, locimp, fill, state_text,
                       except_text, table_mode, ref_mode, render(result)))

    assert threw >= 100, "too few throwing rows: %d" % threw
    assert messages == {MSG_BADBIT_RVA, MSG_FAILBIT_RVA, MSG_EOFBIT_RVA}, \
        "message coverage: %r" % sorted(hex(value) for value in messages)
    assert addstd >= 300, "too few _Addstd rows: %d" % addstd

    header = [
        "# payload 0x3B850:"
        " std::basic_ios<char>::init(basic_streambuf<char> *, bool)",
        "# image_sha256 " + IMAGE_SHA256,
        "# rva 0x3B850 size 277 body_sha256 " + BODY_SHA256,
        "# co-executed original bytes:"
        " 0x2F280 ios_base::clear 108 " + CLEAR_SHA256,
        "#   0x4A0750 ios_base::_Addstd 113 " + ADDSTD_SHA256,
        "#   0x49FBFC _Lockit ctor 59 " + LOCKIT_CTOR_SHA256,
        "#   0x49FC74 _Lockit dtor 50 " + LOCKIT_DTOR_SHA256,
        "#   0x2E9D0 _Iostream_error_category 17 " + ERRCAT_SHA256,
        "# hooked (unreplayable, each one documented in the oracle):"
        " 0x49BEE4 operator new -> bump allocator;",
        "#   0x49FDC8 std::locale::_Init(bool) -> the per-row _Locimp;"
        " 0x39D20 basic_ios::widen -> the per-row fill byte",
        "#   (and the per-row _Mystate/_Except write-back, the only way into"
        " the setstate tail at 0x3B8DC..0x3B965,",
        "#    which the body's own `_Except = 0` otherwise makes dead:"
        " widen receives `this`);",
        "#   0x4A29B8/0x4A29C0 jmp qword [IAT] _Mtx_lock/_Mtx_unlock ->"
        " returned from; 0x2F1B0 ios_base::failure::failure -> records the",
        "#   message and the error_code and returns; 0x4BE040"
        " _CxxThrowException -> records the throw and stops",
        "# object window 0x80 bytes, global window 0x60 bytes at 0x7E4CB0"
        " (table 0x7E4CB0, reference bytes 0x7E4D00)",
        "# message RVAs: 0x65F8A8 badbit, 0x65F890 failbit,"
        " 0x65F8C0 eofbit; ThrowInfo 0x6F17D0;"
        " iostream_category 0x6FAA40",
        "# object pattern rule: object[i] = 0x80 | ((seed * 7 + i * 29) & 0x7F)",
        "# decoy rule: decoy(slot) = 0xD0D0D0D000000000 | (slot * 0x101)",
        "# table modes: 0 empty; 1 decoys 1..3; 2 decoys 1..7;"
        " 3 this at 1; 4 decoys 1..3 and this at 4;"
        " 5 decoys 1..6 and this at 7;",
        "#   6 decoy at 0 only; 7 decoys 1..6 plus 8 and 9."
        " ref modes: 0 all zero; 1 refs[k] = 0x10 + 3k; 2 all 0xFF",
        "# columns: seed strbuf isstd locimp fill widen_state widen_except"
        " table_mode ref_mode |",
        "#   threw message errcode errcat allocs alloc_size locale_init_arg"
        " widen_calls widen_arg widen_o40 widen_o48 widen_o50",
        "#   clear_calls clear_arg clear_o14 addstd_calls addstd_lock"
        " rsp_balanced |",
        "#   object window, 16 qwords | global window, 12 qwords |"
        " locale block, 2 qwords",
        "#   widen_o40 codes: 0 the allocated block, 1 zero,"
        " 2 the _Locimp, 3 the untouched pattern, 4 anything else",
        "#   (qword token B = the allocated locale block,"
        " T = the object address, otherwise a literal;"
        " n in a write-back column = no write)",
    ]
    text = "\n".join(header + rows) + "\n"

    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("p2_3b850 fixture drift")
        print("p2_3b850 oracle verified: %d vectors" % len(rows))
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote %s: %d vectors (%d throwing, %d _Addstd)"
          % (FIXTURE.name, len(rows), threw, addstd))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
