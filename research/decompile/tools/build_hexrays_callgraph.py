#!/usr/bin/env python3
"""Build a whole-image call-graph edge table from the Hex-Rays export.

Why this exists. `priority-data/full-callgraph.csv` was derived from static
instruction parsing, and it cannot name a callee the disassembler left as
`sub_...`. Hex-Rays emits the callee as a symbol too, but the symbol *is* the
address: `sub_1E5DD0D43E0` is `BASE + 0x4D43E0`, so every edge in every body is
recoverable by regex without a disassembler at all.

Two export generations exist and they resolve callees differently:

  * `ida-decompilation/`        -- built before the symbol map was applied, so
                                   every internal reference is `sub_<hex>`;
  * `ida-decompilation-named/`  -- built after 1,060 functions got real names,
                                   so those callees now appear as identifiers
                                   (`WorldToScreen(`, `LookupNetvarOffset(`) and
                                   the old `sub_<hex>` reference is gone.

Reading only `sub_<hex>` against the named export silently deletes every edge
into a named body. That is the whole reason this file resolves names: the
manifest's `name` column is a bijection here (1,060 distinct names, zero
duplicates), so a bare identifier that matches it *is* an address.

That matters for three things:

  * classification can be propagated along edges -- a body that calls an
    identified `unordered_map` helper is STL-adjacent evidence, which is the
    only handle left once literals run out (799 closure members have none);
  * a whole-body target needs its callee set before anything else, and this
    gives it in one pass (`--callees 0x2FC560`);
  * an edge table built from decompiler output is independent evidence: it can
    be diffed against the static one, and disagreement is a fact worth knowing.

Nothing is disassembled and nothing is executed. Reads `<export>/functions/*.c`
and `*.asm` plus `<export>/manifest.csv`, writes one CSV.

    python tools/build_hexrays_callgraph.py                       # named export
    python tools/build_hexrays_callgraph.py --callees 0x2FC560    # query only
"""
from __future__ import annotations

import argparse
import csv
import re
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
DEFAULT_EXPORT = ROOT / "ida-decompilation-named"
OUT = ROOT / "analysis/hexrays-callgraph.csv"

# `sub_1E5DCC01000` and friends: BASE 0x1E5DCC00000 + RVA.
BASE = 0x1E5DCC00000
SYMBOL = re.compile(r"\bsub_([0-9A-F]{9,13})\b")
# A bare identifier used as a call: `NormalizeVector3(v1, v2)`.
IDENT_CALL = re.compile(r"(?<![\w:])([A-Za-z_]\w*)\s*\(")
# A qualified call: `std::string::_Tidy_deallocate(`. Greedy and leftmost, so
# mangled-with-underscores names that Hex-Rays truncated still match as a whole.
QUALIFIED_CALL = re.compile(r"(?<![\w:])((?:[A-Za-z_]\w*::)+[A-Za-z_]\w*)\s*\(")
HEADER_LINES = 4


def rva_of(ea_text: str) -> int | None:
    value = int(ea_text, 16)
    if value < BASE:
        return None
    rva = value - BASE
    return rva if 0 <= rva < 0x2000000 else None


def load_names(export: Path) -> dict[str, int]:
    """name -> rva from the export manifest; empty when it has no names."""
    manifest = export / "manifest.csv"
    names: dict[str, int] = {}
    if not manifest.is_file():
        return names
    duplicates: set[str] = set()
    with manifest.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            name = (row.get("name") or "").strip()
            if not name or name.startswith("sub_"):
                continue
            try:
                rva = int(row["rva"], 0)
            except (KeyError, TypeError, ValueError):
                continue
            if name in names and names[name] != rva:
                duplicates.add(name)
            names[name] = rva
    # A duplicated name cannot identify a body, so drop it rather than pick one.
    for name in duplicates:
        names.pop(name, None)
    return names


def lookup(name: str, names: dict[str, int]) -> int | None:
    """Resolve a rendered identifier to an rva.

    Hex-Rays drops the leading underscore of some compiler intrinsics, so the
    manifest says `_invalid_parameter_noinfo_noreturn` while the body says
    `invalid_parameter_noinfo_noreturn()`. Without the fallback that single
    spelling mismatch deletes 1,024 edges into one CRT body.
    """
    rva = names.get(name)
    if rva is not None:
        return rva
    for prefix in ("_", "__"):
        rva = names.get(prefix + name)
        if rva is not None:
            return rva
    return None


