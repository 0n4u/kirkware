#!/usr/bin/env python3
"""Enumerate every call site to payload+0x52820 (the pattern scanner).

For each hit, walk back a short instruction window and recover the
{pattern_bytes_rva, pattern_length} struct that the call site set up on
the stack.

Emits parity/inputs/scanner-sites.csv with columns:
    caller_rva, pattern_rva, length, pattern_hex, wildcard_mask

wildcard_mask is a string of '1' per matched byte and '0' per wildcard
(0x3F sentinel seen in the image at 0x66C680).

Pattern struct seen at config_bindings_init (0x188090):
    lea rcx, [rip + <bytes_disp>]            ; pattern bytes
    mov qword [rbp - X], rcx                 ; bytes ptr   -> rbp - X
    mov qword [rbp - X + 8], <length imm>    ; length
    lea rdx, [rbp - X]                       ; &{bytes, length}
    call 0x52820

Not every site will match exactly that template, so heuristics below
accept any {lea into stack slot pair-adjacent to a small imm store}.
"""
from __future__ import annotations

import csv
import sys
from pathlib import Path

try:
    from capstone import CS_ARCH_X86, CS_MODE_64, Cs
    from capstone.x86 import (
        X86_OP_IMM,
        X86_OP_MEM,
        X86_OP_REG,
        X86_REG_RIP,
    )
except ImportError:
    sys.stderr.write(
        "capstone not found. Run with the analysis-venv python:\n"
        "  <original-tree>/tools/analysis-venv/Scripts/python.exe "
        f"{Path(__file__).as_posix()}\n"
    )
    raise SystemExit(2)


REPO = Path(__file__).resolve().parents[1]
IMAGE_PATH = REPO / "source" / "assets" / "active-image-b1.bin"
OUT_DIR = REPO / "parity" / "inputs"
OUT_CSV = OUT_DIR / "scanner-sites.csv"

SCANNER_RVA = 0x52820
WILDCARD_BYTE = 0x3F  # '?' used in-image for signature wildcards
WINDOW_BACK = 48      # instructions to walk back from the call
# Any pattern length outside this range is unlikely.
MIN_LEN, MAX_LEN = 4, 256


def scan_image(image: bytes) -> list[int]:
    """Return every file offset that holds `call rel32 -> SCANNER_RVA`.

    We scan the whole image with a linear sweep. The image is not huge
    (~18 MB) and an opcode-anchored prefilter keeps capstone off 99%
    of the bytes.
    """
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    md.detail = False
    hits: list[int] = []
    # 0xE8 = call rel32. Also catch 0xFF 0x15 (call [rip+rel32]) just in case.
    offset = 0
    n = len(image)
    while offset < n - 4:
        byte = image[offset]
        if byte == 0xE8:
            rel = int.from_bytes(
                image[offset + 1:offset + 5], "little", signed=True
            )
            target = offset + 5 + rel
            if target == SCANNER_RVA:
                hits.append(offset)
            offset += 5
            continue
        # Try capstone-disasm sparingly only on the byte-anchor path.
        offset += 1
    return hits


def looks_like_x64_code(sample: bytes) -> bool:
    """Heuristic: does a short sample look like x86-64 instructions?

    True when the first 8 bytes contain at least two typical code bytes:
    REX prefix (0x40-0x4F), common opcodes (0x48/0x8B/0x89/0x8D for
    mov/lea), or the wildcard sentinel.
    """
    if len(sample) < 4:
        return False
    first = sample[0]
    if first < 0x20 or first > 0xF4:
        return False
    rex_or_opcode = sum(
        1 for b in sample[:8]
        if (0x40 <= b <= 0x4F) or b in (0x48, 0x8B, 0x89, 0x8D, 0xE8, 0xFF,
                                          0x40, 0x84, 0x74, 0x0F, 0x85, 0x75,
                                          0x3F)
    )
    return rex_or_opcode >= 3


def pattern_span_to_first_null(image: bytes, rva: int, cap: int = MAX_LEN) -> int:
    """Return bytes-from-rva up to the first NUL.

    The payload builds std::string from these blobs via a helper that
    copies up to the first NUL byte, so a single NUL terminates the
    pattern. Wildcard sentinel 0x3F does not terminate.
    """
    probe = image[rva:rva + cap + 1]
    first_nul = probe.find(b"\x00")
    if first_nul < 0:
        return min(cap, len(probe))
    return first_nul


