#!/usr/bin/env python3
"""Classify the remaining unknown closure members by code locality.

189 members / 81,458 bytes had no classification from any source: no string
literal, no FLIRT match, no prior band guess. Reading their bodies by hand is
possible but does not scale, and the obvious alternative -- propagating labels
over the Hex-Rays call graph -- was measured and rejected. See the
`--what-changed` note at the bottom of this docstring for why.

What is left is locality. A static library linked into an image occupies a
contiguous region of `.text`, because the linker concatenates object files and
the objects from one library archive are adjacent. So a member's neighbours on
the same 64 KiB page are strong evidence about what library it came from.

This is measured, not assumed. `--holdout` re-predicts every already-classified
member from its neighbours alone and reports accuracy. On this image it
predicts 457 of 853 classified members at 94.31% accuracy. The confusion
matrix is dominated by `cheat -> crt-stl` (11 cases), which is the one direction
that would corrupt the scope table: labelling cheat code as vendored runtime
hides it from the recovery queue. That direction is vetoed outright -- a member
with any cheat-classified call-graph neighbour keeps its `unknown` label
regardless of what its page says.

Output: `analysis/closure-region.csv`, consumed by `reconcile_closure.py` as
the `inferred-region` tier, which ranks above the old `inferred-band` guess and
below anything that observed the member itself.

    python tools/classify_by_region.py
    python tools/classify_by_region.py --holdout
    python tools/classify_by_region.py --check
"""
from __future__ import annotations

import argparse
import csv
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
AUTHORITATIVE = ROOT / "analysis/closure-authoritative.csv"
CALLGRAPH = ROOT / "analysis/hexrays-callgraph.csv"
OUT = ROOT / "analysis/closure-region.csv"

PAGE = 0x10000

# A page contributes its own weight twice and each neighbour once: code either
# side of a page boundary belongs to the same region far more often than not.
OWN_WEIGHT = 2

# Assignment thresholds, chosen by the holdout sweep rather than by taste. At
# these values the holdout run predicts 457 members at 94.31% accuracy; raising
# either cuts predictions sharply without improving accuracy.
MIN_SHARE = 0.75
MIN_BYTE_SHARE = 0.60


class Body:
    __slots__ = ("rva", "size", "depth", "classification", "tier", "sources")

    def __init__(self, row: dict[str, str]) -> None:
        self.rva = int(row["rva"], 0)
        self.size = int(row["body_bytes"])
        self.depth = row.get("depth", "")
        self.classification = row["classification"]
        self.tier = row.get("tier", "")
        self.sources = row.get("sources", "")


def read_members(path: Path | None = None) -> list[Body]:
    with (path or AUTHORITATIVE).open(newline="", encoding="utf-8") as handle:
        return [Body(row) for row in csv.DictReader(handle)]


def read_callgraph() -> tuple[dict[int, set[int]], dict[int, set[int]]]:
    callees: dict[int, set[int]] = defaultdict(set)
    callers: dict[int, set[int]] = defaultdict(set)
    with CALLGRAPH.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            caller = int(row["caller_rva"], 16)
            callee = int(row["callee_rva"], 16)
            callees[caller].add(callee)
            callers[callee].add(caller)
    return callees, callers


def is_target(member: Body) -> bool:
    """A member this pass is allowed to classify.

    Members already carrying `inferred-region` are targets too, not evidence.
    Reading this file's own previous output as input made the pass and
    `reconcile_closure.py` circular: reconcile wrote the authoritative file
    region had produced, region then re-read it and found nothing left to
    classify, and the next reconcile lost all 98 assignments. Excluding
    region-derived members from both the target set and the evidence makes the
    pass idempotent, which is what `--check` needs it to be.
    """
    return (member.classification == "unknown"
            or member.tier == "inferred-region")


def class_pages(members: list[Body], exclude: int | None) -> tuple[
        dict[int, Counter], dict[int, Counter]]:
    """Page -> member-count and page -> byte-count, over classified members."""
    counts: dict[int, Counter] = defaultdict(Counter)
    sizes: dict[int, Counter] = defaultdict(Counter)
    for member in members:
        if is_target(member) or member.rva == exclude:
            continue
        page = member.rva // PAGE
        counts[page][member.classification] += 1
        sizes[page][member.classification] += member.size
    return counts, sizes


def predict(member: Body, counts: dict[int, Counter],
            sizes: dict[int, Counter]) -> tuple[str, float, float, int] | None:
    page = member.rva // PAGE
    votes: Counter = Counter()
    weight: Counter = Counter()
    for neighbour in (page - 1, page, page + 1):
        scale = OWN_WEIGHT if neighbour == page else 1
        for name, count in counts.get(neighbour, {}).items():
            votes[name] += count * scale
        for name, count in sizes.get(neighbour, {}).items():
            weight[name] += count * scale
    if not votes:
        return None
    winner = votes.most_common(1)[0][0]
    total = sum(votes.values())
    total_bytes = sum(weight.values())
    return (winner, votes[winner] / total, weight[winner] / total_bytes,
            len(votes))


