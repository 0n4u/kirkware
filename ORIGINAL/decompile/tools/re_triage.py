#!/usr/bin/env python3
"""Bulk triage of every closure member in the active payload image.

The recovery programme schedules work by eye. That worked when there were ten
candidates and stopped working at 1,600: of those, 875 are still classified
"unknown", which is 358,645 bytes -- more than the cheat, runtime and imgui
classes combined. Until those are ranked nobody can say what "next" means.

This does not recover anything and proves nothing about behaviour. It measures
every member from the frozen bytes and sorts them by how cheap the *harness* is
going to find it, which is the only cost that actually varies between units:

  * size, instruction count, and whether the body disassembles cleanly
  * how many direct calls it makes and how many of those land on another
    closure member, on a non-member, or nowhere
  * how many indirect calls and jumps it makes -- each one is an edge the
    closure cannot resolve, and 12,901 of them exist tree-wide
  * whether it is a leaf, a thunk, or a wrapper around a single callee
  * whether an identical body already exists elsewhere (byte-identical twins
    can share one unit, so the second one costs nothing)
  * whether it is already recovered, and by which unit

The score is deliberately simple and printed alongside its inputs, so a
disagreement is arguable rather than mysterious. Lower is cheaper.

    python tools/re_triage.py                 # write analysis/triage.csv
    python tools/re_triage.py --check         # fail if the frozen copy drifts
    python tools/re_triage.py --top 40        # print the cheapest 40 rows

The CSV is frozen in the tree so a later run that changes it is a diff, not a
silent resequencing.
"""
from __future__ import annotations

import argparse
import csv
import glob
import hashlib
import json
from collections import Counter, defaultdict
from pathlib import Path

import capstone

ROOT = Path(__file__).resolve().parents[1]
IMAGE = ROOT / "payload/active-image-b1.bin"
BOUNDARIES = ROOT / "analysis/closure-boundaries.csv"
CLASSIFICATION = ROOT / "priority-data/closure-classification.csv"
UNITS = ROOT / "tests/utility-recovery"
OUT = ROOT / "analysis/triage.csv"

# A unit body longer than this is not a "cheap leaf" no matter how few edges it
# has: the oracle fixture for it is large and the mutants get expensive.
CHEAP_BYTES = 200
CHEAP_INSTRUCTIONS = 120
# Every indirect edge costs a symbolic or dynamic resolution attempt, so they
# dominate the score rather than being one term among many.
INDIRECT_WEIGHT = 40
# A call that leaves the closure means the unit needs an extra co-executed or
# hooked body, which is real work per callee.
EXTERNAL_CALL_WEIGHT = 12


def read_boundaries() -> list[tuple[int, int]]:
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


def read_classification() -> dict[int, str]:
    out: dict[int, str] = {}
    if not CLASSIFICATION.is_file():
        return out
    for line in CLASSIFICATION.read_text(encoding="utf-8").splitlines():
        parts = line.split(",")
        if len(parts) >= 4 and parts[0].startswith("0x"):
            try:
                out[int(parts[0], 16)] = parts[3].strip()
            except ValueError:
                continue
    return out


