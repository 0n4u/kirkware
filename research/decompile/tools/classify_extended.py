#!/usr/bin/env python3
"""Drive the extended-closure classification pipeline to a fixed point.

Four tools classify the extended 2,927-member closure and they are *coupled*:

    classify_from_hexrays  ->  hexrays-classification-extended.csv
    reconcile_closure      ->  closure-authoritative-extended.csv
    classify_by_region     ->  closure-region-extended.csv
    build_feature_map       ->  feature-map-extended.csv

Running them once in the order the notes list is not enough, and the reason is
structural rather than a matter of taste. `classify_by_region.py` only labels
members that are still `unknown` in the authoritative file it reads, and
`reconcile_closure.py` only sees region evidence for the members region
assigned. So region(A_n) leaves out everything it labelled at pass n-, reconcile
cannot reproduce those labels from the remaining evidence, and A_{n+1} is worse
than A_n; the following region pass assigns them again. Measured on this tree,
a naive second pass moved `unknown` from 821 to 857 members and then back --
a two-cycle, not convergence.

`reconcile_closure.py --prior` breaks the cycle by keeping the previous pass's
label as the weakest positive tier (`carried`), which makes the labelling
monotone: a member can be re-labelled by stronger evidence but never dropped
back to `unknown`. That gives a monotone operator on a finite lattice, so the
loop terminates, and this driver runs it until the authoritative file stops
changing rather than guessing a pass count.

The seed matters too. Iteration 0 reconciles with *no* region file at all, so
the first region pass sees an honest set of unknowns instead of one already
coloured by a previous region run. That makes the whole chain reproducible from
`closure-extended.csv` + `hexrays-classification-extended.csv` alone.

    python tools/classify_extended.py            # run the loop, then the map
    python tools/classify_extended.py --check    # fail if any output drifted
"""
from __future__ import annotations

import argparse
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PYTHON = sys.executable

CLOSURE = ROOT / "analysis/closure-extended.csv"
HEXRAYS = ROOT / "analysis/hexrays-classification-extended.csv"
REGION = ROOT / "analysis/closure-region-extended.csv"
AUTH = ROOT / "analysis/closure-authoritative-extended.csv"
SEED = ROOT / "analysis/closure-authoritative-extended.seed.csv"
FEATURES = ROOT / "analysis/feature-map-extended.csv"

# The label set is monotone, so this is a safety stop, not the stopping rule.
MAX_PASSES = 8


def run(tool: str, *arguments: str) -> str:
    command = [PYTHON, str(ROOT / "tools" / tool), *arguments]
    completed = subprocess.run(command, cwd=ROOT, capture_output=True,
                               text=True, encoding="utf-8", errors="replace")
    if completed.returncode != 0:
        output = (completed.stdout + completed.stderr).strip()
        raise SystemExit(f"{tool} failed ({completed.returncode}):\n{output}")
    return completed.stdout


def read(path: Path) -> bytes:
    return path.read_bytes() if path.is_file() else b""


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    for required in (CLOSURE, HEXRAYS):
        if not required.is_file():
            raise SystemExit(f"missing {required.relative_to(ROOT)}: build it "
                             f"from the call graph first")

    before = {name: read(path) for name, path in
              (("region", REGION), ("auth", AUTH), ("seed", SEED),
               ("features", FEATURES))}

    # Iteration 0: no region evidence exists yet on purpose, so the first
    # region pass sees a set of unknowns that no region run has touched.
    seed_log = run("reconcile_closure.py",
                   "--closure", str(CLOSURE), "--hexrays", str(HEXRAYS),
                   "--region", str(ROOT / "analysis/.no-region-evidence"),
                   "--out", str(SEED))
    current = SEED
    passes = 0
    log = ""
    while passes < MAX_PASSES:
        passes += 1
        log = run("classify_by_region.py",
                  "--authoritative", str(current), "--out", str(REGION))
        log += run("reconcile_closure.py",
                   "--closure", str(CLOSURE), "--hexrays", str(HEXRAYS),
                   "--region", str(REGION), "--prior", str(current),
                   "--out", str(AUTH))
        if read(AUTH) == read(current):
            break
        current = AUTH
    else:
        raise SystemExit(f"no fixed point after {MAX_PASSES} passes")

    feature_log = run("build_feature_map.py",
                      "--closure", str(AUTH), "--out", str(FEATURES),
                      "--ui-pages")

    tail = [line for line in log.splitlines()
            if line.startswith(("  ", "by class:", "by tier:", "members two",
                                "wrote", "remaining unknown"))]
    print(f"fixed point after {passes} pass(es)")
    print("\n".join(tail))
    if arguments.check:
        drifted = [name for name in ("region", "auth", "seed", "features")
                   if read({"region": REGION, "auth": AUTH, "seed": SEED,
                            "features": FEATURES}[name]) != before[name]]
        if drifted:
            raise SystemExit(f"extended pipeline drift in: {', '.join(drifted)}")
        print("extended pipeline verified: region, authoritative, seed and "
              "feature map all reproduce")
    else:
        print(feature_log.strip().splitlines()[-1] if feature_log.strip() else "")
        print("wrote analysis/closure-region-extended.csv, "
              "analysis/closure-authoritative-extended.csv, "
              "analysis/closure-authoritative-extended.seed.csv, "
              "analysis/feature-map-extended.csv")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
