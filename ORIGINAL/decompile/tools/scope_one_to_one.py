#!/usr/bin/env python3
"""Derive the real size of the feature-equivalence work set.

Reads the priority call graph and the full function index and reports, in
re-derivable numbers, how much of the payload is cheat logic reachable from
the 28 labeled priority entry points versus library/runtime code that is
catalogued but not part of any feature. Pure analysis: reads two CSVs and a
JSON, writes nothing, executes nothing.

Use --json for machine-readable output.
"""
from __future__ import annotations

import argparse
import csv
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
GRAPH = ROOT / "priority-data/priority-callgraph.csv"
INDEX = ROOT / "priority-data/functions-index.csv"
PRIORITY = ROOT / "priority-data/priority-rvas.json"


def load_index() -> dict[int, dict]:
    rows: dict[int, dict] = {}
    with INDEX.open(encoding="utf-8", newline="") as handle:
        for row in csv.DictReader(handle):
            rva = int(row["rva"], 16)
            rows[rva] = {
                "name": row["name"],
                "body_bytes": int(row["body_bytes"] or 0),
                "has_assembly": row["has_assembly"] == "True",
                "has_pseudocode": row["has_ghidra_pseudocode"] == "True",
                "annotation": row["annotation"],
                "strings": row["strings"],
            }
    return rows


def load_graph() -> list[tuple[int, int, int]]:
    edges = []
    with GRAPH.open(encoding="utf-8", newline="") as handle:
        for row in csv.DictReader(handle):
            edges.append((int(row["caller_rva"], 16), int(row["callee_rva"], 16),
                          int(row["observed_direct_call_count"] or 0)))
    return edges


def closure(seeds: set[int], edges: list[tuple[int, int, int]]) -> tuple[set[int], int]:
    """Transitive closure over the recorded edges, plus the depth reached."""
    out = dict.fromkeys(edges and [] or [])
    adjacency: dict[int, list[int]] = {}
    for caller, callee, _ in edges:
        adjacency.setdefault(caller, []).append(callee)
    reached = set(seeds)
    frontier = set(seeds)
    depth = 0
    while frontier:
        nxt: set[int] = set()
        for rva in frontier:
            for callee in adjacency.get(rva, ()):
                if callee not in reached:
                    reached.add(callee)
                    nxt.add(callee)
        if nxt:
            depth += 1
        frontier = nxt
    del out
    return reached, depth


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--json", action="store_true")
    arguments = parser.parse_args()

    index = load_index()
    edges = load_graph()
    seeds = {int(entry["rva"], 16) for entry in json.loads(PRIORITY.read_text(encoding="utf-8"))}

    callers = {caller for caller, _, _ in edges}
    callees = {callee for _, callee, _ in edges}
    reached, depth = closure(seeds, edges)
    known = {rva for rva in reached if rva in index}
    unknown = sorted(reached - known)

    def total_bytes(group):
        return sum(index[rva]["body_bytes"] for rva in group if rva in index)

    annotated = {rva for rva in known if index[rva]["annotation"]}
    with_pseudocode = {rva for rva in known if index[rva]["has_pseudocode"]}
    with_strings = {rva for rva in known if index[rva]["strings"]}

    report = {
        "index_functions": len(index),
        "index_body_bytes": total_bytes(index),
        "index_with_pseudocode": sum(1 for row in index.values() if row["has_pseudocode"]),
        "graph_edges": len(edges),
        "graph_callers": len(callers),
        "graph_callees": len(callees),
        "graph_depth_from_seeds": depth,
        "graph_callees_that_are_also_callers": len(callees & callers),
        "priority_seeds": len(seeds),
        "closure_functions": len(reached),
        "closure_in_index": len(known),
        "closure_missing_from_index": unknown,
        "closure_body_bytes": total_bytes(known),
        "closure_annotated": len(annotated),
        "closure_with_pseudocode": len(with_pseudocode),
        "closure_with_config_strings": len(with_strings),
        "closure_share_of_index_functions": round(len(known) / len(index), 4),
        "closure_share_of_index_bytes": round(total_bytes(known) / total_bytes(index), 4),
        "note": ("The recorded graph holds direct calls observed from the priority "
                 "entry points only; depth 1 means no callee's own callees were "
                 "catalogued, so the closure is a lower bound on the work set."),
    }

    if arguments.json:
        print(json.dumps(report, indent=2))
        return 0

    print(f"function index:            {report['index_functions']} functions, "
          f"{report['index_body_bytes']} body bytes")
    print(f"  with Ghidra pseudocode:  {report['index_with_pseudocode']}")
    print(f"priority call graph:       {report['graph_edges']} edges, "
          f"{report['graph_callers']} distinct callers, {report['graph_callees']} distinct callees")
    print(f"  callees also callers:    {report['graph_callees_that_are_also_callers']} "
          f"(depth reached from seeds: {report['graph_depth_from_seeds']})")
    print(f"priority seeds:            {report['priority_seeds']}")
    print(f"closure from seeds:        {report['closure_functions']} functions "
          f"({report['closure_in_index']} present in the index)")
    if unknown:
        print(f"  not in index:            {', '.join(hex(rva) for rva in unknown)}")
    print(f"  body bytes:              {report['closure_body_bytes']}")
    print(f"  annotated:               {report['closure_annotated']}")
    print(f"  with pseudocode:         {report['closure_with_pseudocode']}")
    print(f"  carrying config strings: {report['closure_with_config_strings']}")
    print(f"share of indexed functions: {report['closure_share_of_index_functions'] * 100:.2f}%")
    print(f"share of indexed bytes:     {report['closure_share_of_index_bytes'] * 100:.2f}%")
    print(report["note"])
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
