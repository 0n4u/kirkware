#!/usr/bin/env python3
"""Replay the two global-key-list membership probes at RVA 0x2A6A00 and 0x2A6B00.

A matched pair, both called twice each by ESP option processing (0x30E10), both
49 bytes, both the same shape. They differ only in WHICH pair of global pointers
they search:

  0x2A6A00, 49 bytes -- searches [ [0xB6B810], [0xB6B818] )
      push rbx ; sub rsp,0x20
      mov  r8, qword [rcx]              ; the 64-bit key, loaded from *arg0
      mov  rbx, rdx                     ; arg1, the output byte pointer
      mov  rdx, qword [rip+0x8C4E05]    ; -> RVA 0xB6B818, the list end
      mov  rcx, qword [rip+0x8C4DF6]    ; -> RVA 0xB6B810, the list begin
      call 0x49F6C0                     ; jmp 0x49E960 == __std_find_trivial_8
      cmp  rax, qword [rip+0x8C4DF2]    ; -> RVA 0xB6B818, the list end again
      setne al
      mov  byte [rbx], al
      add  rsp,0x20 ; pop rbx ; ret

  0x2A6B00, 49 bytes -- byte-for-byte the same shape over the second pair,
      [ [0xB6B828], [0xB6B830] ).

So each one is: *arg1 = (the 64-bit value at *arg0 occurs somewhere in the
global 8-byte array) ? 1 : 0. Equality is on the raw 64 bits, so signedness
cannot enter. RAX on return is not a result: SETNE only writes AL, leaving the
upper 56 bits of std::find's returned pointer in place, so it is deliberately
NOT frozen here.

Three details worth freezing rather than assuming:

  * the end pointer is RE-LOADED from the global after the call rather than
    kept in a register, so the comparison is against the list end, not the
    begin pointer and not a stale copy
  * exactly 8 bytes are read at *arg0 -- the key buffer is surrounded by 0xCC
    filler so a 4-byte load would be visible
  * exactly 1 byte is written at *arg1 -- a 32-byte window is prefilled with
    0xAB and frozen whole, so a wrong width or a wrong offset shows up

WHAT THE CALLEE IS, AND WHAT IS SUBSTITUTED
-------------------------------------------
0x49F6C0 is a 5-byte thunk to 0x49E960, which is MSVC's vendored
`__std_find_trivial_8` from the STL's vector_algorithms: an AVX2 32-byte block
loop, an SSE4.2 16-byte block loop, and a scalar 8-byte tail, dispatched on the
CRT global `__isa_enabled` at RVA 0x6F8BDC. That byte reads 0x6E in the dump
(bit 0x20 = AVX2, bit 0x04 = SSE4.2 both set), so a real run takes the AVX2
path. Unicorn 2.1.4's TCG has no 256-bit AVX: VEX.128 encodings execute, but
`vinsertf128 ymm3, ymm3, xmm3, 1` at RVA 0x49E982 raises
UC_ERR_INSN_INVALID. Setting the CPU model to Haswell / Broadwell /
Skylake-Server / Icelake-Server / EPYC does not help, and neither does enabling
CR4.OSXSAVE and XCR0 = 7 with a CR4 + XSETBV stub (that stub runs fine; the
very next `vinsertf128` still faults).

So ONE byte of the image is patched once, before any emulation: the
`__isa_enabled` byte at RVA 0x6F8BDC from 0x6E to 0x4E, clearing the AVX2 bit
and leaving SSE4.2 set. This is not a fabricated value -- it is what the same
CRT global holds on a machine without AVX2, so the callee then dispatches to
its own SSE4.2 + scalar path. The recovered functions themselves do not read
0x6F8BDC; only their callee's dispatch does.

What that substitution DOES cover: every vector below, at every list length,
runs the real original 49 bytes and a real original std::find over the real
global pointers. What it does NOT cover: the AVX2 block loop at 0x49E990 and
its masked tail at 0x49E9C1 are never executed, so if MSVC's AVX2 and SSE4.2
std::find implementations disagreed with each other, this harness would not see
it. As a partial cross-check the oracle re-runs, on a SECOND emulator holding
the UNPATCHED image, every vector whose list spans fewer than 32 bytes (list
length 0..3, where `(last-first) & ~0x1F == 0` sends even the AVX2 build down
the SSE/scalar path anyway) and requires the frozen output window to be
identical; the printed line reports how many vectors that covers.

No per-thread state and no OS service is involved, so no call site is patched.
No SSE arithmetic instruction touches the vectors at all -- the comparisons are
`pcmpeqq` and `cmp`, both integer -- so the two-NaN-operand exclusion does not
apply and nothing is excluded for it.

BOTH global pairs are written on every vector, with DIFFERENT contents, so a
model that reads the sibling's pair is visible. The dump has both pairs
all-zero across RVA 0xB6B800..0xB6B840: they are loader/runtime-initialised
.data, so the list contents are an input this harness supplies, not something
read out of the image.

Executes 49 bytes of the payload plus its vendored std::find inside Unicorn
with no OS and no imports.
"""
from __future__ import annotations

