"""Dump full interface vtables from a live probe report using on-disk PE images.

Read-only: maps each reported vtable RVA to a file offset in the installed module
and follows qwords while they point at executable code inside the same image.
"""

from __future__ import annotations

import argparse
import json
import struct
from pathlib import Path

import pefile

IMAGE_SCN_MEM_EXECUTE = 0x20000000


def load_module(path: Path) -> pefile.PE:
    return pefile.PE(str(path), fast_load=False)


def dump_vtable(pe: pefile.PE, vtable_rva: int, max_slots: int) -> list[dict]:
    image_base = pe.OPTIONAL_HEADER.ImageBase
    size_of_image = pe.OPTIONAL_HEADER.SizeOfImage
    offset = pe.get_offset_from_rva(vtable_rva)
    data = pe.__data__
    slots: list[dict] = []
    for slot in range(max_slots):
        pos = offset + slot * 8
        if pos + 8 > len(data):
            break
        value = struct.unpack_from("<Q", data, pos)[0]
        if value == 0:
            break
        rva = value - image_base
        if rva < 0 or rva >= size_of_image:
            break
        section = pe.get_section_by_rva(rva)
        if section is None or not (section.Characteristics & IMAGE_SCN_MEM_EXECUTE):
            break
        slots.append({"slot": slot, "va": f"0x{value:X}", "rva": f"0x{rva:X}"})
    return slots


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("report", type=Path)
    parser.add_argument("--game-dir", type=Path, default=Path(
        r"C:\Program Files (x86)\Steam\steamapps\common\GarrysMod\bin\win64"))
    parser.add_argument("--out", type=Path, default=Path(
        "trial-readiness/evidence/vtables-live-20261028.json"))
    parser.add_argument("--max-slots", type=int, default=160)
    args = parser.parse_args()

    report = json.loads(args.report.read_text(encoding="utf-8"))
    modules: dict[str, pefile.PE] = {}
    out: dict[str, dict] = {}
    for item in report["interfaces"]:
        if not item.get("object_readable") or not item.get("vtable_rva"):
            continue
        module_name = item["module"].lower()
        image = args.game_dir / module_name
        if not image.is_file():
            continue
        pe = modules.setdefault(module_name, load_module(image))
        vtable_rva = int(item["vtable_rva"], 16)
        slots = dump_vtable(pe, vtable_rva, args.max_slots)
        out[item["label"]] = {
            "module": module_name,
            "version": item["version"],
            "vtable_rva": f"0x{vtable_rva:X}",
            "slots": slots,
        }

    args.out.parent.mkdir(parents=True, exist_ok=True)
    args.out.write_text(json.dumps(out, indent=2) + "\n", encoding="utf-8")
    for label, data in out.items():
        print(f"{label:16s} {data['module']:20s} slots={len(data['slots']):3d} vtable={data['vtable_rva']}")
    print(f"wrote {args.out}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
