#!/usr/bin/env python3
"""Bulk Hex-Rays decompilation of the payload, one file per function.

This is the throughput tool. The existing `ghidra-decompilation/` tree holds
17,195 Ghidra 12.1.3 exports; Hex-Rays produces materially better pseudocode
for the same addresses, and it does it at a rate that makes closing whole
bodies practical instead of a project.

Addressing. `active-image-b1.bin` has no headers, so IDA's loader rejects it.
`bootstrap-b1.dll` carries the same .text and .vmp bytes at the same RVAs and
opens at 0x1E5DCC00000, so `ea = BASE + rva` and nothing has to be translated.

Output. One `<rva8>.c` per function plus a manifest row, written and flushed as
each function completes. A run that dies halfway leaves usable output and a
manifest that says exactly how far it got; nothing is buffered to be lost.

    python tools/ida_bulk_decompile.py --rvas 0x19DE0,0x1A55B0
    python tools/ida_bulk_decompile.py --from-csv analysis/triage.csv --limit 200
    python tools/ida_bulk_decompile.py --all --out ida-decompilation

Resume. Runs are long enough to be interrupted, and the first full attempt died
at 9,512 of 17,760. The manifest is therefore the work ledger: it is read back
at start, any RVA already recorded `OK` is skipped, and only `FAILED` rows are
retried. `--no-resume` forces a full pass. Duplicate rows are unavoidable with
an append-only ledger (a retried failure leaves its old `FAILED` beside the new
result), so the manifest is rewritten deduped -- one row per RVA, last result
wins -- at the end of every completed run.

Failure handling is deliberately loud. A function that Hex-Rays refuses is
retried once (decompile again after marking the cfunc dirty), and if it still
refuses, the body is exported as **disassembly** rather than left as a hole.
Hex-Rays declines bodies it cannot type -- tail-jump thunks, functions whose
frame it will not build -- and for those the instruction stream is the useful
artifact, not a placeholder. Only a function that fails both ways is recorded
FAILED.
"""
from __future__ import annotations

import argparse
import csv
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PE = ROOT / "payload/bootstrap-b1.dll"
BASE = 0x1E5DCC00000
DEFAULT_OUT = ROOT / "ida-decompilation"


def load_ledger(path: Path) -> dict[int, str]:
    """RVA -> last recorded status. Append-only ledger, so last row wins."""
    ledger: dict[int, str] = {}
    if not path.exists():
        return ledger
    with path.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            try:
                ledger[int(row["rva"], 0)] = row["status"]
            except (KeyError, TypeError, ValueError):
                continue
    return ledger


def rewrite_ledger(path: Path, header: list[str]) -> int:
    """Collapse duplicate RVA rows to one, keeping the last result."""
    if not path.exists():
        return 0
    merged: dict[int, list[str]] = {}
    with path.open(newline="", encoding="utf-8") as handle:
        for row in csv.reader(handle):
            if not row or row[0] == "rva":
                continue
            try:
                merged[int(row[0], 0)] = row
            except ValueError:
                continue
    ordered = [merged[key] for key in sorted(merged)]
    temporary = path.with_suffix(".csv.tmp")
    with temporary.open("w", newline="", encoding="utf-8") as handle:
        writer = csv.writer(handle)
        writer.writerow(header)
        writer.writerows(ordered)
    temporary.replace(path)
    return len(ordered)


def ensure_frame(function) -> bool:
    """Build the function's frame if it has none; True when one was added.

    Hex-Rays declines a body it cannot type, and a function with no stack frame
    is one common cause. Building the frame first converts a class of refusals
    into ordinary decompilations.
    """
    import ida_frame

    if ida_frame.get_func_frame(function) is not None:
        return False
    return bool(ida_frame.add_frame(function))