def resolve(body: str, names: dict[str, int]) -> tuple[set[int], Counter]:
    """Every internal callee rva reachable from one decompiled body."""
    callees: set[int] = set()
    stats: Counter = Counter()
    for match in SYMBOL.finditer(body):
        rva = rva_of(match.group(1))
        if rva is not None:
            callees.add(rva)
            stats["hex"] += 1
    for match in QUALIFIED_CALL.finditer(body):
        rva = lookup(match.group(1), names)
        if rva is not None:
            callees.add(rva)
            stats["named-qualified"] += 1
        else:
            stats["unresolved-qualified"] += 1
    for match in IDENT_CALL.finditer(body):
        identifier = match.group(1)
        rva = lookup(identifier, names)
        if rva is not None:
            callees.add(rva)
            stats["named-ident"] += 1
    return callees, stats


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--export", default=str(DEFAULT_EXPORT))
    parser.add_argument("--out", default=str(OUT))
    parser.add_argument("--callees", action="append", default=[],
                        help="print resolved callees of this rva (repeatable, "
                             "no CSV is written)")
    parser.add_argument("--callers", action="append", default=[],
                        help="print resolved callers of this rva (repeatable)")
    arguments = parser.parse_args()

    export = Path(arguments.export)
    if not export.is_absolute():
        export = ROOT / export
    functions = export / "functions"
    if not functions.is_dir():
        raise SystemExit(f"no functions/ directory in {export}")

    names = load_names(export)
    by_rva = {rva: name for name, rva in names.items()}

    query_callees = {int(value, 0) for value in arguments.callees}
    query_callers = {int(value, 0) for value in arguments.callers}
    query_mode = bool(query_callees or query_callers)
    found_callees: dict[int, set[int]] = {rva: set() for rva in query_callees}
    found_callers: dict[int, set[int]] = {rva: set() for rva in query_callers}
    callers_by_callee: dict[int, set[int]] = {rva: set() for rva in query_callers}

    rows: list[str] = []
    callers = 0
    edges = 0
    self_edges = 0
    kinds: Counter[str] = Counter()
    resolution: Counter[str] = Counter()
    out_degree: Counter[int] = Counter()
    in_degree: Counter[int] = Counter()

    # Every body file is named by its own RVA, so a caller's identity needs no
    # parsing at all -- only the callees inside it do.
    for path in sorted(functions.iterdir()):
        if path.suffix not in (".c", ".asm"):
            continue
        try:
            caller = int(path.stem, 16)
        except ValueError:
            continue
        kinds[path.suffix] += 1
        lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
        body = "\n".join(lines[HEADER_LINES:])
        callees, stats = resolve(body, names)
        resolution.update(stats)
        if query_mode:
            # Out-edges: the body being scanned is the queried one.
            if caller in query_callees:
                found_callees[caller] |= callees
            if caller in query_callers:
                found_callers[caller] |= callees
            # In-edges: the scanned body calls the queried one.
            for callee in callees:
                if callee in query_callers:
                    callers_by_callee[callee].add(caller)
        if not callees:
            continue
        callers += 1
        out_degree[caller] = len(callees)
        for callee in sorted(callees):
            if callee == caller:
                self_edges += 1
                continue
            in_degree[callee] += 1
            edges += 1
            rows.append(f"0x{caller:x},0x{callee:x}\n")

    def label(rva: int) -> str:
        return by_rva.get(rva) or f"sub_{BASE + rva:X}"

    if query_mode:
        for rva in sorted(query_callees):
            print(f"callees of 0x{rva:x} ({label(rva)}): "
                  f"{len(found_callees[rva])}")
            for callee in sorted(found_callees[rva]):
                print(f"  0x{callee:<8x} {label(callee)}")
        for rva in sorted(query_callers):
            callers_here = callers_by_callee[rva]
            print(f"callers of 0x{rva:x} ({label(rva)}): {len(callers_here)}")
            for caller in sorted(callers_here):
                print(f"  0x{caller:<8x} {label(caller)}")
        return 0

    out = Path(arguments.out)
    if not out.is_absolute():
        out = ROOT / out
    out.write_text("caller_rva,callee_rva\n" + "".join(rows), encoding="utf-8")

    print(f"export: {export.relative_to(ROOT) if export.is_relative_to(ROOT) else export}")
    print(f"names resolved from manifest: {len(names)}")
    print(f"bodies read: {dict(kinds)}")
    print(f"callee references resolved: {dict(resolution)}")
    print(f"callers with >=1 internal edge: {callers}")
    print(f"internal edges: {edges} (self-references dropped: {self_edges})")
    if in_degree:
        top = in_degree.most_common(12)
        print("most-called bodies:")
        for rva, count in top:
            print(f"  0x{rva:<8x} {count:4d} callers  {label(rva)}")
    if out_degree:
        widest = out_degree.most_common(5)
        print("widest callers:")
        for rva, count in widest:
            print(f"  0x{rva:<8x} {count:4d} callees  {label(rva)}")
    print(f"wrote {out} ({edges} rows)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
