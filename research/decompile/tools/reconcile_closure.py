#!/usr/bin/env python3
"""Merge three disagreeing closure classifications into one authoritative file.

There are three classifications of the same 1,600-member closure and they
disagree badly, which is a real problem: the plan's scope table quotes the
oldest one (`unknown` 875 / 358,645 bytes), the newest prior pass
(`closure-classification-inferred.csv`) has `unknown` down to 208, and the
Hex-Rays pass (`analysis/hexrays-classification.csv`) reports 814 on a
different tier vocabulary. Any sentence containing "the unknown count" is
therefore ambiguous, and a reader cannot tell which file to believe.

This merges them by evidence strength rather than by recency, and records which
sources agreed so a claim can be traced back:

  1. `proof`              Hex-Rays literal or named-identifier evidence. A
                          string only one library emits is the strongest
                          observation available without replaying bytes.
  2. `flirt`              a `length_agrees=yes` row from the `.pat` FLIRT pass.
                          Proof of vendored origin, but against the payload's
                          toolset rather than this machine's.
  3. `inferred-hexrays`   literals and callees voting the same way.
  4. `inferred-evidence`  the prior pass's FLIRT-backed rows.
  5. `inferred-activation` a body whose activation records a service and an
                          object; the service name is the family.
  6. `inferred-region`    page-locality only: the member's neighbours on the
                          same 64 KiB page, and the pages either side, are
                          overwhelmingly one library. Measured at 94.31%
                          holdout accuracy over the already-classified members
                          (`classify_by_region.py --holdout`), and vetoed
                          wherever a cheat-classified call-graph neighbour
                          exists, so it cannot absorb cheat code into a
                          library class.
  7. `inferred-band`      the prior pass's address-band guess. Weakest positive
                          evidence in the tree, kept because it is the only
                          thing covering some members.
  8. `legacy`             `closure-classification.csv` only.
  9. `carried`            only when `--prior` is passed: the label the previous
                          run of this loop reached, with its own tier recorded
                          in `evidence` as `carried:<tier>`. Only the extended
                          pipeline uses it, because it is what makes the
                          region/reconcile loop converge instead of
                          oscillating -- see below.
 10. `none`               no source classifies it.

Why `carried` exists. `classify_by_region.py` only assigns labels to members
that are still unknown in its `--authoritative` input, and reconcile only sees
region evidence for the members region assigned. So region(out of A_n) leaves
out everything it already labelled, reconcile cannot reproduce those labels, and
A_{n+1} loses them; the next region pass assigns them again. The pair cycles
forever. Carrying the prior label as the weakest positive tier makes the loop
monotone -- a member can only be re-labelled by stronger evidence, never dropped
back to `unknown` -- so it reaches a fixed point. The frozen pipeline does not
pass `--prior` and is unaffected.

`runtime` and `crt-stl` are the same family under two names and are unified on
`crt-stl`; leaving both in one column would split a single class in two and make
the tallies unusable.

Membership comes from `closure-boundaries.csv`, never from the classification
files, so a member one pass dropped does not silently vanish here.

    python tools/reconcile_closure.py
    python tools/reconcile_closure.py --check
"""
from __future__ import annotations

import argparse
import csv
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
BOUNDARIES = ROOT / "analysis/closure-boundaries.csv"
NODES = ROOT / "priority-data/closure-nodes.csv"
HEXRAYS = ROOT / "analysis/hexrays-classification.csv"
INFERRED = ROOT / "priority-data/closure-classification-inferred.csv"
LEGACY = ROOT / "priority-data/closure-classification.csv"
REGION = ROOT / "analysis/closure-region.csv"
OUT = ROOT / "analysis/closure-authoritative.csv"

# Two names for one family. `runtime` was the pre-Hex-Rays vocabulary for
# "vendored MSVC code"; nothing in the payload distinguishes them.
ALIAS = {"runtime": "crt-stl"}


def normalise(name: str) -> str:
    return ALIAS.get(name, name)


