#!/usr/bin/env python3
"""Scan the reconstructed Kirkware payload image for RIP-relative references.

Usage: scan_payload_xrefs.py <payload.exe> <hex-target> [<hex-target> ...]

The reconstructed image has a scrubbed PE header: it is the raw memory image,
so RVA == file offset. Instead of decoding (the image is packed and capstone
bails), this walks every byte that looks like a RIP-relative ModRM. In x86-64
a RIP-relative memory operand without SIB is `modrm` immediately followed by
`disp32`, and the displacement is relative to the end of the instruction -- so
target == modrm_offset + 5 + disp32, independent of the instruction length.
Each hit is printed with the 8 preceding bytes for opcode context.
"""
import struct
import sys

TARGET_BYTES = 5  # modrm(1) + disp32(4)


def main():
    if len(sys.argv) < 3:
        print(__doc__)
        return 1
    path = sys.argv[1]
    targets = {int(t, 16) for t in sys.argv[2:]}
    blob = open(path, "rb").read()

    start = 0x1000  # raw image: RVA == offset, headers end at 0x200..0x1000
    hits = 0
    for q in range(start, len(blob) - TARGET_BYTES):
        modrm = blob[q]
        if (modrm & 0xC7) != 0x05:
            continue
        disp = struct.unpack_from("<i", blob, q + 1)[0]
        target = q + TARGET_BYTES + disp
        if target not in targets:
            continue
        hits += 1
        ctx = blob[max(start, q - 10):q]
        print(f"\n-- hit rva=0x{q:X} -> 0x{target:X} (disp=0x{disp:X})")
        print(f"   context: {ctx.hex(' ')} | {blob[q:q + TARGET_BYTES].hex(' ')}")
    print(f"\ntotal hits: {hits}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
