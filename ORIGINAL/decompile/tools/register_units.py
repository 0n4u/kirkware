#!/usr/bin/env python3
"""Register any unit gate in tests/utility-recovery that run_offline.py is missing.

Each recovered unit contributes two gates: a <name>_oracle.py that re-derives
its fixture from the hash-pinned image, and a verify_<name>.py that rebuilds
the model plus every mutant. Both must be registered, or the unit can rot
without the suite noticing.

Hand-editing that list is how a gate gets forgotten, so this does it: it finds
every oracle and verify script under tests/utility-recovery, works out which
are absent from tests/run_offline.py, and appends them in a stable order after
the last existing unit registration. Oracles run on the analysis venv because
they need Unicorn; verify scripts run on the suite's own interpreter because
they only drive the compiler.

--check reports what is missing and exits non-zero without writing, which is
what belongs in a gate. Run without it to perform the edit.
"""
from __future__ import annotations

import argparse
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
RUNNER = ROOT / "tests/run_offline.py"
UNITS = ROOT / "tests/utility-recovery"
# The last line of the existing unit block; new registrations go after the
# final run([...]) line that mentions utility-recovery.
ANCHOR = re.compile(r'^    run\(\[(?:analysis_python|sys\.executable), '
                    r'ROOT/"tests/utility-recovery/[^"]+", "--check"\]\)$')


def discover() -> tuple[list[str], list[str]]:
    oracles = sorted(p.name for p in UNITS.glob("*_oracle.py"))
    verifies = sorted(p.name for p in UNITS.glob("verify_*.py"))
    return oracles, verifies


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    text = RUNNER.read_text(encoding="utf-8")
    lines = text.splitlines()
    oracles, verifies = discover()

    missing: list[str] = []
    for name in oracles:
        if name not in text:
            missing.append("analysis|" + name)
    for name in verifies:
        if name not in text:
            missing.append("suite|" + name)

    if not missing:
        print(f"all unit gates registered: {len(oracles)} oracles, "
              f"{len(verifies)} verify scripts")
        return 0

    if arguments.check:
        print(f"{len(missing)} unit gates are NOT registered in run_offline.py:")
        for item in missing:
            print("  " + item.split("|", 1)[1])
        return 1

    last = max(index for index, line in enumerate(lines) if ANCHOR.match(line))
    additions = []
    for item in missing:
        interpreter, name = item.split("|", 1)
        runner = "analysis_python" if interpreter == "analysis" else "sys.executable"
        additions.append(f'    run([{runner}, '
                         f'ROOT/"tests/utility-recovery/{name}", "--check"])')
    lines[last + 1:last + 1] = additions
    RUNNER.write_text("\n".join(lines) + "\n", encoding="utf-8")
    print(f"registered {len(additions)} gates after line {last + 1}:")
    for line in additions:
        print("  " + line.strip())
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
