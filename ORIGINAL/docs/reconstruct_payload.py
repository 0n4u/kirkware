#!/usr/bin/env python3
"""Phase 2: Reconstruct Kirkware payload PE from extracted resource 401.

Read-only operation: reads extracted resources, writes reconstructed PE.
No execution, no injection, no modification of original files.

The payload is a position-independent PE image mapped at ImageBase 0x1E5DCC00000.
Resource 401 contains the .text section bytes.
Resource 404 contains BSS overlay data.
Resource 405 contains BSS mask.
Resource 406 contains MBCINFO template.
"""

import hashlib
import json
import struct
import sys
from pathlib import Path

BASE_DIR = Path(r"docs\phase2-extracted")
OUT_DIR = Path(r"docs\phase2-reconstructed")
OUT_DIR.mkdir(parents=True, exist_ok=True)

PAYLOAD_RVA = 0x1162000  # mapped size from docs
IMAGE_BASE = 0x1E5DCC00000
SECTION_ALIGN = 0x1000
FILE_ALIGN = 0x200


def sha256_of(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def align_up(val, alignment):
    return (val + alignment - 1) & ~(alignment - 1)


def build_dos_header(pe_offset: int) -> bytes:
    """Build minimal DOS header (64 bytes)."""
    dos = bytearray(64)
    # MZ signature
    dos[0:2] = b"MZ"
    # e_lfanew at offset 0x3C
    struct.pack_into("<I", dos, 0x3C, pe_offset)
    return bytes(dos)


def build_nt_headers(num_sections: int, size_of_image: int,
                     size_of_headers: int, entry_point_rva: int,
                     base_of_code: int, base_of_data: int) -> bytes:
    """Build PE32+ NT headers."""
    # Signature
    nt = bytearray()
    nt += b"PE\x00\x00"  # 4 bytes

    # COFF File Header (20 bytes)
    nt += struct.pack("<H", 0x8664)  # Machine: AMD64
    nt += struct.pack("<H", num_sections)  # NumberOfSections
    nt += struct.pack("<I", 0)  # TimeDateStamp
    nt += struct.pack("<I", 0)  # PointerToSymbolTable
    nt += struct.pack("<I", 0)  # NumberOfSymbols
    nt += struct.pack("<H", size_of_optional_header)  # SizeOfOptionalHeader
    nt += struct.pack("<H", 0x0002 | 0x0020)  # Characteristics: executable, DLL? No, EXE

    # Optional Header (PE32+)
    # SizeOfOptionalHeader will be patched
    opt_start = len(nt)
    nt += struct.pack("<H", 0x20B)  # Magic: PE32+
    nt += struct.pack("<B", 14)  # MajorLinkerVersion
    nt += struct.pack("<B", 0)  # MinorLinkerVersion
    nt += struct.pack("<I", 0)  # SizeOfCode (patched later)
    nt += struct.pack("<I", 0)  # SizeOfInitializedData (patched later)
    nt += struct.pack("<I", 0)  # SizeOfUninitializedData (patched later)
    nt += struct.pack("<I", entry_point_rva)  # AddressOfEntryPoint
    nt += struct.pack("<I", base_of_code)  # BaseOfCode
    # No BaseOfData in PE32+
    nt += struct.pack("<Q", IMAGE_BASE)  # ImageBase
    nt += struct.pack("<I", SECTION_ALIGN)  # SectionAlignment
    nt += struct.pack("<I", FILE_ALIGN)  # FileAlignment
    nt += struct.pack("<H", 0)  # MajorOperatingSystemVersion
    nt += struct.pack("<H", 0)  # MinorOperatingSystemVersion
    nt += struct.pack("<H", 0)  # MajorImageVersion
    nt += struct.pack("<H", 0)  # MinorImageVersion
    nt += struct.pack("<H", 4)  # MajorSubsystemVersion (Windows 4.0)
    nt += struct.pack("<H", 0)  # MinorSubsystemVersion
    nt += struct.pack("<I", 0)  # Win32VersionValue
    nt += struct.pack("<I", size_of_image)  # SizeOfImage
    nt += struct.pack("<I", size_of_headers)  # SizeOfHeaders
    nt += struct.pack("<I", 0)  # CheckSum
    nt += struct.pack("<H", 2)  # Subsystem: GUI (Windows CUI)
    nt += struct.pack("<H", 0x0100)  # DllCharacteristics: NX compat
    nt += struct.pack("<Q", 0x100000)  # SizeOfStackReserve
    nt += struct.pack("<Q", 0x1000)  # SizeOfStackCommit
    nt += struct.pack("<Q", 0x100000)  # SizeOfHeapReserve
    nt += struct.pack("<Q", 0x1000)  # SizeOfHeapCommit
    nt += struct.pack("<I", 0)  # LoaderFlags
    nt += struct.pack("<I", 16)  # NumberOfRvaAndSizes

    # Data Directories (16 entries * 8 bytes = 128 bytes)
    for _ in range(16):
        nt += struct.pack("<II", 0, 0)  # VirtualAddress, Size

    # Patch SizeOfOptionalHeader at offset 20 (after Machine + NumberOfSections + ... + Characteristics)
    # COFF header is 20 bytes, then optional header starts
    # SizeOfOptionalHeader is at COFF offset 16 (2 bytes)
    struct.pack_into("<H", nt, 16, len(nt) - opt_start)

    return bytes(nt)


size_of_optional_header = 0  # will be set by builder


def build_section_header(name: str, virtual_address: int, virtual_size: int,
                         raw_data: bytes, file_offset: int) -> bytes:
    """Build a 40-byte section header."""
    name_bytes = name.encode("ascii")[:8].ljust(8, b"\x00")
    sh = bytearray()
    sh += name_bytes  # 8 bytes
    sh += struct.pack("<I", virtual_size)  # VirtualSize
    sh += struct.pack("<I", virtual_address)  # VirtualAddress
    raw_size = align_up(len(raw_data), FILE_ALIGN)
    sh += struct.pack("<I", raw_size)  # SizeOfRawData
    sh += struct.pack("<I", file_offset)  # PointerToRawData
    sh += struct.pack("<I", 0)  # PointerToRelocations
    sh += struct.pack("<I", 0)  # PointerToLinenumbers
    sh += struct.pack("<H", 0)  # NumberOfRelocations
    sh += struct.pack("<H", 0)  # NumberOfLinenumbers
    # Characteristics
    if name == ".text":
        flags = 0x60000020  # CODE | EXECUTE | READ
    elif name == ".rdata":
        flags = 0x40000040  # INITIALIZED_DATA | READ
    elif name == ".data":
        flags = 0xC0000040  # INITIALIZED_DATA | READ | WRITE
    elif name == ".rsrc":
        flags = 0x40000040  # INITIALIZED_DATA | READ
    else:
        flags = 0xC0000040
    sh += struct.pack("<I", flags)
    return bytes(sh)


def main():
    payload_path = BASE_DIR / "resource-10-401-1033.bin"
    bss_path = BASE_DIR / "resource-10-404-1033.bin"
    mask_path = BASE_DIR / "resource-10-405-1033.bin"

    if not payload_path.exists():
        print(f"ERROR: {payload_path} not found. Run extract_resources.py first.")
        sys.exit(1)

    payload = payload_path.read_bytes()
    print(f"[+] Payload (resource 401): {len(payload):,} bytes")
    print(f"[+] Payload SHA-256: {sha256_of(payload)}")

    bss = bss_path.read_bytes() if bss_path.exists() else b""
    mask = mask_path.read_bytes() if mask_path.exists() else b""
    if bss:
        print(f"[+] BSS (resource 404): {len(bss):,} bytes")
    if mask:
        print(f"[+] BSS mask (resource 405): {len(mask):,} bytes")

    # The payload is a raw mapped image. We need to construct a PE around it.
    # The payload bytes ARE the .text section (plus other sections concatenated).
    # Since we don't have the original section table, we create a minimal PE
    # with .text containing the payload.

    # Pad payload to file alignment
    payload_padded = payload + b"\x00" * align_up(len(payload), FILE_ALIGN)

    # Build sections
    sections = []
    text_size = len(payload_padded)
    sections.append((
        ".text", 0x1000, text_size, payload_padded, 0x400  # file offset after headers
    ))

    # Calculate sizes
    size_of_headers = 64 + 4 + 20 + 96 + 128 + len(sections) * 40  # DOS + sig + COFF + opt + dirs + sections
    size_of_headers = align_up(size_of_headers, FILE_ALIGN)

    # Calculate section virtual addresses
    current_va = align_up(size_of_headers, SECTION_ALIGN)
    section_infos = []
    file_offset = size_of_headers
    for name, va, vsize, raw, _ in sections:
        section_infos.append({
            "name": name,
            "virtual_address": current_va,
            "virtual_size": vsize,
            "raw_data": raw,
            "file_offset": file_offset,
            "raw_size": align_up(len(raw), FILE_ALIGN),
        })
        current_va = align_up(current_va + vsize, SECTION_ALIGN)
        file_offset = align_up(file_offset + len(raw), FILE_ALIGN)

    size_of_image = current_va
    entry_point_rva = 0x1000  # entry at start of .text
    base_of_code = section_infos[0]["virtual_address"]

    # Build headers
    global size_of_optional_header
    dos_header = build_dos_header(size_of_headers)

    # Build NT headers (we need to know optional header size first)
    # Build a placeholder to get the size
    opt_header_size = 96 + 128  # PE32+ optional header (96) + 16 data dirs (128)
    size_of_optional_header = opt_header_size

    nt_headers = build_nt_headers(
        num_sections=len(sections),
        size_of_image=size_of_image,
        size_of_headers=size_of_headers,
        entry_point_rva=entry_point_rva,
        base_of_code=base_of_code,
        base_of_data=0,
    )

    # Assemble final PE
    pe = bytearray()
    pe += dos_header
    pe += nt_headers
    for si in section_infos:
        pe += build_section_header(
            si["name"], si["virtual_address"], si["virtual_size"],
            si["raw_data"], si["file_offset"],
        )
    # Pad headers to file alignment
    pe += b"\x00" * (size_of_headers - len(pe))

    # Add section raw data
    for si in section_infos:
        # Seek to file offset
        current = len(pe)
        if current < si["file_offset"]:
            pe += b"\x00" * (si["file_offset"] - current)
        pe += si["raw_data"]

    # Pad to size_of_image alignment
    pe += b"\x00" * (align_up(len(pe), FILE_ALIGN) - len(pe))

    out_path = OUT_DIR / "payload_reconstructed.exe"
    out_path.write_bytes(bytes(pe))
    print(f"\n[+] Reconstructed PE written: {out_path}")
    print(f"[+] Size: {len(pe):,} bytes")
    print(f"[+] ImageBase: 0x{IMAGE_BASE:016X}")
    print(f"[+] SizeOfImage: 0x{size_of_image:08X}")
    print(f"[+] EntryPoint RVA: 0x{entry_point_rva:08X}")
    print(f"[+] Sections: {len(sections)}")
    for si in section_infos:
        print(f"    {si['name']:8s} VA=0x{si['virtual_address']:08X} VSZ=0x{si['virtual_size']:08X} FO=0x{si['file_offset']:08X} RSZ=0x{si['raw_size']:08X}")
    print(f"[+] SHA-256: {sha256_of(bytes(pe))}")

    # Write manifest
    manifest = {
        "source_resource": "resource-10-401-1033.bin",
        "source_resource_sha256": sha256_of(payload),
        "reconstructed_pe": str(out_path),
        "reconstructed_pe_sha256": sha256_of(bytes(pe)),
        "image_base": hex(IMAGE_BASE),
        "size_of_image": hex(size_of_image),
        "entry_point_rva": hex(entry_point_rva),
        "base_of_code": hex(base_of_code),
        "size_of_headers": hex(size_of_headers),
        "sections": [
            {
                "name": si["name"],
                "virtual_address": hex(si["virtual_address"]),
                "virtual_size": hex(si["virtual_size"]),
                "file_offset": hex(si["file_offset"]),
                "raw_size": hex(si["raw_size"]),
            }
            for si in section_infos
        ],
        "bss_resource": str(bss_path) if bss_path.exists() else None,
        "bss_mask_resource": str(mask_path) if mask_path.exists() else None,
    }
    manifest_path = OUT_DIR / "reconstruction-manifest.json"
    manifest_path.write_text(json.dumps(manifest, indent=2), encoding="utf-8")
    print(f"[+] Reconstruction manifest: {manifest_path}")


if __name__ == "__main__":
    main()