import argparse
import hashlib
import struct
from pathlib import Path

from unicorn import Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_PROT_READ, UC_PROT_EXEC
from unicorn.x86_const import UC_X86_REG_RCX, UC_X86_REG_RDX, UC_X86_REG_RSP

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"

# The CRT ISA-dispatch byte read by the vendored std::find at 0x49E960.
ISA_ENABLED_RVA = 0x6F8BDC
ISA_ENABLED_DUMP = 0x6E
ISA_AVX2_BIT = 0x20

# The two global begin/end pointer pairs, and the page they share.
LIST_A = {"begin": 0xB6B810, "end": 0xB6B818}
LIST_B = {"begin": 0xB6B828, "end": 0xB6B830}
DATA_PAGE = 0xB6B000

FUNCTIONS = {
    "list_a": {"rva": 0x2A6A00, "size": 49, "own": LIST_A},
    "list_b": {"rva": 0x2A6B00, "size": 49, "own": LIST_B},
}

# Deliberately far apart so a stop address can never collide with a code page.
IMAGE_BASE = 0x100000000
SCRATCH_BASE = 0x900000000
STACK_BASE = 0x800000000
STOP_PAGE = 0x700000000
PAGE = 0x1000

# Layout inside the scratch mapping.
LIST_A_BUFFER = SCRATCH_BASE + 0x0000
LIST_B_BUFFER = SCRATCH_BASE + 0x0400
KEY_BUFFER = SCRATCH_BASE + 0x0800
OUT_WINDOW = SCRATCH_BASE + 0x0C00

KEY_FILLER = 0xCC
OUT_FILLER = 0xAB
LIST_FILLER = 0x3C
KEY_SLOT = 8          # the key qword sits 8 bytes into its 0xCC buffer
OUT_SLOT = 8          # the output byte sits 8 bytes into its 0xAB window
OUT_WINDOW_BYTES = 32
AVX2_BLOCK_BYTES = 0x20

# 64-bit list values and keys. The 0x...00000007 pair shares its low 32 bits and
# differs above, so a 4-byte key load is visible; the signed boundaries are
# there because a plain equality must not care about them.
POOL = [0x0000000000000000, 0x0000000000000001, 0x0000000100000007,
        0x0000000200000007, 0x00000000FFFFFFFF, 0x7FFFFFFFFFFFFFFF,
        0x8000000000000000, 0xFFFFFFFFFFFFFFFF, 0xDEADBEEFCAFEBABE]
ABSENT = 0x9999999999999999
OTHER_FILL = 0xA5A5A5A5A5A5A5A5
PLAIN = 0x1000
LENGTHS = tuple(range(0, 10))


def patterns(length: int):
    """The list shapes tried at each length."""
    yield "asc", [PLAIN + index for index in range(length)]
    yield "same", [PLAIN] * length
    yield "pool", [POOL[index % len(POOL)] for index in range(length)]
    yield "desc", [PLAIN + (length - 1 - index) for index in range(length)]
    yield "hi", [(((index % 2) + 1) << 32) | 7 for index in range(length)]


