#!/usr/bin/env python3
"""Build a reusable analysed IDA database for the payload.

`run_auto_analysis=False` opens in seconds but leaves the bytes undecoded: the
function list comes from the PE exception directory, and every body decompiles
to a single `JUMPOUT`. That is useless. Analysis has to run at least once, and
once is enough if we keep the result.

So this copies the PE into scratch, runs full auto-analysis there, and closes
with `save=True` to produce a `.i64`. Every later tool opens that `.i64` and is
ready immediately. The payload directory is never written to.

    python tools/ida_build_db.py [--force]
    python tools/ida_bulk_decompile.py --db <the .i64 it prints>

Library identification. `--flirt NAME` applies the signature NAME (a `.sig` in
the IDA `sig/pc` directory, built by `tools/build_ida_flirt.py`) to the
analysed database. FLIRT is the difference between `sub_1E5DCD49300` and
`memcpy`: a match supplies the real name *and* the real prototype, so every
caller's Hex-Rays body gains a typed call instead of an inlined byte loop.

The rename count is measured against the pre-application function list rather
than assumed, because post-analysis application only reaches bodies IDA has
not already named.
"""
from __future__ import annotations

import argparse
import shutil
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PE = ROOT / "payload/bootstrap-b1.dll"
SCRATCH = Path.home() / "AppData/Local/hermes/cache/scratch/ida"
DB_NAME = "bootstrap-b1.i64"


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--force", action="store_true")
    parser.add_argument("--flirt", help="apply these .sig names (comma "
                                        "separated) from the IDA sig/pc "
                                        "directory")
    parser.add_argument("--input-name", default=PE.name,
                        help="name to open the copy under; a different name "
                             "keeps a signature-applied database beside the "
                             "plain one")
    parser.add_argument("--db-name",
                        help="expected .i64 filename (default: derived)")
    arguments = parser.parse_args()

    try:
        import idapro
    except Exception as error:  # noqa: BLE001
        print(f"idalib unavailable: {type(error).__name__}: {error}")
        return 2

    SCRATCH.mkdir(parents=True, exist_ok=True)
    stem = Path(arguments.input_name).stem
    database = SCRATCH / (Path(arguments.db_name).name if arguments.db_name
                          else f"{stem}.i64")
    if database.exists() and not arguments.force:
        print(f"database already exists: {database} "
              f"({database.stat().st_size} bytes)")
        print("pass --force to rebuild")
        return 0

    # IDA writes the .i64 next to the input, so work on a copy in scratch.
    working = SCRATCH / arguments.input_name
    if not working.exists() or arguments.force:
        shutil.copy2(PE, working)
        print(f"copied {PE.name} -> {working} ({working.stat().st_size} bytes)")

    started = time.time()
    status = idapro.open_database(str(working), run_auto_analysis=True)
    if status != 0:
        print(f"open_database returned {status}")
        return 1
    elapsed = time.time() - started
    print(f"analysis finished in {elapsed / 60:.1f} min")

    try:
        import ida_funcs
        import ida_hexrays
        import ida_segment
        count = ida_funcs.get_func_qty()
        print(f"functions: {count}")
        print(f"hexrays: {ida_hexrays.init_hexrays_plugin()}")

        if arguments.flirt:
            import ida_auto
            before = []
            for index in range(count):
                function = ida_funcs.getn_func(index)
                if function is not None:
                    before.append(function.start_ea)

            def unnamed() -> int:
                return sum(1 for ea in before
                           if (ida_funcs.get_func_name(ea) or "")
                           .startswith("sub_"))

            unnamed_before = unnamed()
            for signature in [part.strip() for part in
                              arguments.flirt.split(",") if part.strip()]:
                # plan_to_apply_idasgn both plans and applies: it returns 0 on
                # failure, otherwise the number of signatures it applied.
                # There is no separate apply_idasgn in this idalib build.
                applied = ida_funcs.plan_to_apply_idasgn(signature)
                ida_auto.auto_wait()
                print(f"flirt {signature}: applied={applied}, "
                      f"unnamed now {unnamed()}", flush=True)
            print(f"flirt renamed {unnamed_before - unnamed()} of "
                  f"{unnamed_before} unnamed bodies")
        for index in range(ida_segment.get_segm_qty()):
            segment = ida_segment.getnseg(index)
            if segment is not None:
                name = ida_segment.get_segm_name(segment)
                print(f"  segment {name} {segment.start_ea:#x}..{segment.end_ea:#x}")
    finally:
        idapro.close_database(save=True)

    if database.exists():
        print(f"database: {database} ({database.stat().st_size} bytes)")
        return 0
    # IDA may name it differently if the input had no .dll suffix.
    for candidate in SCRATCH.glob("*.i64"):
        print(f"database: {candidate} ({candidate.stat().st_size} bytes)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
