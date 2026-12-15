#!/usr/bin/env python3
"""Define functions at call targets IDA never typed.

`tools/find_undefined_callees.py` finds the gap: 29 addresses are called
directly from indexed code and are not function starts, so they have no
decompilation and no closure row. A call edge is proof a body exists, so the fix
is mechanical -- mark those bytes as code, create the function, save.

This mutates the database it opens, which is why it takes `--db` explicitly and
refuses to run against anything else. It is idempotent: an address that is
already a function is reported and skipped.

    python tools/ida_make_functions.py --db <path>/bootstrap-b1-named.i64
    python tools/ida_make_functions.py --db <path>.i64 --dry-run

Afterwards re-export the new bodies so every downstream artifact can see them:

    python tools/ida_bulk_decompile.py --db <path>.i64 --out ida-decompilation-named \\
        --from-csv analysis/undefined-callees.csv
"""
from __future__ import annotations

import argparse
import csv
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / "analysis/undefined-callees.csv"
BASE = 0x1E5DCC00000


def read_targets() -> list[int]:
    rvas: list[int] = []
    with SOURCE.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            try:
                rvas.append(int(row["rva"], 0))
            except (KeyError, TypeError, ValueError):
                continue
    return rvas


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--db", required=True,
                        help="analysed .i64 to modify in place")
    parser.add_argument("--dry-run", action="store_true",
                        help="report what would be created, change nothing")
    arguments = parser.parse_args()

    database = Path(arguments.db)
    if not database.is_file():
        print(f"missing database: {database}")
        return 1
    targets = read_targets()
    if not targets:
        print(f"no targets in {SOURCE}")
        return 1

    try:
        import idapro          # noqa: F401  (enables the ida_* modules)
        import ida_funcs
        import ida_ua
        import ida_auto
    except Exception as error:  # noqa: BLE001
        print(f"idalib unavailable: {type(error).__name__}: {error}")
        return 2

    status = idapro.open_database(str(database), run_auto_analysis=False)
    if status != 0:
        print(f"open_database({database.name}) returned {status} "
              f"(another process may hold it)")
        return 1

    try:
        created = 0
        already = 0
        failed: list[int] = []
        for rva in targets:
            ea = BASE + rva
            existing = ida_funcs.get_func(ea)
            if existing is not None and existing.start_ea == ea:
                already += 1
                print(f"  0x{rva:<8x} already a function, skipped")
                continue
            if arguments.dry_run:
                print(f"  0x{rva:<8x} would be created")
                continue
            # The bytes may still be unexplored; mark them code first or the
            # function has no instructions to type. `create_insn` lives in
            # ida_ua in IDA 9.3 -- ida_bytes no longer exports it.
            ida_ua.create_insn(ea)
            if not ida_funcs.add_func(ea):
                # Some bodies belong to a function that starts earlier and were
                # reached mid-stream. Those are correct as they are; report the
                # distinction rather than counting them as failures.
                owner = ida_funcs.get_func(ea)
                if owner is not None:
                    already += 1
                    print(f"  0x{rva:<8x} inside function at "
                          f"0x{owner.start_ea - BASE:x}, skipped")
                    continue
                failed.append(rva)
                print(f"  0x{rva:<8x} add_func refused")
                continue
            created += 1
            print(f"  0x{rva:<8x} created")

        if arguments.dry_run:
            print(f"dry run: {len(targets)} targets, nothing changed")
            return 0

        ida_auto.auto_wait()
        print(f"created {created}, already present {already}, "
              f"refused {len(failed)}")
        if failed:
            print("refused: " + ", ".join(f"0x{rva:x}" for rva in failed))
        return 0
    finally:
        # Saving is the whole point: the next export has to see these.
        idapro.close_database(save=not arguments.dry_run)


if __name__ == "__main__":
    raise SystemExit(main())