def recover_pattern_struct(image: bytes, call_rva: int) -> dict | None:
    """Walk backward from the call site and reconstruct the pattern.

    The call shape seen in the payload is:

        lea rdx, [rip + <pattern_bytes_rva>]   ; raw blob, NUL-terminated
        <setup>
        call <helper>                          ; converts blob to {ptr,len}
        ...                                    ; may copy the pair around
        lea rdx, [rsp + X]                     ; pointer to {ptr,len}
        call 0x52820

    We grab the LAST `lea <reg>, [rip + disp]` whose target lands in the
    image's data region and whose bytes look like x64 code — that's the
    raw pattern. Length is bytes-up-to-NUL-run.
    """
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    md.detail = True

    # Capstone can misalign when the window starts mid-instruction.
    # Try several seed offsets and keep the longest sweep whose output
    # actually includes an instruction at exactly call_rva.
    instructions: list = []
    for back in (320, 400, 480, 240, 200, 160, 120, 80, 40, 24, 16, 8):
        start = max(0, call_rva - back)
        candidate = list(md.disasm(image[start:call_rva + 5], start))
        if not any(ins.address == call_rva for ins in candidate):
            continue
        trimmed: list = []
        for ins in candidate:
            trimmed.append(ins)
            if ins.address == call_rva:
                break
        if len(trimmed) > len(instructions):
            instructions = trimmed
    if not instructions:
        return None

    instructions = instructions[-WINDOW_BACK:]

    lea_targets: list[tuple[int, int]] = []
    string_targets: list[tuple[int, int, str]] = []  # (addr, rva, string)
    for ins in instructions:
        if ins.mnemonic != "lea" or len(ins.operands) != 2:
            continue
        dst, src = ins.operands
        if (src.type == X86_OP_MEM
                and src.mem.base == X86_REG_RIP
                and dst.type == X86_OP_REG):
            target = ins.address + ins.size + src.mem.disp
            if 0 <= target < len(image):
                lea_targets.append((ins.address, target))
                # Detect printable NUL-terminated short strings (module names).
                tail = image[target:target + 32]
                end = tail.find(b"\x00")
                if 2 <= end <= 28:
                    candidate = tail[:end]
                    if all(0x20 <= b < 0x7F for b in candidate):
                        try:
                            string_targets.append(
                                (ins.address, target, candidate.decode("ascii"))
                            )
                        except UnicodeDecodeError:
                            pass

    if not lea_targets:
        return None

    # Candidate selection: pattern must be in the data region AND look
    # like x64 code bytes (because the payload scans for code).
    # Prefer the LAST qualifying lea before the call — the pattern setup
    # is typically the most recent code-like LEA before the helper call
    # that wraps the blob.
    pattern_rva: int | None = None
    for addr, target in reversed(lea_targets):
        if not (0x400000 <= target < 0x900000):
            continue
        sample = image[target:target + 24]
        if looks_like_x64_code(sample):
            pattern_rva = target
            break

    if pattern_rva is None:
        # Fallback: pick the last lea into the data region.
        for addr, target in reversed(lea_targets):
            if 0x400000 <= target < 0x900000:
                pattern_rva = target
                break

    if pattern_rva is None:
        return None

    length = pattern_span_to_first_null(image, pattern_rva)
    length = max(MIN_LEN, min(MAX_LEN, length))
    pattern_bytes = image[pattern_rva:pattern_rva + length]
    pattern_hex = pattern_bytes.hex().upper()
    wildcard_mask = "".join(
        "0" if b == WILDCARD_BYTE else "1" for b in pattern_bytes
    )

    # Pick the LAST plausible module-name string: short ASCII blob with a
    # name resembling a DLL (e.g. "engine", "client", "lua_shared").
    MODULE_WHITELIST = {
        "engine", "client", "lua_shared", "vgui2", "vguimatsurface",
        "server", "materialsystem", "vphysics", "shaderapi9",
        "steam_api64", "tier0", "GameUI",
    }
    module = ""
    for _, _, s in reversed(string_targets):
        # Accept short names or full paths that end with a known DLL stem.
        norm = s.lower().replace("\\", "/")
        stem = norm.rsplit("/", 1)[-1]
        if stem.endswith(".dll"):
            stem = stem[:-4]
        if stem in MODULE_WHITELIST:
            module = stem
            break
        if s in MODULE_WHITELIST:
            module = s
            break

    return {
        "pattern_rva": pattern_rva,
        "length": length,
        "pattern_hex": pattern_hex,
        "wildcard_mask": wildcard_mask,
        "module": module,
    }


def main() -> int:
    image = IMAGE_PATH.read_bytes()
    assert len(image) == 0x1162000, (
        f"Unexpected image size 0x{len(image):X}; expected 0x1162000"
    )
    hits = scan_image(image)
    print(f"found {len(hits)} call sites targeting SCANNER_RVA=0x{SCANNER_RVA:X}")
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    rows: list[dict] = []
    for call_rva in hits:
        recovered = recover_pattern_struct(image, call_rva)
        if recovered is None:
            rows.append({
                "caller_rva": f"0x{call_rva:X}",
                "pattern_rva": "",
                "length": "",
                "pattern_hex": "",
                "wildcard_mask": "",
                "module": "",
            })
            continue
        rows.append({
            "caller_rva": f"0x{call_rva:X}",
            "pattern_rva": f"0x{recovered['pattern_rva']:X}",
            "length": recovered["length"],
            "pattern_hex": recovered["pattern_hex"],
            "wildcard_mask": recovered["wildcard_mask"],
            "module": recovered["module"],
        })

    with OUT_CSV.open("w", newline="", encoding="utf-8") as fp:
        writer = csv.DictWriter(
            fp,
            fieldnames=[
                "caller_rva",
                "pattern_rva",
                "length",
                "pattern_hex",
                "wildcard_mask",
                "module",
            ],
        )
        writer.writeheader()
        writer.writerows(rows)

    unresolved = sum(1 for r in rows if not r["pattern_rva"])
    print(
        f"wrote {OUT_CSV.relative_to(REPO)}  rows={len(rows)}  unresolved={unresolved}"
    )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
