#!/usr/bin/env python3
"""Checkpoint gate for the fakelag threshold helper at RVA 0x2FDC10.

Three checks, same shape as the CreateMove scheduler checkpoint:
  1. the original-byte oracle re-runs and reproduces the frozen vectors;
  2. the recovered model matches all rows (result and call order);
  3. four semantic mutants are each killed by at least one oracle row.

The oracle file is read-only evidence; this script never writes it.
"""
from __future__ import annotations

import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CLANG = Path("C:/tools/llvm-mingw/bin/clang++.exe")
OUT = ROOT / "build" / "payload-tests"
TEST = ROOT / "tests" / "payload" / "fakelag_threshold_test.cpp"
VECTORS = ROOT / "tests" / "payload" / "fakelag_threshold_vectors.txt"
ORACLE = ROOT / "tools" / "fakelag_threshold_oracle.py"
MUTANTS = [
    ("LOW_FROM_SPAN", 1),
    ("HIGH_FROM_BUDGET", 2),
    ("SKIP_COLLISION", 3),
    ("RELEASE_INVERT", 4),
]


def run(command: list[str]) -> subprocess.CompletedProcess[str]:
    return subprocess.run(command, cwd=ROOT, text=True, capture_output=True)


def compile_and_run(name: str, defines: list[str]) -> subprocess.CompletedProcess[str]:
    exe = OUT / f"fakelag_{name}.exe"
    build = run([
        str(CLANG), "-std=c++20", "-O1", "-static", "-Wall",
        *[f"-D{define}" for define in defines],
        "-I", str(ROOT / "source" / "payload"),
        str(TEST), "-o", str(exe),
    ])
    if build.returncode != 0:
        raise SystemExit(f"{name}: compile failed\n{build.stderr}")
    return run([str(exe), str(VECTORS)])


def main() -> int:
    if not CLANG.is_file():
        raise SystemExit(f"missing compiler: {CLANG}")

    oracle = run([sys.executable, str(ORACLE)])
    if oracle.returncode != 0:
        raise SystemExit(f"fakelag oracle failed:\n{oracle.stdout}{oracle.stderr}")
    print("PASS fakelag oracle reproduces frozen vectors")

    reference = compile_and_run("model", [])
    if reference.returncode != 0:
        raise SystemExit(f"model diverged:\n{reference.stdout}{reference.stderr}")
    print(f"PASS model matches the oracle ({reference.stdout.strip()})")

    for name, selector in MUTANTS:
        result = compile_and_run(
            name, [f"KW_FAKELAG_THRESHOLD_MUTANT={selector}"])
        if result.returncode == 0:
            raise SystemExit(f"SURVIVING mutant {name}: model still matched")
        first = (result.stderr or result.stdout).strip().splitlines()[:2]
        print(f"PASS mutant killed {name}: {' | '.join(first)}")

    print("PASS phase 2b fakelag threshold checkpoint (13 rows, 4 mutants)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
