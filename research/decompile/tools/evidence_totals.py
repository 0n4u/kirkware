#!/usr/bin/env python3
"""Derive the tree-wide recovery totals from the validation files themselves.

These numbers kept being wrong when they were remembered rather than counted:
a mutant tally was once reported as 75 when the files said 69, and a later
count said 313 when the true figure was higher, because three units record
their mutants under a different key and one records them per-function. Any
figure quoted in the plan document should come from here.

The shapes that exist in this tree, all of them legitimate:

  mutants_killed: [1, 2, 3, ...]        most units, a list of mutant numbers
  mutants_killed: {"sub": [1, 2], ...}  a unit covering several functions
  mutations: [{"name": ..., ...}, ...]  the three b64 units, one object each

  vectors / probes / searches: an int, or a dict of ints per function
  oracle_evaluations: an int                 the b64 units' vector count

A unit that matches none of these is reported rather than skipped, because a
unit whose evidence cannot be read is exactly the unit that would rot without
anyone noticing.

    python tools/evidence_totals.py            # print the totals
    python tools/evidence_totals.py --json      # machine-readable
"""
from __future__ import annotations

import argparse
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
UNITS = ROOT / "tests/utility-recovery"
VECTOR_KEYS = ("vectors", "probes", "searches", "oracle_evaluations")


def count_numbers(value: object) -> int:
    """Count mutants in whichever shape a unit recorded them."""
    if value is None:
        return 0
    if isinstance(value, int):
        return value
    if isinstance(value, list):
        return len(value)
    if isinstance(value, dict):
        return sum(count_numbers(item) for item in value.values())
    return 0


def count_vectors(blob: dict) -> int:
    total = 0
    for key in VECTOR_KEYS:
        total += count_numbers(blob.get(key))
    return total


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--json", action="store_true")
    arguments = parser.parse_args()

    units: list[dict] = []
    unreadable: list[str] = []
    for path in sorted(UNITS.glob("*_validation.json")):
        blob = json.loads(path.read_text(encoding="utf-8"))
        killed = count_numbers(blob.get("mutants_killed"))
        if killed == 0 and "mutations" in blob:
            killed = count_numbers(blob.get("mutations"))
        survived = count_numbers(blob.get("mutants_survived"))
        vectors = count_vectors(blob)
        if killed == 0 and vectors == 0:
            unreadable.append(path.name)
        units.append({"unit": path.name.replace("_validation.json", ""),
                      "vectors": vectors, "killed": killed,
                      "survived": survived})

    totals = {
        "units": len(units),
        "vectors": sum(unit["vectors"] for unit in units),
        "mutants_killed": sum(unit["killed"] for unit in units),
        "mutants_survived": sum(unit["survived"] for unit in units),
        "unreadable": unreadable,
    }

    if arguments.json:
        print(json.dumps({"totals": totals, "units": units}, indent=2))
        return 0

    for unit in units:
        print(f"  {unit['unit']:<40} {unit['vectors']:>7} vectors  "
              f"{unit['killed']:>3} killed  {unit['survived']:>2} survived")
    print()
    print(f"{totals['units']} mutation-gated units, "
          f"{totals['vectors']} vectors, "
          f"{totals['mutants_killed']} mutants killed, "
          f"{totals['mutants_survived']} survivors")
    if unreadable:
        print()
        print("evidence could not be read for: " + ", ".join(unreadable))
        return 1
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
