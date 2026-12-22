#!/usr/bin/env python3
"""Propagate library identity along the call graph to reach the literal-poor tail.

What this is for. Literal evidence in `classify_from_hexrays.py` identifies 192
of 1,600 closure members and stops there. The remaining ~800 have no
discriminating string at all: they are leaf helpers and internal STL bodies
whose only visible feature is what they call. Exact-byte FLIRT signatures from
this machine's MSVC 14.44 could not help -- a rebuild against the payload
renamed 1 of 14,954 bodies, so the payload was built with a different toolset
and the patterns simply do not occur in it.

The call graph is the handle that survives a toolchain change, because it says
what a body *does* rather than what bytes it contains. `analysis/
hexrays-callgraph.csv` has 49,650 internal edges recovered from the decompiler
output, and the image's hubs are already named in `analysis/known-symbols.csv`
(`std::string::~string` with 2,106 callers, `operator delete` with 1,617,
`memmove` with 933).

The rule is deliberately conservative, because a symbol table built on a guess
poisons every later conclusion:

  * a member must have at least `--min-callees` named callees; a body with one
    callee is as likely to be a cheat thunk as an STL one;
  * **every** named callee must agree on one family. A body calling both an STL
    helper and a cheat function is not evidence of either, and is left alone;
  * unnamed callees are ignored rather than counted against a body, since the
    whole point is to reach members whose callees are themselves unnamed;
  * a callee with more than `--universal-degree` callers does not vote. This is
    the rule that keeps the pass honest. `operator new`, `memcpy` and the
    `std::string` destructor thunk are called by 697, 933 and 2106 bodies
    respectively -- cheat code allocates and copies too -- so a body whose only
    named callees are those would otherwise be labelled `crt-stl` for the act of
    having allocated memory. Universal helpers are excluded from the vote
    entirely, which is why the surviving count is much smaller than the
    unfiltered one and why it can be trusted.

Rows are written with tier `inferred-callee`, never `identified`, so the two
kinds of evidence stay separable in the CSV and nothing downstream can mistake
a propagation for a proof.

    python tools/propagate_classification.py
"""
from __future__ import annotations

import argparse
import csv
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CLASSIFICATION = ROOT / "analysis/hexrays-classification.csv"
CALLGRAPH = ROOT / "analysis/hexrays-callgraph.csv"
SYMBOLS = ROOT / "analysis/known-symbols.csv"
OUT = ROOT / "analysis/closure-propagation.csv"


def load_classes() -> dict[int, tuple[str, str]]:
    """RVA -> (category, tier) for closure members."""
    classes: dict[int, tuple[str, str]] = {}
    with CLASSIFICATION.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            try:
                rva = int(row["rva"], 0)
            except (KeyError, TypeError, ValueError):
                continue
            classes[rva] = (row["category"], row["tier"])
    return classes


def load_edges() -> dict[int, set[int]]:
    graph: dict[int, set[int]] = defaultdict(set)
    with CALLGRAPH.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            try:
                caller = int(row["caller_rva"], 0)
                callee = int(row["callee_rva"], 0)
            except (KeyError, TypeError, ValueError):
                continue
            graph[caller].add(callee)
    return graph


def load_symbols() -> dict[int, str]:
    """RVA -> family, from the known-symbols subsystem column."""
    families: dict[int, str] = {}
    if not SYMBOLS.is_file():
        return families
    with SYMBOLS.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            subsystem = (row.get("subsystem") or "").strip()
            if not subsystem:
                continue
            try:
                families[int(row["rva"], 0)] = subsystem
            except (KeyError, TypeError, ValueError):
                continue
    return families


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--min-callees", type=int, default=2,
                        help="named callees a body needs before it is read")
    parser.add_argument("--universal-degree", type=int, default=200,
                        help="caller count above which a callee is too common "
                             "to be evidence of anything")
    parser.add_argument("--out", default=str(OUT))
    arguments = parser.parse_args()

    for required in (CLASSIFICATION, CALLGRAPH):
        if not required.is_file():
            raise SystemExit(f"missing {required}")

    classes = load_classes()
    graph = load_edges()
    families = load_symbols()

    # In-degree decides universality, so it has to come from the whole image
    # rather than from the closure: a helper is universal because 900 bodies
    # call it, and most of those bodies are not closure members.
    indegree: Counter[int] = Counter()
    for callees in graph.values():
        for callee in callees:
            indegree[callee] += 1
    universal = {rva for rva, count in indegree.items()
                 if count > arguments.universal_degree}

    rows: list[str] = []
    proposed: Counter[str] = Counter()
    rejected: Counter[str] = Counter()
    unresolved = 0
    hub_only = 0

    already_named = 0
    for rva, (category, tier) in sorted(classes.items()):
        if category != "unknown":
            continue
        # A member the symbol table already names is not waiting on a vote; its
        # identity comes from better evidence than its callee set.
        if rva in families:
            already_named += 1
            continue
        votes: Counter[str] = Counter()
        named = 0
        voted = 0
        for callee in graph.get(rva, ()):
            family = families.get(callee)
            if family is None:
                continue
            named += 1
            if callee in universal:
                continue
            voted += 1
            votes[family] += 1
        if voted == 0 and named:
            hub_only += 1
            continue
        if voted < arguments.min_callees:
            unresolved += 1
            continue
        if len(votes) != 1:
            # Disagreement is a fact about the body, not a tie to break.
            rejected["callees-disagree"] += 1
            continue
        family = next(iter(votes))
        proposed[family] += 1
        rows.append(f"0x{rva:x},inferred-callee,{family},{named}\n")

    out = Path(arguments.out)
    if not out.is_absolute():
        out = ROOT / out
    out.write_text("rva,tier,category,named_callees\n" + "".join(rows),
                   encoding="utf-8")

    print(f"closure members: {len(classes)}")
    still_unknown = sum(1 for c, _t in classes.values() if c == "unknown")
    print(f"unknown before propagation: {still_unknown}")
    print(f"resolved by named callees: {len(rows)}")
    for family, count in proposed.most_common():
        print(f"  {family}: {count}")
    print(f"left unknown (too few discriminating callees): {unresolved}")
    print(f"left unknown (only universal callees, e.g. operator new): {hub_only}")
    for reason, count in rejected.most_common():
        print(f"  rejected, {reason}: {count}")
    print(f"universal callees excluded from voting: {len(universal)}")
    print(f"skipped, already named in the symbol table: {already_named}")
    print(f"wrote {out}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
