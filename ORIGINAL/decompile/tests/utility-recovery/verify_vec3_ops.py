#!/usr/bin/env python3
"""Green/red gate for the recovered 0x5D00 / 0x5D70 / 0x5D40 vector family.

Green: each model reproduces its frozen original-byte vectors bitwise.
Red:   each mutant must fail the operation it targets. Mutants 1-3 belong to
       subtract, 4-6 to add, 7-9 to scale, and each is only run against its
       own operation -- a subtract mutant says nothing about add.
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
SOURCE = ROOT / "recovered-cpp/utility-recovery/vec3_ops.cpp"
HEADER_DIR = ROOT / "recovered-cpp/utility-recovery"
TEST = Path(__file__).with_name("vec3_ops_test.cpp")
# Second oracle, for the one property Unicorn cannot settle: with both operands
# NaN the emulator picks the wrong payload, so the fixtures exclude those rows
# and operand order for the commutative members goes unconstrained. This test
# runs the payload's own instruction forms on the host CPU instead.
NATIVE_TEST = Path(__file__).with_name("vec3_nan_order_test.cpp")
EVIDENCE = Path(__file__).with_name("vec3_ops_validation.json")
SCRATCH = Path(os.environ["LOCALAPPDATA"]) / "hermes/cache/scratch/kirkware-vec3"
OPERATIONS = {"sub": (1, 2, 3), "add": (4, 5, 6), "scale": (7, 8, 9)}


def fixture(operation: str) -> Path:
    return Path(__file__).with_name(f"vec3_{operation}_vectors.txt")


def build(mutant: int, driver: Path, suffix: str) -> Path:
    binary = SCRATCH / f"vec3_{suffix}_{mutant}.exe"
    command = [str(COMPILER), "-std=c++20", "-O2", "-Wall", "-Wextra", "-Werror",
               "-UNDEBUG", "-static", "-ffp-contract=off", "-fno-fast-math",
               f"-DKW_VEC3_MUTANT={mutant}", "-I", str(HEADER_DIR),
               str(driver), str(SOURCE), "-o", str(binary)]
    built = subprocess.run(command, capture_output=True, text=True, timeout=180)
    if built.returncode:
        raise SystemExit(f"mutant {mutant} failed to compile:\n{built.stdout}{built.stderr}")
    return binary


def run(binary: Path, operation: str):
    return subprocess.run([str(binary), operation, str(fixture(operation))],
                          capture_output=True, text=True, timeout=300)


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
    for operation in OPERATIONS:
        if not fixture(operation).is_file():
            raise SystemExit(f"missing fixture: {fixture(operation)} "
                             "(run vec3_ops_oracle.py)")
    SCRATCH.mkdir(parents=True, exist_ok=True)

    green_binary = build(0, TEST, "ops")
    totals = {}
    for operation in OPERATIONS:
        green = run(green_binary, operation)
        if green.returncode != 0:
            raise SystemExit(f"GREEN FAILED for {operation}\n{green.stdout}{green.stderr}")
        print(green.stdout.strip())
        totals[operation] = sum(
            1 for line in fixture(operation).read_text(encoding="utf-8").splitlines()
            if line and not line.startswith("#"))

    native_green = run_native(build(0, NATIVE_TEST, "nan"))
    if native_green.returncode != 0:
        raise SystemExit(f"NATIVE GREEN FAILED\n{native_green.stdout}{native_green.stderr}")
    print(native_green.stdout.strip())

    killed: dict[str, list[int]] = {}
    survivors: dict[str, list[int]] = {}
    for operation, mutants in OPERATIONS.items():
        killed[operation] = []
        survivors[operation] = []
        for mutant in mutants:
            by_fixture = run(build(mutant, TEST, "ops"), operation)
            by_native = run_native(build(mutant, NATIVE_TEST, "nan"))
            fixture_killed = check_exit(mutant, by_fixture, "fixture probe")
            native_killed = check_exit(mutant, by_native, "native probe")
            if not fixture_killed and not native_killed:
                survivors[operation].append(mutant)
                continue
            killed[operation].append(mutant)
            if fixture_killed:
                first = next((line for line in by_fixture.stderr.splitlines()
                              if line.startswith("mismatch")), "")
                print(f"{operation} mutant {mutant} killed by fixture: {first[:110]}")
            else:
                first = next((line for line in by_native.stderr.splitlines()
                              if line.startswith("mismatch")), "")
                print(f"{operation} mutant {mutant} killed by native form: {first[:110]}")

    report = {"family": ["0x5d00 sub", "0x5d70 add", "0x5d40 scale"],
              "vectors": totals, "green": "PASS", "native_green": "PASS",
              "mutants_killed": killed, "mutants_survived": survivors,
              "oracles": {"unicorn": "bounded domain, two-NaN operand pairs excluded",
                          "host_cpu": "payload instruction forms over two-NaN inputs"},
              "note": "bounded primitive replay; operand order and aliasing pinned, "
                      "no feature or gameplay parity implied"}
    rendered = json.dumps(report, indent=2) + "\n"

    if arguments.check:
        if not EVIDENCE.is_file():
            raise SystemExit(f"missing {EVIDENCE}")
        if EVIDENCE.read_text(encoding="utf-8") != rendered:
            raise SystemExit("vec3 validation drift")
    else:
        EVIDENCE.write_text(rendered, encoding="utf-8")

    remaining = [m for group in survivors.values() for m in group]
    if remaining:
        print(f"FAIL surviving mutants: {remaining}", file=sys.stderr)
        return 1
    total_killed = sum(len(group) for group in killed.values())
    print(f"PASS all {total_killed} mutants killed across the family")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
