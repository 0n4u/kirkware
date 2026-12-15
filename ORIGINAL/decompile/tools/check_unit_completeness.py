#!/usr/bin/env python3
"""Fail when a recovery unit exists but is not finished.

A unit is three things: an oracle that re-derives its fixture from the
hash-pinned image, a verify script that rebuilds the model and every mutant,
and a validation file recording the kills. An oracle on its own establishes a
fixture, not behaviour.

This check exists because two units sat half-built in the tree for days without
anything noticing. 0x192AB0 had an oracle, 1,356 frozen vectors and a fully
specified header; 0x1B18A0 had an oracle whose call-injection hook was dead
code. Both were registered in the suite -- their oracles passed `--check`
quite happily -- so the suite was green while two functions had no model, no
mutants and no kill record at all. A passing oracle is not a recovered
function, and nothing was saying so.

It also reports the reverse case, a validation file with no oracle beside it,
which in this tree means a unit predating the current harness.

    python tools/check_unit_completeness.py --check
"""
from __future__ import annotations

import argparse
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
UNITS = ROOT / "tests/utility-recovery"

# Units that legitimately have a validation file and no *_oracle.py of that
# name: they predate this harness, carry build paths from the old tree, and
# record their mutants under a "mutations" key. They are gated and passing;
# they are simply not built the current way, and they are not a template.
LEGACY = {
    "b64_digit_454f50",
    "b64url_digit_454ff0",
    "b64url_digit_454ff0_sibling",
}


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true",
                        help="accepted for symmetry with the other gates")
    parser.parse_args()

    # A `*_harness_oracle.py` is not a unit. `p2_1a55b0_harness_oracle.py`
    # replays the harness itself -- it asserts `kw_harness` reproduces the 402
    # frozen vectors of an existing unit, so it exists to catch a regression in
    # the scaffolding rather than to recover a new function. It has no model, no
    # mutants and no validation file by design, and treating it as a unit made
    # this gate report a half-built unit that was never started.
    oracles = {path.name[:-len("_oracle.py")]
               for path in UNITS.glob("*_oracle.py")
               if not path.name.endswith("_harness_oracle.py")}
    validations = {path.name[:-len("_validation.json")]
                   for path in UNITS.glob("*_validation.json")}

    # Both naming conventions are in use: verify_<name>.py for most units,
    # <name>_verify.py for a couple. Either counts.
    verifies = {path.name[len("verify_"):-len(".py")]
                for path in UNITS.glob("verify_*.py")}
    verifies |= {path.name[:-len("_verify.py")]
                 for path in UNITS.glob("*_verify.py")}

    problems: list[str] = []
    for name in sorted(oracles):
        missing = []
        if name not in verifies:
            missing.append("no verify script")
        if name not in validations:
            missing.append("no validation file")
        if missing:
            problems.append(f"  {name}: " + ", ".join(missing)
                            + " -- an oracle alone establishes a fixture,"
                              " not behaviour")

    orphans = sorted(validations - oracles - LEGACY)
    for name in orphans:
        problems.append(f"  {name}: a validation file with no oracle beside it")

    if problems:
        print(f"{len(problems)} unit(s) are not finished:")
        print("\n".join(problems))
        return 1

    print(f"all {len(oracles)} units complete: each has an oracle, a verify "
          f"script and a validation file "
          f"({len(LEGACY)} legacy units carry no oracle of their own)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