def sibling(values):
    """The contents given to the OTHER global pair for the same vector.

    Dropping the first element and appending a value that never appears in the
    primary list makes membership differ between the two pairs for the keys
    values[0] and OTHER_FILL, which is what makes a sibling-swap visible.
    """
    return list(values[1:]) + [OTHER_FILL]


def cases():
    for length in LENGTHS:
        for _, values in patterns(length):
            other = sibling(values)
            keys = sorted(set(values) | {ABSENT, OTHER_FILL, PLAIN, 0,
                                         0xFFFFFFFFFFFFFFFF})
            for key in keys:
                yield values, other, key


class Oracle:
    """One Unicorn instance over the whole image, reused across vectors."""

    def __init__(self, image: bytes, clear_avx2: bool) -> None:
        body = bytearray(image)
        if body[ISA_ENABLED_RVA] != ISA_ENABLED_DUMP:
            raise SystemExit("__isa_enabled at " + hex(ISA_ENABLED_RVA)
                             + " is not the expected "
                             + hex(ISA_ENABLED_DUMP))
        if clear_avx2:
            body[ISA_ENABLED_RVA] = ISA_ENABLED_DUMP & ~ISA_AVX2_BIT
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        mapped = (len(body) + PAGE - 1) & ~(PAGE - 1)
        self.uc.mem_map(IMAGE_BASE, mapped, UC_PROT_READ | UC_PROT_EXEC)
        self.uc.mem_write(IMAGE_BASE, bytes(body))
        # Only the one .data page holding the four global pointers is made
        # writable, so a stray write anywhere else in the image still faults.
        self.uc.mem_protect(IMAGE_BASE + DATA_PAGE, PAGE, UC_PROT_ALL)
        self.uc.mem_map(SCRATCH_BASE, 0x10000, UC_PROT_ALL)
        self.uc.mem_map(STACK_BASE, 0x10000, UC_PROT_ALL)
        # A dedicated page for the stop address, never the code page plus an
        # offset: start and stop can then never coincide.
        self.uc.mem_map(STOP_PAGE, PAGE, UC_PROT_ALL)

    def run(self, rva, own, values, other, key):
        buffers = {LIST_A["begin"]: LIST_A_BUFFER, LIST_B["begin"]: LIST_B_BUFFER}
        primary = buffers[own["begin"]]
        secondary = LIST_B_BUFFER if primary == LIST_A_BUFFER else LIST_A_BUFFER
        other_pair = LIST_B if own is LIST_A else LIST_A

        for buffer, contents in ((primary, values), (secondary, other)):
            self.uc.mem_write(buffer, bytes([LIST_FILLER]) * 0x400)
            for index, value in enumerate(contents):
                self.uc.mem_write(buffer + index * 8, struct.pack("<Q", value))
        for pair, buffer, contents in ((own, primary, values),
                                       (other_pair, secondary, other)):
            self.uc.mem_write(IMAGE_BASE + pair["begin"], struct.pack("<Q", buffer))
            self.uc.mem_write(IMAGE_BASE + pair["end"],
                              struct.pack("<Q", buffer + 8 * len(contents)))

        self.uc.mem_write(KEY_BUFFER, bytes([KEY_FILLER]) * 32)
        self.uc.mem_write(KEY_BUFFER + KEY_SLOT, struct.pack("<Q", key))
        self.uc.mem_write(OUT_WINDOW, bytes([OUT_FILLER]) * OUT_WINDOW_BYTES)

        stack_pointer = STACK_BASE + 0x8000
        self.uc.mem_write(stack_pointer, struct.pack("<Q", STOP_PAGE))
        self.uc.reg_write(UC_X86_REG_RSP, stack_pointer)
        self.uc.reg_write(UC_X86_REG_RCX, KEY_BUFFER + KEY_SLOT)
        self.uc.reg_write(UC_X86_REG_RDX, OUT_WINDOW + OUT_SLOT)
        self.uc.emu_start(IMAGE_BASE + rva, STOP_PAGE, count=100000)

        if bytes(self.uc.mem_read(KEY_BUFFER, 32)) != (
                bytes([KEY_FILLER]) * KEY_SLOT + struct.pack("<Q", key)
                + bytes([KEY_FILLER]) * (32 - KEY_SLOT - 8)):
            raise SystemExit("the function wrote to its key buffer")
        expected_list = bytearray([LIST_FILLER]) * 0x400
        for index, value in enumerate(values):
            expected_list[index * 8:index * 8 + 8] = struct.pack("<Q", value)
        if bytes(self.uc.mem_read(primary, 0x400)) != bytes(expected_list):
            raise SystemExit("the function wrote to the list it searched")
        return bytes(self.uc.mem_read(OUT_WINDOW, OUT_WINDOW_BYTES))