def disassemble(start_ea: int, end_ea: int) -> str:
    """Instruction listing for bodies Hex-Rays declines to type."""
    import ida_bytes
    import ida_lines

    lines = []
    current = start_ea
    while current < end_ea:
        rendered = ida_lines.generate_disasm_line(
            current, ida_lines.GENDSM_FORCE_CODE)
        if rendered is None:
            break
        lines.append(f"{current:016X}  {ida_lines.tag_remove(rendered)}")
        nxt = ida_bytes.get_item_end(current)
        if nxt <= current:
            break
        current = nxt
    return "\n".join(lines)


def collect(arguments) -> list[int]:
    rvas: list[int] = []
    if arguments.rvas:
        rvas.extend(int(value, 0) for value in arguments.rvas.split(","))
    if arguments.from_csv:
        path = Path(arguments.from_csv)
        if not path.is_absolute():
            path = ROOT / path
        with path.open(newline="", encoding="utf-8") as handle:
            reader = csv.DictReader(handle)
            if "rva" not in (reader.fieldnames or []):
                raise SystemExit(f"{path} has no rva column")
            for row in reader:
                rvas.append(int(row["rva"], 0))
    if arguments.all or not rvas:
        rvas = []          # empty means "every function", resolved after open
    return rvas


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--rvas", help="comma separated, e.g. 0x19DE0,0x1A55B0")
    parser.add_argument("--from-csv", help="CSV with an rva column")
    parser.add_argument("--all", action="store_true", help="every function")
    parser.add_argument("--limit", type=int, default=0, help="cap the count")
    parser.add_argument("--out", default=str(DEFAULT_OUT))
    parser.add_argument("--db", help="open this analysed .i64 instead of the PE; "
                                      "built by tools/ida_build_db.py")
    parser.add_argument("--timeout-per-func", type=float, default=120.0)
    parser.add_argument("--no-resume", action="store_true",
                        help="ignore the manifest ledger and export everything")
    parser.add_argument("--skip-failed", action="store_true",
                        help="with resume, do not retry rows recorded FAILED")
    arguments = parser.parse_args()

    try:
        import idapro
        import ida_hexrays
        import ida_funcs
        import ida_auto
    except Exception as error:  # noqa: BLE001
        print(f"idalib unavailable: {type(error).__name__}: {error}")
        return 2

    wanted = collect(arguments)
    output = Path(arguments.out)
    if not output.is_absolute():
        output = ROOT / output
    output.mkdir(parents=True, exist_ok=True)
    functions_dir = output / "functions"
    functions_dir.mkdir(exist_ok=True)
    manifest_path = output / "manifest.csv"

    target = Path(arguments.db) if arguments.db else PE
    if not target.exists():
        print(f"missing database: {target}")
        return 1
    status = idapro.open_database(str(target), run_auto_analysis=False)
    if status != 0:
        print(f"open_database({target.name}) returned {status}")
        return 1

    try:
        if not ida_hexrays.init_hexrays_plugin():
            print("hexrays plugin failed to initialise")
            return 2

        if not wanted:
            # `--all`: walk IDA's function list rather than guessing ranges.
            wanted = []
            count = ida_funcs.get_func_qty()
            for index in range(count):
                function = ida_funcs.getn_func(index)
                if function is not None:
                    wanted.append(function.start_ea - BASE)
            print(f"enumerated {len(wanted)} functions")

        if arguments.limit:
            wanted = wanted[:arguments.limit]

        manifest_header = ["rva", "ea", "size", "name", "status", "lines",
                           "chars", "seconds", "note"]

        ledger: dict[int, str] = {}
        if not arguments.no_resume:
            ledger = load_ledger(manifest_path)
            if ledger:
                if arguments.skip_failed:
                    already = {rva for rva, status in ledger.items()
                               if status != "FAILED"}
                else:
                    already = {rva for rva, status in ledger.items()
                               if status == "OK"}
                before = len(wanted)
                wanted = [rva for rva in wanted if rva not in already]
                print(f"resume: {before - len(wanted)} of {before} already in the "
                      f"ledger, {len(wanted)} to do")

        write_header = not manifest_path.exists()
        with manifest_path.open("a", newline="", encoding="utf-8") as manifest:
            writer = csv.writer(manifest)
            if write_header:
                writer.writerow(manifest_header)

            done = disassembled = failed = 0
            started = time.time()
            for position, rva in enumerate(wanted, 1):
                ea = BASE + rva
                row_start = time.time()
                function = ida_funcs.get_func(ea)
                if function is None:
                    writer.writerow([f"0x{rva:x}", f"0x{ea:x}", 0, "", "NO_FUNC",
                                     0, 0, 0, "no function at this address"])
                    manifest.flush()
                    failed += 1
                    continue
                size = function.end_ea - function.start_ea
                name = ida_funcs.get_func_name(function.start_ea) or ""
                pseudocode = ida_hexrays.decompile(function.start_ea)
                note = ""
                if pseudocode is None:
                    # Two distinct failure modes look identical here: a transient
                    # race against the lazy type setup, and a body Hex-Rays will
                    # not type until the function has a frame. Try both fixes in
                    # one retry -- the note records which one applied.
                    ida_hexrays.mark_cfunc_dirty(function.start_ea, False)
                    try:
                        framed = ensure_frame(function)
                    except Exception as error:  # noqa: BLE001
                        # A frame quirk on one function must not end a long run.
                        framed = False
                        note = f"frame build raised {type(error).__name__}"
                    pseudocode = ida_hexrays.decompile(function.start_ea)
                    if not note:
                        note = ("retry after frame build" if framed
                                else "retry after cfunc invalidate")
                seconds = time.time() - row_start
                if pseudocode is None:
                    # Not a hole: export the instruction stream instead.
                    listing = disassemble(function.start_ea, function.end_ea)
                    if listing:
                        target = functions_dir / f"{rva:08x}.asm"
                        target.write_text(
                            f"; RVA 0x{rva:X}  EA 0x{ea:X}  size {size}\n"
                            f"; name {name}\n"
                            f"; hexrays refused ({note or 'no pseudocode'}); "
                            "listing exported\n\n" + listing + "\n",
                            encoding="utf-8")
                        writer.writerow([f"0x{rva:x}", f"0x{ea:x}", size, name,
                                         "DISASM", listing.count("\n") + 1,
                                         len(listing), round(seconds, 3),
                                         f"hexrays refused; {note}"])
                        manifest.flush()
                        disassembled += 1
                        continue
                    writer.writerow([f"0x{rva:x}", f"0x{ea:x}", size, name, "FAILED",
                                     0, 0, round(seconds, 3), note])
                    manifest.flush()
                    failed += 1
                    continue
                text = str(pseudocode)
                target = functions_dir / f"{rva:08x}.c"
                header = (
                    f"// RVA 0x{rva:X}  EA 0x{ea:X}  size {size}\n"
                    f"// name {name}\n"
                    f"// engine ida-pro-9.3 / hexrays\n"
                    f"// image bootstrap-b1.dll sha256 "
                    "0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e\n"
                    "\n")
                target.write_text(header + text + "\n", encoding="utf-8")
                writer.writerow([f"0x{rva:x}", f"0x{ea:x}", size, name, "OK",
                                 text.count("\n") + 1, len(text),
                                 round(seconds, 3), note])
                manifest.flush()
                done += 1
                if position % 50 == 0 or position == len(wanted):
                    elapsed = time.time() - started
                    rate = position / elapsed if elapsed else 0
                    remaining = (len(wanted) - position) / rate if rate else 0
                    print(f"  {position}/{len(wanted)}  ok {done} "
                          f"disasm {disassembled} failed {failed}  "
                          f"{rate:.1f}/s  eta {remaining/60:.1f} min", flush=True)

        rows = rewrite_ledger(manifest_path, manifest_header)
        print(f"wrote {done} ok, {disassembled} disassembly, {failed} failed -> "
              f"{output}")
        print(f"ledger deduped: {rows} rows in {manifest_path.name}")
        return 0
    finally:
        idapro.close_database(save=False)


if __name__ == "__main__":
    raise SystemExit(main())