def holdout(members: list[Body]) -> int:
    """Re-predict already-classified members from their neighbours alone.

    Excluding the member under test matters: its own class sits in the page
    counter, so leaving it in would score locality against itself.
    """
    targets = [m for m in members
               if not is_target(m)
               and m.tier in ("proof", "inferred-hexrays",
                              "inferred-evidence", "inferred-band")]
    correct = 0
    picked = 0
    confusion: Counter = Counter()
    for member in targets:
        counts, sizes = class_pages(members, exclude=member.rva)
        guess = predict(member, counts, sizes)
        if guess is None:
            continue
        name, share, byte_share, _ = guess
        if share < MIN_SHARE or byte_share < MIN_BYTE_SHARE:
            continue
        picked += 1
        if name == member.classification:
            correct += 1
        else:
            confusion[(member.classification, name)] += 1
    if picked == 0:
        print("holdout: nothing predicted")
        return 1
    print(f"holdout: predicted {picked} of {len(targets)} classified members, "
          f"{correct} correct = {correct / picked:.2%}")
    print("confusions (actual -> predicted):")
    for (actual, guess), count in confusion.most_common(10):
        print(f"  {actual:14s} -> {guess:14s} {count:4d}")
    return 0


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    parser.add_argument("--holdout", action="store_true")
    parser.add_argument("--authoritative", default=str(AUTHORITATIVE),
                        help="merge file to classify; defaults to the frozen one")
    parser.add_argument("--out", default=str(OUT))
    arguments = parser.parse_args()

    def resolve(value: str) -> Path:
        path = Path(value)
        return path if path.is_absolute() else ROOT / path

    authoritative = resolve(arguments.authoritative)
    out_path = resolve(arguments.out)
    members = read_members(authoritative)
    if arguments.holdout:
        return holdout(members)

    callees, callers = read_callgraph()
    by_rva = {m.rva: m for m in members}
    counts, sizes = class_pages(members, exclude=None)

    rows: list[str] = []
    assigned: Counter = Counter()
    assigned_bytes: Counter = Counter()
    vetoed: list[int] = []
    uncovered = 0
    for member in members:
        if not is_target(member):
            continue
        # The veto: any classified cheat neighbour in the call graph keeps this
        # member unknown. `cheat -> crt-stl` is 11 of the 26 holdout confusions
        # and the only one that would remove cheat bytes from the queue.
        neighbours = callers.get(member.rva, set()) | callees.get(member.rva, set())
        if any(by_rva.get(n) and by_rva[n].classification == "cheat"
               for n in neighbours):
            vetoed.append(member.rva)
            continue
        guess = predict(member, counts, sizes)
        if guess is None:
            uncovered += 1
            continue
        name, share, byte_share, distinct = guess
        if share < MIN_SHARE or byte_share < MIN_BYTE_SHARE:
            uncovered += 1
            continue
        evidence = (f"page share {share:.2f} bytes {byte_share:.2f} "
                    f"competing {distinct}")
        rows.append(f"0x{member.rva:x},{name},inferred-region,{evidence}\n")
        assigned[name] += 1
        assigned_bytes[name] += member.size

    rendered = ("rva,classification,tier,evidence\n" + "".join(rows))
    if arguments.check:
        if not out_path.is_file():
            raise SystemExit(f"missing {out_path}")
        if out_path.read_text(encoding="utf-8") != rendered:
            raise SystemExit("region classification drift")
        print(f"region classification unchanged: {len(rows)} members")
        return 0
    out_path.write_text(rendered, encoding="utf-8")

    unknowns = [m for m in members if is_target(m)]
    print(f"unknown members before: {len(unknowns)} "
          f"({sum(m.size for m in unknowns)} bytes)")
    print(f"assigned:              {len(rows)} "
          f"({sum(assigned_bytes.values())} bytes)")
    for name, count in assigned.most_common():
        print(f"  {name:14s} {count:4d} members {assigned_bytes[name]:7d} bytes")
    print(f"vetoed (cheat neighbour): {len(vetoed)}")
    print(f"no usable page evidence:  {uncovered}")
    print(f"remaining unknown:        {len(unknowns) - len(rows)} "
          f"({sum(m.size for m in unknowns) - sum(assigned_bytes.values())} bytes)")
    written = out_path.relative_to(ROOT) if out_path.is_relative_to(ROOT) else out_path
    print(f"wrote {written}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
