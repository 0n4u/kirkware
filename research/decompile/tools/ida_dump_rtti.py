#!/usr/bin/env python3
"""Dump every vtable IDA recovered, and the function each slot points at.

The payload keeps RTTI. 534 `.?AV...@@` type descriptors sit in `.rdata`, and
IDA's auto-analysis pairs them with their complete object locators, so the
database already knows each class's vtable address and names it
`Class::vftable`. That is a direct, 1:1 map from a source-level class name to a
set of function addresses -- no inference, no locality argument, no held-out
accuracy to argue about.

The output is the class-level architecture of the payload in address form:
`BaseHook`, `CHLCreateMoveHook`, `PresentHook`, `ESP`, `EntityManager`,
`Backtrack`, `Interfaces`, the `Interstellar::IOT` socket classes, and the
vendored `restinio`/`asio`/`ix` stack underneath them.

This writes two files:

  analysis/rtti-vtables.csv   vtable_rva,class,slot,slot_rva,function,body_bytes
  analysis/rtti-classes.csv   class,vtable_rva,slots,text_slots

`slot_rva` is only recorded for slots that land inside `.text`; a vtable whose
slots point outside the code segment is not a virtual dispatch table and is
skipped rather than emitted with garbage. `--check` re-derives and compares.

The database is opened read-only. Nothing is written to the payload directory.

    python tools/ida_dump_rtti.py
    python tools/ida_dump_rtti.py --check
"""
from __future__ import annotations

import argparse
import csv
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SCRATCH = Path.home() / "AppData/Local/hermes/cache/scratch/ida"
DATABASE = SCRATCH / "bootstrap-b1.dll.i64"
VTABLES = ROOT / "analysis/rtti-vtables.csv"
CLASSES = ROOT / "analysis/rtti-classes.csv"

# A vtable is a run of pointers into .text. A slot that lands outside the code
# segment, or a run longer than this, means the bytes are not a vtable.
MAX_SLOTS = 512


def collect() -> tuple[list[tuple[int, str]], list[int], int, int]:
    """Return (vtables, text_ranges, imagebase, text_end)."""
    import ida_bytes
    import ida_funcs
    import ida_ida
    import ida_name
    import ida_segment
    import idautils

    text_start = ida_ida.inf_get_min_ea()
    text_end = ida_ida.inf_get_max_ea()
    code: list[tuple[int, int]] = []
    for index in range(ida_segment.get_segm_qty()):
        segment = ida_segment.getnseg(index)
        if segment is None:
            continue
        if segment.type == ida_segment.SEG_CODE:
            code.append((segment.start_ea, segment.end_ea))

    def in_text(value: int) -> bool:
        return any(start <= value < end for start, end in code)

    vtables: list[tuple[int, str]] = []
    for ea, raw in idautils.Names():
        # IDA stores the vftable symbol in MSVC mangled form, `??_7...6B@`.
        # Demangling turns `??_7CHLCreateMoveHook@@6B@` into
        # `const CHLCreateMoveHook::`vftable'`; the class name is what matters.
        if not raw.startswith("??_7"):
            continue
        demangled = ida_name.demangle_name(raw, 0) or raw
        name = demangled
        for prefix in ("const ", ""):
            head = f"{prefix}"
            if name.startswith(head):
                name = name[len(head):]
                break
        suffix = "::`vftable'"
        if name.endswith(suffix):
            name = name[: -len(suffix)]
        first = ida_bytes.get_qword(ea)
        if not in_text(first):
            continue
        vtables.append((ea, name))
    return vtables, code, text_start, text_end


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    try:
        import idapro
    except Exception as error:  # noqa: BLE001
        print(f"idalib unavailable: {type(error).__name__}: {error}")
        return 2
    if not DATABASE.is_file():
        print(f"missing database: {DATABASE} (run tools/ida_build_db.py)")
        return 2

    status = idapro.open_database(str(DATABASE), run_auto_analysis=False)
    if status != 0:
        print(f"open_database returned {status}")
        return 1

    try:
        import ida_bytes
        import ida_funcs
        import ida_ida
        import ida_name
        import ida_nalt

        imagebase = ida_nalt.get_imagebase()
        vtables, code, text_start, text_end = collect()

        def in_text(value: int) -> bool:
            return any(start <= value < end for start, end in code)

        slot_rows: list[str] = []
        class_rows: list[str] = []
        total_slots = 0
        total_text = 0
        skipped = 0
        for ea, name in sorted(vtables):
            slots = 0
            text_slots = 0
            entries: list[str] = []
            while slots < MAX_SLOTS:
                value = ida_bytes.get_qword(ea + slots * 8)
                if not in_text(value):
                    break
                function = ida_funcs.get_func(value)
                size = function.end_ea - function.start_ea if function else 0
                function_name = (ida_funcs.get_func_name(value)
                                 if function is not None else "")
                # The class column has to be quoted: a template class name
                # contains commas (`std::_Func_impl_no_alloc<...>`), and an
                # unquoted comma splits the row and corrupts every later column.
                quoted_class = '"' + name.replace('"', '""') + '"'
                entries.append(
                    f"0x{ea - imagebase:x},{quoted_class},{slots},"
                    f"0x{value - imagebase:x},\"{function_name}\",{size}\n")
                text_slots += 1
                slots += 1
            if text_slots == 0:
                skipped += 1
                continue
            quoted_class = '"' + name.replace('"', '""') + '"'
            class_rows.append(f"{quoted_class},0x{ea - imagebase:x},"
                              f"{slots},{text_slots}\n")
            slot_rows.extend(entries)
            total_slots += slots
            total_text += text_slots

        slots_rendered = ("vtable_rva,class,slot,slot_rva,function,body_bytes\n"
                          + "".join(slot_rows))
        classes_rendered = "class,vtable_rva,slots,text_slots\n" + "".join(
            class_rows)

        if arguments.check:
            for path, rendered in ((VTABLES, slots_rendered),
                                   (CLASSES, classes_rendered)):
                if not path.is_file():
                    raise SystemExit(f"missing {path}")
                if path.read_text(encoding="utf-8") != rendered:
                    raise SystemExit(f"{path.name} drift")
            print(f"rtti dump unchanged: {len(class_rows)} vtables, "
                  f"{total_slots} slots")
            return 0

        VTABLES.write_text(slots_rendered, encoding="utf-8")
        CLASSES.write_text(classes_rendered, encoding="utf-8")
        print(f"vtables: {len(class_rows)}  slots: {total_slots}  "
              f"in .text: {total_text}  skipped: {skipped}")
        print(f"imagebase 0x{imagebase:x} text "
              f"0x{text_start - imagebase:x}..0x{text_end - imagebase:x}")
        print(f"wrote {VTABLES}")
        print(f"wrote {CLASSES}")
        return 0
    finally:
        idapro.close_database(save=False)


if __name__ == "__main__":
    sys.exit(main())
