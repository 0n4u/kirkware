#!/usr/bin/env python3
"""Build the extended closure: the frozen closure plus the user-interface graph.

Why this exists. `analysis/closure-boundaries.csv` was built by walking the 28
priority entry points, and it is frozen: every gate in the tree -- triage,
classification, reconcile, doc totals -- validates against it, so rewriting it
would invalidate 117,636 frozen vectors of provenance for no gain in knowledge.

But that closure has a measured blind spot. The menu hangs off
`ui::initialize_pages` (0x2A6C30, 5,895 bytes), which no priority root can
reach, so the entire UI layer sits outside the denominator. Every percentage
the tree has quoted -- "2.7% of cheat bytes" -- was computed against 769,963
bytes when the cheat's own surface is larger than that. This tool measures the
gap instead of estimating it and writes it to a second file rather than
mutating the first.

Method. Breadth-first over the Hex-Rays call graph (`analysis/hexrays-callgraph.csv`,
50,089 direct edges harvested from 17,789 decompiled bodies) **unioned with the
older export's graph** (`analysis/hexrays-callgraph-legacy.csv`, 50,007 edges from
the pre-symbol-map export). Direct calls are the only edges it trusts: an
indirect call has no static target, and guessing one would inflate the closure
with bodies that were never shown to be reachable.

The union is not belt-and-braces. The two exports resolve callees differently and
each one loses edges the other keeps: the named export spells 1,060 callees as
identifiers instead of `sub_<hex>`, and where a 3-5 byte `jmp` thunk and its
target share an overload name one of them goes unresolvable. Measured, the named
graph alone drops 35 edges the legacy graph has and the legacy graph drops
thousands the named one has. A body reachable through either is genuinely
reachable, so the closure takes both.

Roots. Two kinds, both explicit:

  * priority  -- the 1,600 members of `analysis/closure-boundaries.csv`, carried
                 through unchanged so the extended file is a strict superset and
                 any diff against it is purely additive.
  * ui        -- `0x2A6C30` plus every vtable slot in `analysis/rtti-vtables.csv`
                 whose decorated class name names a UI class. This second seed
                 set is load-bearing: `ui::initialize_pages` registers its pages
                 as `std::function` targets, so the call graph never contains an
                 edge to a page lambda. Without the RTTI seeds the walk would
                 reach the registrations and stop.

Sizes come from `ida-decompilation/manifest.csv`, the complete 17,760-row
Hex-Rays export, so a body is counted at its real extent rather than by a
guess about where the next function starts.

    python tools/build_closure.py            # write analysis/closure-extended.csv
    python tools/build_closure.py --check    # fail if the frozen copy drifts
    python tools/build_closure.py --report   # print the composition only
"""
from __future__ import annotations

import argparse
import csv
from collections import Counter, deque
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CALLGRAPH = ROOT / "analysis/hexrays-callgraph.csv"
LEGACY_CALLGRAPH = ROOT / "analysis/hexrays-callgraph-legacy.csv"
BOUNDARIES = ROOT / "analysis/closure-boundaries.csv"
VTABLES = ROOT / "analysis/rtti-vtables.csv"
AUTHORITATIVE = ROOT / "analysis/closure-authoritative.csv"
MANIFEST = ROOT / "ida-decompilation/manifest.csv"
OUT = ROOT / "analysis/closure-extended.csv"

# The menu entry point. Verified present in the IDA manifest at 5,895 bytes.
UI_ENTRY = 0x2A6C30

# A vtable slot seeds the UI closure when its decorated name contains one of
# these. They are the three naming schemes the payload actually uses for its own
# interface code: the free `ui::` namespace, the `UVKLog` logging/console
# classes, and `Interstellar::UI` where the Lua-facing buttons live.
UI_NAME_MARKERS = ("ui::", "UVKLog", "ImGuiConsole", "Interstellar::UI")


def load_one(path: Path, graph: dict[int, list[int]]) -> int:
    edges = 0
    with path.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            try:
                caller = int(row["caller_rva"], 0)
                callee = int(row["callee_rva"], 0)
            except (KeyError, TypeError, ValueError):
                continue
            graph.setdefault(caller, []).append(callee)
            edges += 1
    return edges


def load_callgraph() -> dict[int, list[int]]:
    """caller rva -> direct callee rvas, image-internal edges only.

    Both export generations are loaded: see the module docstring for why the
    union is the honest graph and not a convenience.
    """
    graph: dict[int, list[int]] = {}
    if not CALLGRAPH.is_file():
        raise SystemExit(f"missing {CALLGRAPH} (run tools/build_hexrays_callgraph.py)")
    named_edges = load_one(CALLGRAPH, graph)
    legacy_edges = 0
    if LEGACY_CALLGRAPH.is_file():
        legacy_edges = load_one(LEGACY_CALLGRAPH, graph)
    print(f"  call graph: {named_edges} named-export edges + "
          f"{legacy_edges} legacy edges")
    return graph


def load_sizes() -> dict[int, int]:
    sizes: dict[int, int] = {}
    with MANIFEST.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            try:
                sizes[int(row["rva"], 0)] = int(row["size"])
            except (KeyError, TypeError, ValueError):
                continue
    return sizes


def load_frozen() -> list[tuple[int, int]]:
    rows = []
    for line in BOUNDARIES.read_text(encoding="utf-8").splitlines():
        line = line.strip()
        if not line or line.startswith("#"):
            continue
        parts = line.split(",")
        if len(parts) < 2:
            continue
        try:
            rows.append((int(parts[0], 16), int(parts[1])))
        except ValueError:
            continue
    return rows


