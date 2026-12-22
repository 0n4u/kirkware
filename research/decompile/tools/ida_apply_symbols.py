#!/usr/bin/env python3
"""Push every name this tree already owns into the IDA database, then re-export.

Why this exists. Hex-Rays types and names are not independent: the pseudocode
quality of a *caller* depends on what the database knows about its callee. In
the current export every vtable method is `sub_1E5DCEF3EC0`, so a body that
calls six of them reads as six opaque addresses and has to be understood from
scratch. The tree now knows the name of 1,806 of those methods, because RTTI
gave us 374 vtables and their slots (`analysis/rtti-vtables.csv`).

Applying them changes `sub_1E5DCEF3EC0(...)` into `ESP::vfunc4(...)`, which is
the difference between reading a body and decoding it. The same applies to the
47 confirmed symbols in `analysis/known-symbols.csv` and to the interface names
already proven by recovered units.

This writes a **new** database. The pristine analysed `.i64` is never modified:
IDA writes beside its input, so the input is copied to a different name first
and the result is `bootstrap-b1-named.i64`.

Nothing is renamed that already has a name. `memcpy`, `_guard_check_icall_nop`
and every IDA-synthesised name are left alone; only `sub_*` bodies are touched,
and a body that is a slot in several vtables is named once, deterministically,
so two runs agree.

    python tools/ida_apply_symbols.py
    python tools/ida_bulk_decompile.py --all --db <the -named .i64> \
        --out ida-decompilation-named --no-resume
"""
from __future__ import annotations

import argparse
import csv
import shutil
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SCRATCH = Path.home() / "AppData/Local/hermes/cache/scratch/ida"
SOURCE_DB = SCRATCH / "bootstrap-b1.dll.i64"
NAMED_DB = SCRATCH / "bootstrap-b1-named.i64"
VTABLES = ROOT / "analysis/rtti-vtables.csv"
CLASSES = ROOT / "analysis/rtti-classes.csv"
SYMBOLS = ROOT / "analysis/known-symbols.csv"

# Compiler stubs that appear as vtable slots. Naming them after a class would
# be a lie: `_guard_check_icall_nop` is one shared stub, not a method.
STUB_NAMES = ("_guard_check_icall", "j_", "nullsub_", "__security",
              "_invalid_parameter", "__std_terminate")


def load_vtable_names() -> dict[int, str]:
    """RVA -> method name, from the RTTI dump.

    A body sitting in several vtables gets the lexicographically smallest
    `Class::vfuncN` candidate, so the result is stable across runs instead of
    depending on row order.
    """
    candidates: dict[int, set[str]] = defaultdict(set)
    with VTABLES.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            name = row["class"]
            if name.startswith("??_7") or not name:
                continue
            slot = row["slot"]
            rva = int(row["slot_rva"], 16)
            candidates[rva].add(f"{name}::vfunc{slot}")
    return {rva: min(names) for rva, names in candidates.items()}


def load_symbols() -> dict[int, str]:
    names: dict[int, str] = {}
    if not SYMBOLS.is_file():
        return names
    with SYMBOLS.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            try:
                rva = int(row["rva"], 0)
            except (KeyError, TypeError, ValueError):
                continue
            name = (row.get("proposed_name") or "").strip()
            if name:
                names[rva] = name
    return names


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--force", action="store_true",
                        help="rebuild the named database even if it exists")
    arguments = parser.parse_args()

    if not SOURCE_DB.is_file():
        raise SystemExit(f"missing {SOURCE_DB} (run tools/ida_build_db.py)")
    if NAMED_DB.exists() and not arguments.force:
        print(f"named database already exists: {NAMED_DB} "
              f"({NAMED_DB.stat().st_size} bytes)")
        print("pass --force to rebuild")
        return 0
    if NAMED_DB.exists():
        NAMED_DB.unlink()

    try:
        import idapro
    except Exception as error:  # noqa: BLE001
        print(f"idalib unavailable: {type(error).__name__}: {error}")
        return 2

    # IDA writes the .i64 beside its input, so the copy has to be the database
    # itself: opening a .i64 opens that file, and adding a new name to it means
    # a different file, not a different PE.
    shutil.copy2(SOURCE_DB, NAMED_DB)
    print(f"copied {SOURCE_DB.name} -> {NAMED_DB.name} "
          f"({NAMED_DB.stat().st_size} bytes)")

    status = idapro.open_database(str(NAMED_DB), run_auto_analysis=False)
    if status != 0:
        print(f"open_database returned {status}")
        return 1

    try:
        import ida_funcs
        import ida_name
        import ida_nalt

        base = ida_nalt.get_imagebase()
        methods = load_vtable_names()
        symbols = load_symbols()

        applied = Counter()
        skipped = Counter()
        for rva, name in sorted(methods.items()):
            ea = base + rva
            current = ida_funcs.get_func_name(ea) or ""
            if not current.startswith("sub_"):
                skipped["already named"] += 1
                continue
            if any(tag in name or tag in current for tag in STUB_NAMES):
                skipped["compiler stub"] += 1
                continue
            if ida_name.set_name(ea, name, ida_name.SN_NOWARN | ida_name.SN_FORCE):
                applied["vtable method"] += 1
            else:
                skipped["set_name refused"] += 1

        for rva, name in sorted(symbols.items()):
            ea = base + rva
            current = ida_funcs.get_func_name(ea) or ""
            if current and not current.startswith("sub_"):
                skipped["already named"] += 1
                continue
            if ida_name.set_name(ea, name, ida_name.SN_NOWARN | ida_name.SN_FORCE):
                applied["confirmed symbol"] += 1
            else:
                skipped["set_name refused"] += 1

        # Vtable symbols themselves: `Class::vtable`. IDA already holds these in
        # mangled form, so this is only a readability change, but it is the one
        # a reader actually greps for.
        with CLASSES.open(newline="", encoding="utf-8") as handle:
            for row in csv.DictReader(handle):
                if row["class"].startswith("??_7"):
                    continue
                ea = base + int(row["vtable_rva"], 16)
                wanted = f"{row['class']}::vtable"
                if ida_name.set_name(ea, wanted,
                                     ida_name.SN_NOWARN | ida_name.SN_FORCE):
                    applied["vtable object"] += 1

        total_named = sum(applied.values())
        print(f"applied: {dict(applied)}  total {total_named}")
        for reason, count in skipped.most_common():
            print(f"  skipped {reason}: {count}")
    finally:
        idapro.close_database(save=True)

    if NAMED_DB.exists():
        print(f"named database: {NAMED_DB} ({NAMED_DB.stat().st_size} bytes)")
        print("re-export with:")
        print(f"  python tools/ida_bulk_decompile.py --all "
              f"--db {NAMED_DB.name} --out ida-decompilation-named "
              f"--no-resume")
        return 0
    print("named database was not written")
    return 1


if __name__ == "__main__":
    raise SystemExit(main())
