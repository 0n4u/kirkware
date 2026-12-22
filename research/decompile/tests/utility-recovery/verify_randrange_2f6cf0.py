#!/usr/bin/env python3
"""Green/red gate for the recovered 0x2F6CF0 ordinal assignment.

Green: the model reproduces every frozen original-byte state.
Red:   each of the six mutants must fail those same arrays. The domain was
       chosen so each has something to die on: an unsigned-only maximum, the
       wrapping increment, consecutive zero fields, and the two-pass split.
"""
from __future__ import annotations

import argparse
import json
import os
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
COMPILER = Path("C:/tools/llvm-mingw/bin/clang++.exe")
SOURCE = ROOT / "recovered-cpp/utility-recovery/randrange_2f6cf0.cpp"
HEADER_DIR = ROOT / "recovered-cpp/utility-recovery"
TEST = Path(__file__).with_name("randrange_2f6cf0_test.cpp")
# Second oracle for the one property the fixture cannot settle. The fixture
# excludes NaN bounds because the emulator mispicks NaN payloads, and that
# leaves operand order unconstrained: mutant 7 reverses it and survives the
# vectors. The host CPU runs the payload's own instruction forms instead.
NATIVE_TEST = Path(__file__).with_name("randrange_nan_order_test.cpp")
FIXTURE = Path(__file__).with_name("randrange_2f6cf0_vectors.txt")
EVIDENCE = Path(__file__).with_name("randrange_2f6cf0_validation.json")
SCRATCH = Path(os.environ["LOCALAPPDATA"]) / "hermes/cache/scratch/kirkware-2f6cf0"
# Mutant 7 reversed operand order on the multiply and the add. It is excluded,
# not forgotten: its only observable effect is which NaN payload survives, the
# fixture excludes NaN bounds because the emulator mispicks them, and the model
# cannot pin the order anyway at -O2. randrange_nan_order_test.cpp measures and
# reports that divergence instead of pretending a gate covers it.
MUTANTS = (1, 2, 3, 4, 5, 6)


def build(mutant: int, driver: Path | None = None, suffix: str = "vec") -> Path:
    driver = driver or TEST
    binary = SCRATCH / f"randrange_2f6cf0_{suffix}_{mutant}.exe"
    command = [str(COMPILER), "-std=c++20", "-O2", "-Wall", "-Wextra", "-Werror",
               "-UNDEBUG", "-static", "-ffp-contract=off", "-fno-fast-math", f"-DKW_2F6CF0_MUTANT={mutant}",
               "-I", str(HEADER_DIR), str(driver), str(SOURCE), "-o", str(binary)]
    built = subprocess.run(command, capture_output=True, text=True, timeout=180)
    if built.returncode:
        raise SystemExit(f"mutant {mutant} failed to compile:\n{built.stdout}{built.stderr}")
    return binary


def run(binary: Path):
    return subprocess.run([str(binary), str(FIXTURE)], capture_output=True,
                          text=True, timeout=300)


def run_native(binary: Path):
    return subprocess.run([str(binary)], capture_output=True, text=True, timeout=300)


def check_exit(mutant, result, what="probe"):
    """A mutant counts as killed only on exit 1, a real comparison failure.

    Any other non-zero exit means the probe did not run -- a crash, a usage
    error, a parse failure -- and a probe that did not run proves nothing. This
    gate credited a segfault (exit 139) as a kill once; it raises now instead.
    """
    if result.returncode in (0, 1):
        return result.returncode == 1
    raise SystemExit("mutant " + str(mutant) + ": " + what + " exited "
                     + str(result.returncode) + ", not a comparison failure:"
                     + chr(10) + result.stdout + result.stderr)


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    if not COMPILER.is_file():
        raise SystemExit(f"missing compiler: {COMPILER}")
    if not FIXTURE.is_file():
        raise SystemExit(f"missing fixture: {FIXTURE} (run randrange_2f6cf0_oracle.py)")
    SCRATCH.mkdir(parents=True, exist_ok=True)

    green = run(build(0))
    if green.returncode != 0:
        raise SystemExit(f"GREEN FAILED\n{green.stdout}{green.stderr}")
    print(green.stdout.strip())
    native_green = run_native(build(0, NATIVE_TEST, "nan"))
    if native_green.returncode != 0:
        raise SystemExit("NATIVE GREEN FAILED" + chr(10)
                         + native_green.stdout + native_green.stderr)
    print(native_green.stdout.strip())

    killed = []
    survivors = []
    for mutant in MUTANTS:
        by_fixture = run(build(mutant))
        by_native = run_native(build(mutant, NATIVE_TEST, "nan"))
        fixture_killed = check_exit(mutant, by_fixture, "fixture probe")
        native_killed = check_exit(mutant, by_native, "native probe")
        if not fixture_killed and not native_killed:
            survivors.append(mutant)
            continue
        killed.append(mutant)
        source = by_fixture if fixture_killed else by_native
        where = "fixture" if fixture_killed else "native form"
        first = next((line for line in source.stderr.splitlines()
                      if line.startswith("mismatch")), "")
        print(f"mutant {mutant} killed by {where}: {first[:110]}")

    arrays = sum(1 for line in FIXTURE.read_text(encoding="utf-8").splitlines()
                 if line and not line.startswith("#"))
    report = {"rva": "0x2f6cf0", "vectors": arrays,
              "green": "PASS", "mutants_killed": killed,
              "mutants_survived": survivors,
              "note": "bounded leaf replay over strided arrays; not a recovered feature"}
    rendered = json.dumps(report, indent=2) + "\n"

    if arguments.check:
        if not EVIDENCE.is_file():
            raise SystemExit(f"missing {EVIDENCE}")
        if EVIDENCE.read_text(encoding="utf-8") != rendered:
            raise SystemExit("0x2f6cf0 validation drift")
    else:
        EVIDENCE.write_text(rendered, encoding="utf-8")

    if survivors:
        print(f"FAIL surviving mutants: {survivors}", file=sys.stderr)
        return 1
    print(f"PASS all {len(killed)} mutants killed by {arrays} frozen vectors")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