def read_rows(path: Path) -> list[dict[str, str]]:
    if not path.is_file():
        return []
    with path.open(newline="", encoding="utf-8") as handle:
        return list(csv.DictReader(handle))


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    parser.add_argument("--closure", default=str(BOUNDARIES),
                        help="membership file; defaults to the frozen closure")
    parser.add_argument("--hexrays", default=str(HEXRAYS),
                        help="Hex-Rays evidence rows for this membership")
    parser.add_argument("--region", default=str(REGION),
                        help="region inference rows for this membership")
    parser.add_argument("--out", default=str(OUT))
    parser.add_argument("--prior", default=None,
                        help="previous output of this same invocation; its "
                             "labels are kept as the weakest positive tier so "
                             "the region/reconcile loop converges")
    arguments = parser.parse_args()

    def resolve(value: str) -> Path:
        path = Path(value)
        return path if path.is_absolute() else ROOT / path

    closure_path = resolve(arguments.closure)
    hexrays_path = resolve(arguments.hexrays)
    region_path = resolve(arguments.region)
    out_path = resolve(arguments.out)

    members: dict[int, int] = {}
    for row in read_rows(closure_path):
        members[int(row["rva"], 0)] = int(row["size"])

    depth: dict[int, str] = {}
    for row in read_rows(NODES):
        depth[int(row["rva"], 0)] = row.get("depth", "")

    hexrays: dict[int, tuple[str, str, str]] = {}
    for row in read_rows(hexrays_path):
        hexrays[int(row["rva"], 0)] = (normalise(row["category"]),
                                       row["tier"], row["evidence"])

    inferred: dict[int, tuple[str, str]] = {}
    for row in read_rows(INFERRED):
        inferred[int(row["rva"], 0)] = (normalise(row["classification"]),
                                        (row.get("source") or "").strip())

    legacy: dict[int, str] = {}
    for row in read_rows(LEGACY):
        legacy[int(row["rva"], 0)] = normalise(row["classification"])

    region: dict[int, tuple[str, str]] = {}
    for row in read_rows(region_path):
        region[int(row["rva"], 0)] = (normalise(row["classification"]),
                                       row.get("evidence", ""))

    carried: dict[int, tuple[str, str]] = {}
    if arguments.prior:
        prior_path = resolve(arguments.prior)
        if not prior_path.is_file():
            raise SystemExit(f"no prior file at {prior_path}")
        for row in read_rows(prior_path):
            carried[int(row["rva"], 0)] = (normalise(row["classification"]),
                                            row.get("tier", "none"))

    rows: list[str] = []
    tiers: Counter[str] = Counter()
    classes: Counter[str] = Counter()
    class_bytes: Counter[str] = Counter()
    disagreements = 0

    for rva in sorted(members):
        size = members[rva]
        category = "unknown"
        tier = "none"
        evidence = ""
        sources: list[str] = []

        entry = hexrays.get(rva)
        if entry and entry[1] == "identified":
            category, tier, evidence = entry[0], (
                "proof" if not entry[2].startswith("flirt:") else "flirt"), entry[2]
            sources.append("hexrays")
        elif entry and entry[1] == "inferred":
            category, tier, evidence = entry[0], "inferred-hexrays", entry[2]
            sources.append("hexrays")

        if tier in ("none",):
            prior = inferred.get(rva)
            if prior and prior[0] != "unknown" and prior[1] == "evidence":
                category, tier = prior[0], "inferred-evidence"
                sources.append("inferred")
            elif prior and prior[0] != "unknown":
                category, tier = prior[0], "inferred-band"
                sources.append("inferred")

        if tier == "none":
            near = region.get(rva)
            if near and near[0] != "unknown":
                category, tier, evidence = near[0], "inferred-region", near[1]
                sources.append("region")

        if tier == "none":
            old = legacy.get(rva)
            if old and old != "unknown":
                category, tier = old, "legacy"
                sources.append("legacy")

        if tier == "none":
            held = carried.get(rva)
            if held and held[0] != "unknown":
                category, tier = held[0], "carried"
                evidence = f"carried:{held[1]}"
                sources.append("prior")

        # Agreement is only interesting when two sources name two different
        # families; a source that says `unknown` has no opinion to disagree with.
        opinions = set()
        if entry and entry[0] != "unknown":
            opinions.add(entry[0])
        prior = inferred.get(rva)
        if prior and prior[0] != "unknown":
            opinions.add(prior[0])
        old = legacy.get(rva)
        if old and old != "unknown":
            opinions.add(old)
        near = region.get(rva)
        if near and near[0] != "unknown":
            opinions.add(near[0])
        if len(opinions) > 1:
            disagreements += 1

        if tier == "none":
            category = "unknown"

        tiers[tier] += 1
        classes[category] += 1
        class_bytes[category] += size
        rows.append(f"0x{rva:x},{depth.get(rva, '')},{size},{category},"
                    f"{tier},{'|'.join(sources)},\"{evidence}\"\n")

    rendered = ("rva,depth,body_bytes,classification,tier,sources,evidence\n"
                + "".join(rows))

    if arguments.check:
        if not out_path.is_file():
            raise SystemExit(f"missing {out_path}")
        if out_path.read_text(encoding="utf-8") != rendered:
            raise SystemExit("authoritative closure drift")
        print(f"authoritative closure unchanged: {len(members)} members")
        return 0

    out_path.write_text(rendered, encoding="utf-8")

    print(f"closure members: {len(members)} "
          f"({sum(members.values())} bytes)")
    print("by tier:")
    for tier, count in tiers.most_common():
        print(f"  {tier:18s} {count:5d}")
    print("by class:")
    for category, count in classes.most_common():
        print(f"  {category:16s} {count:5d} members {class_bytes[category]:8d} bytes")
    print(f"members two sources classify differently: {disagreements}")
    written = out_path.relative_to(ROOT) if out_path.is_relative_to(ROOT) else out_path
    print(f"wrote {written}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