def load_ui_seeds() -> list[int]:
    """0x2A6C30 plus every RTTI vtable slot named as part of the UI."""
    seeds = [UI_ENTRY]
    if not VTABLES.is_file():
        return seeds
    seen = {UI_ENTRY}
    with VTABLES.open(newline="", encoding="utf-8") as handle:
        reader = csv.DictReader(handle)
        fields = reader.fieldnames or []
        # Header names are stable in this tree, but the file is regenerated by
        # tools/ida_dump_rtti.py, so resolve the two columns defensively.
        name_key = next((f for f in fields if f in ("class", "vtable_name",
                                                    "decorated", "name")), "class")
        rva_key = next((f for f in fields if f in ("slot_rva", "rva",
                                                   "target_rva")), "slot_rva")
        for row in reader:
            name = row.get(name_key) or ""
            if not any(marker in name for marker in UI_NAME_MARKERS):
                continue
            try:
                rva = int(row[rva_key], 0)
            except (KeyError, TypeError, ValueError):
                continue
            if rva and rva not in seen:
                seen.add(rva)
                seeds.append(rva)
    return seeds


def load_classes() -> dict[int, str]:
    classes: dict[int, str] = {}
    if not AUTHORITATIVE.is_file():
        return classes
    with AUTHORITATIVE.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            try:
                classes[int(row["rva"], 0)] = (row.get("classification")
                                                or row.get("class", ""))
            except (KeyError, TypeError, ValueError):
                continue
    return classes


def walk(graph: dict[int, list[int]], roots: list[int],
         sizes: dict[int, int]) -> set[int]:
    reached: set[int] = set()
    queue: deque[int] = deque(root for root in roots if root in sizes)
    while queue:
        rva = queue.popleft()
        if rva in reached:
            continue
        reached.add(rva)
        for callee in graph.get(rva, ()):
            if callee in sizes and callee not in reached:
                queue.append(callee)
    return reached


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    parser.add_argument("--report", action="store_true")
    arguments = parser.parse_args()

    graph = load_callgraph()
    frozen = load_frozen()
    # The frozen closure contains members that are not IDA functions (data
    # blobs and bodies inside .vmp), so its own recorded size is the fallback
    # and the manifest only overrides where it has a real extent.
    sizes = {rva: size for rva, size in frozen}
    sizes.update(load_sizes())
    frozen_rvas = {rva for rva, _ in frozen}
    ui_seeds = load_ui_seeds()

    priority_reach = walk(graph, sorted(frozen_rvas), sizes)
    ui_reach = walk(graph, ui_seeds, sizes)

    # Priority wins the label where a body is reachable from both, because the
    # frozen membership is a contract the rest of the tree already depends on.
    members: dict[int, str] = {rva: "priority" for rva in frozen_rvas}
    for rva in priority_reach:
        members.setdefault(rva, "priority")
    for rva in ui_reach:
        members.setdefault(rva, "ui")

    rows = sorted(members.items())
    rendered = ["rva,size,source"]
    for rva, source in rows:
        rendered.append(f"0x{rva:x},{sizes[rva]},{source}")
    text = "\n".join(rendered) + "\n"

    classes = load_classes()
    added = [rva for rva, source in rows if rva not in frozen_rvas]
    added_bytes = sum(sizes[rva] for rva in added)
    total_bytes = sum(sizes[rva] for rva, _ in rows)
    # The frozen total is the sum of its own recorded sizes, which is the number
    # every document in the tree quotes (769,963). The manifest extent is not
    # used here because a few closure members are not functions.
    frozen_bytes = sum(size for _, size in frozen)
    priority_extra = [rva for rva, source in rows
                      if source == "priority" and rva not in frozen_rvas]
    ui_only = [rva for rva, source in rows if source == "ui"]
    print(f"  reached from priority roots beyond the frozen rows: "
          f"{len(priority_extra)} members, "
          f"{sum(sizes[r] for r in priority_extra)} bytes")
    print(f"  reached only through the UI seeds: {len(ui_only)} members, "
          f"{sum(sizes[r] for r in ui_only)} bytes")

    def tally(rvas: list[int]) -> Counter:
        return Counter(classes.get(rva, "unclassified") for rva in rvas)

    print(f"frozen closure      {len(frozen_rvas):>5} members  {frozen_bytes:>9} bytes")
    print(f"extended closure    {len(rows):>5} members  {total_bytes:>9} bytes")
    print(f"added by the walk   {len(added):>5} members  {added_bytes:>9} bytes "
          f"({added_bytes / total_bytes:.1%} of the extended total)")
    print(f"  ui seeds: {len(ui_seeds)} (0x2A6C30 + RTTI slots named as UI)")
    print()
    print("added members by class:")
    for name, count in tally(added).most_common():
        print(f"  {name:<16} {count:>5}")
    print()
    cheat_added = sum(1 for rva in added if classes.get(rva) == "cheat")
    cheat_added_bytes = sum(sizes[rva] for rva in added
                            if classes.get(rva) == "cheat")
    print(f"cheat-classified among the added: {cheat_added} members, "
          f"{cheat_added_bytes} bytes")
    print(f"extended cheat bytes: "
          f"{sum(sizes[rva] for rva in rows if classes.get(rva) == 'cheat')} "
          f"across {sum(1 for rva in rows if classes.get(rva) == 'cheat')} members")

    if arguments.report:
        return 0

    if arguments.check:
        if not OUT.is_file():
            raise SystemExit(f"missing {OUT}")
        if OUT.read_text(encoding="utf-8") != text:
            raise SystemExit("closure-extended drift: the walk no longer "
                             "matches the frozen call graph")
        print(f"closure-extended verified: {len(rows)} members")
        return 0

    OUT.write_text(text, encoding="utf-8")
    written = OUT.relative_to(ROOT) if OUT.is_relative_to(ROOT) else OUT
    print(f"wrote {written}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
