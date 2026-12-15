#!/usr/bin/env python3
"""Phase 0b, second pass: infer a class for closure members that carry no literal evidence.

The evidence pass (tools/classify_closure.py) labels a function only when it
references a literal that proves what it is. That settles 165 of 1,600
functions. The remaining 1,435 reference no matching literal -- 1,352 of them
reference no literal at all -- which is normal for small helpers and says
nothing about what they belong to.

This pass adds two inferences, and keeps them strictly separate from evidence:

  band    - a statically linked library occupies contiguous address space, so
            an unlabeled function whose nearest evidence-labeled neighbours on
            BOTH sides carry the same class, within MAX_GAP each way, is
            inferred to be that class
  callers - an unlabeled function whose evidence-labeled callers in the
            closure all carry the same class is inferred to be that class

A function is inferred only when at least one signal fires. Where both fire
and disagree, it stays unknown and is counted as a conflict -- disagreement is
reported, never averaged away.

Nothing here is proof. An inferred class is a reason to spend ten minutes
confirming a function is vendored before skipping it, not a reason to skip it
unchecked. Reads two generated CSVs, writes one. --check fails on drift.
"""
from __future__ import annotations

import argparse
import bisect
import csv
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
EVIDENCE = ROOT / "priority-data/closure-classification.csv"
GRAPH = ROOT / "priority-data/full-callgraph.csv"
OUT = ROOT / "priority-data/closure-classification-inferred.csv"
# Widest gap to an evidence-labelled neighbour that still counts as "nearby".
# 0x20000 is a little over the span of the larger identified ImGui band.
MAX_GAP = 0x20000


def load_evidence() -> list[dict]:
    with EVIDENCE.open(encoding="utf-8", newline="") as handle:
        rows = list(csv.DictReader(handle))
    for row in rows:
        row["rva_int"] = int(row["rva"], 16)
        row["body_bytes_int"] = int(row["body_bytes"])
    rows.sort(key=lambda row: row["rva_int"])
    return rows


def load_callers(closure: set[int]) -> dict[int, set[int]]:
    callers: dict[int, set[int]] = {}
    with GRAPH.open(encoding="utf-8", newline="") as handle:
        for row in csv.DictReader(handle):
            caller = int(row["caller_rva"], 16)
            callee = int(row["callee_rva"], 16)
            if caller in closure and callee in closure:
                callers.setdefault(callee, set()).add(caller)
    return callers


def band_inference(rows: list[dict]) -> dict[int, str]:
    labelled = [(row["rva_int"], row["classification"]) for row in rows
                if row["classification"] != "unknown"]
    addresses = [address for address, _ in labelled]
    classes = [label for _, label in labelled]
    out: dict[int, str] = {}
    for row in rows:
        if row["classification"] != "unknown":
            continue
        rva = row["rva_int"]
        position = bisect.bisect_left(addresses, rva)
        if position == 0 or position >= len(addresses):
            continue
        left_address, left_class = addresses[position - 1], classes[position - 1]
        right_address, right_class = addresses[position], classes[position]
        if left_class != right_class:
            continue
        if rva - left_address > MAX_GAP or right_address - rva > MAX_GAP:
            continue
        out[rva] = left_class
    return out


def caller_inference(rows: list[dict], callers: dict[int, set[int]]) -> dict[int, str]:
    label_of = {row["rva_int"]: row["classification"] for row in rows}
    out: dict[int, str] = {}
    for row in rows:
        if row["classification"] != "unknown":
            continue
        rva = row["rva_int"]
        seen = {label_of.get(caller) for caller in callers.get(rva, ())}
        seen.discard("unknown")
        seen.discard(None)
        if len(seen) == 1:
            out[rva] = seen.pop()
    return out


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    rows = load_evidence()
    closure = {row["rva_int"] for row in rows}
    callers = load_callers(closure)
    band = band_inference(rows)
    caller = caller_inference(rows, callers)

    conflicts = 0
    lines = ["rva,depth,body_bytes,classification,source,basis\n"]
    tally: dict[tuple[str, str], list[int]] = {}
    for row in rows:
        rva = row["rva_int"]
        label = row["classification"]
        source, basis = ("evidence", row["evidence"]) if label != "unknown" else ("", "")
        if label == "unknown":
            from_band = band.get(rva)
            from_callers = caller.get(rva)
            if from_band and from_callers and from_band != from_callers:
                conflicts += 1
                source, basis = "", "conflict"
            elif from_band or from_callers:
                label = from_band or from_callers
                source = "inferred"
                basis = "+".join(part for part, hit in
                                 (("band", from_band), ("callers", from_callers)) if hit)
            else:
                source = ""
        if label == "unknown":
            source = source or ""
        escaped = basis.replace('"', '""')
        lines.append(f'{row["rva"]},{row["depth"]},{row["body_bytes"]},'
                     f'{label},{source},"{escaped}"\n')
        tally.setdefault((label, source), []).append(row["body_bytes_int"])
    text = "".join(lines)

    if arguments.check:
        if not OUT.is_file():
            raise SystemExit(f"missing {OUT}")
        if OUT.read_text(encoding="utf-8") != text:
            raise SystemExit("closure inference drift")
        print(f"closure inference verified: {len(rows)} functions")
        return 0

    OUT.write_text(text, encoding="utf-8")
    total = sum(row["body_bytes_int"] for row in rows)
    print(f"closure functions: {len(rows)}  ({total} bytes)")
    print(f"band inferences:   {len(band)}")
    print(f"caller inferences: {len(caller)}")
    print(f"conflicts left unknown: {conflicts}")
    print()
    print(f"{'class':<9}{'source':<10}{'functions':>10}{'bytes':>9}{'share':>8}")
    for label in ("cheat", "imgui", "runtime", "unknown"):
        for source in ("evidence", "inferred", ""):
            sizes = tally.get((label, source), [])
            if not sizes:
                continue
            share = sum(sizes) / total * 100 if total else 0.0
            print(f"{label:<9}{source or '-':<10}{len(sizes):>10}{sum(sizes):>9}{share:>7.1f}%")
    print()
    print("Inference is not evidence. Confirm a function is vendored before skipping it.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