def read_recovered() -> dict[int, str]:
    """rva -> unit name, from the validation files that gate them."""
    out: dict[int, str] = {}
    for path in glob.glob(str(UNITS / "*_validation.json")):
        try:
            blob = json.loads(Path(path).read_text(encoding="utf-8"))
        except (OSError, ValueError):
            continue
        rva = blob.get("rva")
        if not isinstance(rva, str):
            continue
        try:
            out[int(rva, 16)] = Path(path).stem.replace("_validation", "")
        except ValueError:
            continue
    return out


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    parser.add_argument("--top", type=int, default=0)
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    members = read_boundaries()
    starts = {rva for rva, _ in members}
    classification = read_classification()
    recovered = read_recovered()

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    md.detail = True

    rows = []
    twins: dict[str, list[int]] = defaultdict(list)
    undecodable = 0
    for rva, size in members:
        body = image[rva:rva + size]
        if len(body) != size:
            continue
        digest = hashlib.sha256(body).hexdigest()
        twins[digest].append(rva)

        instructions = 0
        directed: list[int] = []
        indirect = 0
        calls = 0
        jmps = 0
        returns = 0
        branches = 0
        covered = 0
        fp = 0
        for instruction in md.disasm(body, rva):
            instructions += 1
            covered = (instruction.address - rva) + instruction.size
            mnemonic = instruction.mnemonic
            if mnemonic.startswith("ret"):
                returns += 1
            if mnemonic == "call":
                calls += 1
                operand = instruction.operands[0]
                if operand.type == capstone.x86.X86_OP_IMM:
                    directed.append(operand.imm)
                else:
                    indirect += 1
            elif mnemonic.startswith("j"):
                if mnemonic == "jmp":
                    jmps += 1
                    operand = instruction.operands[0]
                    if operand.type != capstone.x86.X86_OP_IMM:
                        indirect += 1
                else:
                    branches += 1
            if instruction.mnemonic.startswith("v") and (
                    "ss" in instruction.mnemonic or "sd" in instruction.mnemonic
                    or "ps" in instruction.mnemonic):
                fp += 1
        if instructions == 0 or covered < size * 0.98:
            undecodable += 1

        inside = sum(1 for target in directed if target in starts)
        outside = len(directed) - inside
        callees = len(set(directed))
        leaf = calls == 0
        thunk = instructions <= 6 and (jmps or returns) and calls <= 1
        wrapper = calls == 1 and instructions <= 24

        score = size
        score += INDIRECT_WEIGHT * indirect
        score += EXTERNAL_CALL_WEIGHT * outside
        score += max(0, size - CHEAP_BYTES)
        score += 4 * max(0, instructions - CHEAP_INSTRUCTIONS)
        if not leaf:
            score += 10
        if rva in recovered:
            score = -1          # already paid for; never schedule again

        rows.append({
            "rva": f"0x{rva:x}",
            "size": size,
            "class": classification.get(rva, ""),
            "recovered": recovered.get(rva, ""),
            "instructions": instructions,
            "calls": calls,
            "callees": callees,
            "calls_inside": inside,
            "calls_outside": outside,
            "indirect": indirect,
            "leaf": int(leaf),
            "thunk": int(thunk),
            "wrapper": int(wrapper),
            "returns": returns,
            "branches": branches,
            "fp_ops": fp,
            "clean_decode": int(instructions > 0 and covered >= size * 0.98),
            "sha256": digest,
            "score": score,
        })

    rows.sort(key=lambda row: (row["score"], row["size"]))
    fields = list(rows[0].keys())
    buffer = [",".join(fields)]
    for row in rows:
        buffer.append(",".join(str(row[name]) for name in fields))
    rendered = "\n".join(buffer) + "\n"

    if arguments.check:
        if not OUT.is_file():
            raise SystemExit(f"missing {OUT}")
        if OUT.read_text(encoding="utf-8") != rendered:
            raise SystemExit("triage drift: the frozen analysis no longer "
                             "matches the image or the boundaries")
        print(f"triage verified: {len(rows)} closure members")
        return 0

    OUT.write_text(rendered, encoding="utf-8")

    classes = Counter(row["class"] or "unclassified" for row in rows)
    unknown = [row for row in rows if row["class"] != "cheat"]
    unknown_leaf = sum(1 for row in unknown if row["leaf"])
    unknown_thunk = sum(1 for row in unknown if row["thunk"])
    unknown_bytes = sum(row["size"] for row in unknown)
    glue_bytes = sum(row["size"] for row in unknown
                     if row["thunk"] or row["leaf"])
    # The work that can plausibly be cheat logic: not leaves, not thunks, not
    # already classified as runtime or vendored.
    body = [row for row in rows if not row["leaf"] and not row["thunk"]]
    body_bytes = sum(row["size"] for row in body)
    body_indirect = sum(row["indirect"] for row in body)
    dup_groups = [group for group in twins.values() if len(group) > 1]
    dup_bytes = sum(sum(next(r["size"] for r in rows if r["rva"] == f"0x{a:x}")
                         for a in group) for group in dup_groups)
    print(f"wrote {OUT.name}: {len(rows)} closure members")
    print(f"  classes: {dict(classes)}")
    print(f"  not classified as cheat: {len(unknown)} members, "
          f"{unknown_bytes} bytes")
    print(f"    of those, leaves {unknown_leaf} and thunks {unknown_thunk}, "
          f"together {glue_bytes} bytes")
    print(f"  members that are neither leaf nor thunk: {len(body)}, "
          f"{body_bytes} bytes, {body_indirect} indirect edges")
    print(f"  byte-identical twin groups: {len(dup_groups)} covering "
          f"{sum(len(g) for g in dup_groups)} members ({dup_bytes} bytes)")
    print(f"  bodies that did not decode cleanly: {undecodable}")
    print(f"  already recovered: {sum(1 for row in rows if row['recovered'])}")
    print(f"  total indirect edges in the closure: "
          f"{sum(row['indirect'] for row in rows)}")

    if arguments.top:
        print()
        print(f"{'rva':>10} {'size':>6} {'insn':>5} {'ind':>4} {'out':>4} "
              f"{'leaf':>4} {'class':<12} {'score':>6}")
        for row in [r for r in rows if r["score"] >= 0][:arguments.top]:
            print(f"{row['rva']:>10} {row['size']:>6} {row['instructions']:>5} "
                  f"{row['indirect']:>4} {row['calls_outside']:>4} "
                  f"{row['leaf']:>4} {(row['class'] or '-'):<12} "
                  f"{row['score']:>6}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
