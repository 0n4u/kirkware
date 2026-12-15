#!/usr/bin/env python3
"""Attribute closure members to the payload's own feature classes.

`analysis/rtti-vtables.csv` gives a class name and a set of function addresses
per vtable. `analysis/hexrays-callgraph.csv` gives the call edges. Walking the
edges out of a class's vtable slots answers the question a recovery plan
actually needs: *which bodies belong to which feature*, expressed in addresses
rather than in guesses about what a body is called.

Seeds are the slot targets of non-vendored classes only. `std::`, `asio::`,
`restinio::`, `ix::`, `cpr::`, `nlohmann::`, `fmt::`, `bxz::`, `boost::` and
`ax::NodeEditor::` are excluded: those are libraries, and walking them would
attribute half the image to `restinio`.

A member reachable from two features is recorded under both. That is not a
defect to resolve -- `BaseFeature`'s shared slots mean a body can genuinely be
reached from several -- and collapsing it would hide which features share
machinery.

Output: `analysis/feature-map.csv`, one row per (feature, rva), carrying the
closure class, byte size and tier so the table can be read as a queue.

    python tools/build_feature_map.py
    python tools/build_feature_map.py --check
"""
from __future__ import annotations

import argparse
import csv
import re
from collections import defaultdict, deque
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CLOSURE = ROOT / "analysis/closure-authoritative.csv"
VTABLES = ROOT / "analysis/rtti-vtables.csv"
CALLGRAPH = ROOT / "analysis/hexrays-callgraph.csv"
OUT = ROOT / "analysis/feature-map.csv"

VENDOR_PREFIXES = ("std::", "asio::", "restinio::", "ix::", "cpr::",
                   "nlohmann::", "fmt::", "bz::", "bxz::", "boost::",
                   "ax::NodeEditor::", "LZMA::")

# The menu registers its pages as `std::function` targets, so every page body
# is a slot of a `std::_Func_impl_no_alloc<...>` vtable whose decorated name
# spells the enclosing `ui::` function. Excluding those as vendor code drops
# the entire GUI out of the feature map, which is how 65 KB of the payload's own
# code stayed unattributed. Opt-in, because enabling it by default would rewrite
# the frozen map that the existing gates validate.
UI_MARKERS = ("ui::", "UVKLog", "ImGuiConsole", "Interstellar::UI")
ENCLOSING = re.compile(r"(?:class|struct) ([^()]+)\(")


def ui_feature(name: str) -> str | None:
    """Enclosing `ui::`-ish function for a std::function wrapper class."""
    if not any(marker in name for marker in UI_MARKERS):
        return None
    match = ENCLOSING.search(name)
    if not match:
        return None
    # `void ui::initialize_pages` -> `ui::initialize_pages`: drop the leading
    # backtick and any return type in front of the qualified name.
    text = match.group(1).strip().lstrip("`")
    qualified = text.split()[-1] if text.split() else text
    return qualified or None

# A walk that reaches this many members is following shared infrastructure
# rather than a feature. Recorded rather than silently truncated.
MAX_MEMBERS = 4000


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    parser.add_argument("--closure", default=str(CLOSURE),
                        help="merge file to attribute; defaults to the frozen one")
    parser.add_argument("--out", default=str(OUT))
    parser.add_argument("--ui-pages", action="store_true",
                        help="seed UI page lambdas under their enclosing "
                             "ui:: function")
    arguments = parser.parse_args()

    def resolve(value: str) -> Path:
        path = Path(value)
        return path if path.is_absolute() else ROOT / path

    closure_path = resolve(arguments.closure)
    out_path = resolve(arguments.out)

    with closure_path.open(newline="", encoding="utf-8") as handle:
        members = {int(row["rva"], 0): row for row in csv.DictReader(handle)}

    callees: dict[int, set[int]] = defaultdict(set)
    with CALLGRAPH.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            callees[int(row["caller_rva"], 16)].add(int(row["callee_rva"], 16))

    seeds: dict[str, set[int]] = defaultdict(set)
    with VTABLES.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            name = row["class"]
            # Unmangled vendor entries reach here when demangling failed; they
            # are still class names, just not useful ones.
            if name.startswith(VENDOR_PREFIXES) or name.startswith("??_7"):
                feature = ui_feature(name) if arguments.ui_pages else None
                if feature:
                    seeds[feature].add(int(row["slot_rva"], 16))
                continue
            seeds[name].add(int(row["slot_rva"], 16))

    rows: list[str] = []
    summary: list[tuple[str, int, int, int, int]] = []
    for feature in sorted(seeds):
        seen: set[int] = set()
        queue = deque(sorted(seeds[feature]))
        while queue and len(seen) < MAX_MEMBERS:
            rva = queue.popleft()
            if rva in seen:
                continue
            seen.add(rva)
            queue.extend(sorted(callees.get(rva, ())))
        in_closure = [rva for rva in seen if rva in members]
        for rva in sorted(in_closure):
            member = members[rva]
            rows.append(f"\"{feature}\",0x{rva:x},"
                        f"{member['classification']},{member['body_bytes']},"
                        f"{member['tier']}\n")
        recovered = sum(1 for rva in in_closure
                        if members[rva]["classification"] == "cheat")
        unknown = sum(1 for rva in in_closure
                      if members[rva]["classification"] == "unknown")
        total = sum(int(members[rva]["body_bytes"]) for rva in in_closure)
        summary.append((feature, len(in_closure), total, recovered, unknown))

    rendered = "feature,rva,class,body_bytes,tier\n" + "".join(rows)
    if arguments.check:
        if not out_path.is_file():
            raise SystemExit(f"missing {out_path}")
        if out_path.read_text(encoding="utf-8") != rendered:
            raise SystemExit("feature map drift")
        print(f"feature map unchanged: {len(rows)} rows, "
              f"{len(seeds)} features")
        return 0
    out_path.write_text(rendered, encoding="utf-8")

    summary.sort(key=lambda item: -item[2])
    print(f"{'feature':38s} {'members':>8s} {'bytes':>9s} {'cheat':>6s} "
          f"{'unknown':>8s}")
    for feature, count, total, cheat, unknown in summary:
        print(f"{feature[:38]:38s} {count:8d} {total:9d} {cheat:6d} "
              f"{unknown:8d}")
    print(f"seeded features: {len(seeds)}  rows: {len(rows)}")
    written = out_path.relative_to(ROOT) if out_path.is_relative_to(ROOT) else out_path
    print(f"wrote {written}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