def render(values):
    return "-" if not values else ",".join(format(v, "016x") for v in values)


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")

    sse = Oracle(image, clear_avx2=True)
    unpatched = Oracle(image, clear_avx2=False)

    failures = []
    for name, spec in FUNCTIONS.items():
        rva = spec["rva"]
        size = spec["size"]
        own = spec["own"]
        body_sha = hashlib.sha256(image[rva:rva + size]).hexdigest()

        rows = []
        set_count = 0
        crosschecked = 0
        for values, other, key in cases():
            window = sse.run(rva, own, values, other, key)
            if window[OUT_SLOT]:
                set_count += 1
            if len(values) * 8 < AVX2_BLOCK_BYTES:
                if unpatched.run(rva, own, values, other, key) != window:
                    raise SystemExit("patched and unpatched dispatch disagree on "
                                     + name + " key " + hex(key))
                crosschecked += 1
            rows.append(render(values) + " " + render(other) + " "
                        + format(key, "016x") + " | " + window.hex())

        header = [
            "# " + name + ": payload RVA " + hex(rva) + " size " + str(size)
            + " body_sha256 " + body_sha,
            "# searches the global 8-byte array [" + hex(own["begin"]) + "], ["
            + hex(own["end"]) + ") for the 64-bit value at *arg0 and writes"
            + " found?1:0 as ONE byte at *arg1",
            "# the sibling pair is loaded with the second list on every vector, so"
            + " reading the wrong globals is visible; for " + name + " the"
            + " own-list column goes to " + hex(own["begin"]) + " and the"
            + " sibling-list column to the other pair",
            "# __isa_enabled at " + hex(ISA_ENABLED_RVA) + " patched "
            + hex(ISA_ENABLED_DUMP) + " -> "
            + hex(ISA_ENABLED_DUMP & ~ISA_AVX2_BIT) + " (no 256-bit AVX in"
            + " Unicorn); " + str(crosschecked) + " of " + str(len(rows))
            + " vectors re-verified against the unpatched image",
            "# own-list (or - for empty) sibling-list key | "
            + str(OUT_WINDOW_BYTES) + "-byte output window, filler "
            + hex(OUT_FILLER) + ", output byte at +" + str(OUT_SLOT),
        ]
        text = chr(10).join(header + rows) + chr(10)
        fixture = Path(__file__).with_name("esp_opt_" + name + "_vectors.txt")

        if arguments.check:
            if not fixture.is_file():
                raise SystemExit("missing " + str(fixture))
            if fixture.read_text(encoding="utf-8") != text:
                failures.append(name)
            else:
                print("esp_opt " + name + " oracle verified: " + str(len(rows))
                      + " probes, body_sha256 " + body_sha)
        else:
            fixture.write_text(text, encoding="utf-8")
            print("wrote " + fixture.name + ": " + str(len(rows)) + " probes, "
                  + str(set_count) + " set the flag, " + str(crosschecked)
                  + " cross-checked on the unpatched image, body_sha256 "
                  + body_sha)

    if failures:
        raise SystemExit("esp_opt oracle fixture drift: " + ", ".join(failures))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
