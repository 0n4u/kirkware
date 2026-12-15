#!/usr/bin/env python3
"""Phase 2: Extract Kirkware resources from the loader EXE and reconstruct the payload PE.

Read-only operation: only reads the EXE and writes extracted resources.
No execution, no injection, no modification of the original file.
"""

import hashlib
import json
import os
import sys
from pathlib import Path

try:
    import pefile
except ImportError:
    print("ERROR: pefile not installed. Run: pip install pefile", file=sys.stderr)
    sys.exit(1)

EXE_PATH = Path(r"build\kirkware-mouse-retarget-EXPERIMENTAL.exe")
OUT_DIR = Path(r"docs\phase2-extracted")
OUT_DIR.mkdir(parents=True, exist_ok=True)

EXPECTED_SHA256_401 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"


def sha256_of(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def main():
    print(f"[+] Opening EXE: {EXE_PATH}")
    data = EXE_PATH.read_bytes()
    print(f"[+] EXE size: {len(data):,} bytes")
    print(f"[+] EXE SHA-256: {sha256_of(data)}")

    pe = pefile.PE(data=data)

    print(f"\n[+] PE sections:")
    for section in pe.sections:
        name = section.Name.rstrip(b"\x00").decode(errors="replace")
        print(f"    {name:12s} VA=0x{section.VirtualAddress:08X} VSZ=0x{section.Misc_VirtualSize:08X} RSZ=0x{section.SizeOfRawData:08X}")

    print(f"\n[+] ImageBase: 0x{pe.OPTIONAL_HEADER.ImageBase:016X}")
    print(f"[+] EntryPoint RVA: 0x{pe.OPTIONAL_HEADER.AddressOfEntryPoint:08X}")

    # Extract RT_RCDATA (type 10) resources
    rcdatas = []
    if hasattr(pe, "DIRECTORY_ENTRY_RESOURCE"):
        for res_type in pe.DIRECTORY_ENTRY_RESOURCE.entries:
            type_id = res_type.id
            if type_id != 10:  # RT_RCDATA
                continue
            for res_name in res_type.directory.entries:
                name_id = res_name.id if res_name.id is not None else str(res_name.name)
                for res_lang in res_name.directory.entries:
                    lang_id = res_lang.id
                    data_rva = res_lang.data.struct.OffsetToData
                    data_size = res_lang.data.struct.Size
                    resource_data = pe.get_data(data_rva, data_size)
                    resource_sha = sha256_of(resource_data)
                    rcdatas.append({
                        "type": type_id,
                        "id": name_id,
                        "lang": lang_id,
                        "offset": data_rva,
                        "size": data_size,
                        "sha256": resource_sha,
                    })
                    print(f"\n[+] Resource RT_RCDATA/{name_id} lang={lang_id}:")
                    print(f"    RVA: 0x{data_rva:08X}, Size: {data_size:,} bytes")
                    print(f"    SHA-256: {resource_sha}")

                    # Verify resource 401
                    if name_id == 401:
                        match = "MATCH" if resource_sha == EXPECTED_SHA256_401 else "MISMATCH"
                        print(f"    Expected SHA-256: {EXPECTED_SHA256_401}")
                        print(f"    Verification: {match}")

                    # Write extracted resource
                    out_path = OUT_DIR / f"resource-10-{name_id}-{lang_id}.bin"
                    out_path.write_bytes(resource_data)
                    print(f"    Written: {out_path}")

    # Write manifest
    manifest = {
        "source_exe": str(EXE_PATH),
        "source_exe_sha256": sha256_of(data),
        "image_base": hex(pe.OPTIONAL_HEADER.ImageBase),
        "entry_point_rva": hex(pe.OPTIONAL_HEADER.AddressOfEntryPoint),
        "resources": rcdatas,
    }
    manifest_path = OUT_DIR / "resource-manifest.json"
    manifest_path.write_text(json.dumps(manifest, indent=2), encoding="utf-8")
    print(f"\n[+] Manifest written: {manifest_path}")

    # Check if resource 401 was extracted
    res401 = [r for r in rcdatas if r["id"] == 401]
    if res401:
        print(f"\n[+] Resource 401 extracted successfully ({res401[0]['size']:,} bytes)")
        print(f"[+] SHA-256 verified: {res401[0]['sha256'] == EXPECTED_SHA256_401}")
    else:
        print("\n[-] WARNING: Resource 401 not found!")

    pe.close()


if __name__ == "__main__":
    main()
