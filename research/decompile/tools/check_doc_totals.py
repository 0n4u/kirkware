#!/usr/bin/env python3
"""Fail when the plan document's tree-wide totals disagree with the evidence.

The totals in docs/ONE_TO_ONE_PLAN.md have drifted from the validation files
three separate times: a mutant tally reported as 75 when the files said 69, a
count of 313 that missed three units recording under a `mutations` key, and a
vector total carried forward by hand with 173 vectors nobody could account
for. Each time it was caught by someone re-deriving the number, which is not a
process.

So this compares the sentence in the document against what
tools/evidence_totals.py counts, and exits non-zero when they differ. It is
meant to be registered in tests/run_offline.py, where a stale figure becomes a
failing gate instead of a claim that quietly rots.

The sentence it reads looks like this, and the wording is deliberately pinned:

    **33 mutation-gated units, 103,684 vectors, 349 mutants killed, zero
    survivors**, and 66 registered checks in

    python tools/check_doc_totals.py --check
"""
from __future__ import annotations

import argparse
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
DOC = ROOT / "docs/ONE_TO_ONE_PLAN.md"
RUNNER = ROOT / "tests/run_offline.py"

CLAIM = re.compile(
    r"\*\*([\d,]+) mutation-gated units, ([\d,]+) vectors,\s+"
    r"([\d,]+) mutants killed, (?:zero|no)\s+survivors\*\*,\s+"
    r"and ([\d,]+) registered checks",
    re.MULTILINE)


def number(text: str) -> int:
    return int(text.replace(",", ""))


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true",
                        help="accepted for symmetry with the other gates")
    parser.parse_args()

    import sys
    sys.path.insert(0, str(ROOT / "tools"))
    import evidence_totals  # noqa: E402  (path set above on purpose)
    import glob
    import json

    units = 0
    vectors = 0
    killed = 0
    survived = 0
    for path in sorted(glob.glob(str(ROOT / "tests/utility-recovery/*_validation.json"))):
        blob = json.loads(Path(path).read_text(encoding="utf-8"))
        units += 1
        this_killed = evidence_totals.count_numbers(blob.get("mutants_killed"))
        if this_killed == 0 and "mutations" in blob:
            this_killed = evidence_totals.count_numbers(blob.get("mutations"))
        killed += this_killed
        survived += evidence_totals.count_numbers(blob.get("mutants_survived"))
        vectors += evidence_totals.count_vectors(blob)

    checks = RUNNER.read_text(encoding="utf-8").count('"--check"')

    text = DOC.read_text(encoding="utf-8")
    match = CLAIM.search(text)
    if match is None:
        raise SystemExit(
            "the plan document no longer states its totals in the pinned form; "
            "either restore the sentence or update this gate deliberately")

    claimed = {
        "units": number(match.group(1)),
        "vectors": number(match.group(2)),
        "mutants killed": number(match.group(3)),
        "registered checks": number(match.group(4)),
    }
    measured = {
        "units": units,
        "vectors": vectors,
        "mutants killed": killed,
        "registered checks": checks,
    }

    problems = [f"  {name}: document says {claimed[name]}, "
                f"the evidence says {measured[name]}"
                for name in claimed if claimed[name] != measured[name]]
    if survived:
        problems.append(f"  the document claims zero survivors, but the "
                        f"evidence records {survived}")
    if problems:
        print("plan document totals disagree with the evidence files:")
        print("\n".join(problems))
        return 1

    print(f"plan totals agree with the evidence: {units} units, "
          f"{vectors} vectors, {killed} mutants killed, no survivors, "
          f"{checks} registered checks")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
