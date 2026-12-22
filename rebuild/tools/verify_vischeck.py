#!/usr/bin/env python3
"""Checkpoint gate for the visibility predicate (RVA 0x8F20, rage twin 0x1B7560).

Same shape as the other Phase 2 checkpoints:
  1. the original-byte oracle re-runs and reproduces the frozen vectors;
  2. the recovered model matches all rows (visible bit, trace count, skip arg);
  3. nine semantic mutants are each killed by at least one oracle row.

The oracle file is read-only evidence; this script never writes it.
"""
from __future__ import annotations

import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CLANG = Path("C:/tools/llvm-mingw/bin/clang++.exe")
OUT = ROOT / "build" / "payload-tests"
TEST = ROOT / "tests" / "payload" / "vischeck_test.cpp"
VECTORS = ROOT / "tests" / "payload" / "vischeck_vectors.txt"
ORACLE = ROOT / "tools" / "vischeck_oracle.py"
MUTANTS = [
    ("TARGET_ALWAYS", 1),
    ("REACH_ALWAYS", 2),
    ("NO_OVERRIDE", 3),
    ("FIRST_OVERRIDE", 4),
    ("NO_EXCLUDED", 5),
    ("EXCLUDED_ACCEPT", 6),
    ("SECOND_FRACTION", 7),
    ("CONFIG_ALWAYS", 8),
    ("SECOND_SKIP_LOCAL", 9),
]


def run(command: list[str]) -> subprocess.CompletedProcess[str]:
    return subprocess.run(command, cwd=ROOT, text=True, capture_output=True)


def compile_and_run(name: str, defines: list[str]) -> subprocess.CompletedProcess[str]:
    exe = OUT / f"vischeck_{name}.exe"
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
        raise SystemExit(f"vischeck oracle failed:\n{oracle.stdout}{oracle.stderr}")
    print("PASS vischeck oracle reproduces frozen vectors")

    reference = compile_and_run("model", [])
    if reference.returncode != 0:
        raise SystemExit(f"model diverged:\n{reference.stdout}{reference.stderr}")
    print(f"PASS model matches the oracle ({reference.stdout.strip().splitlines()[-1]})")

    for name, selector in MUTANTS:
        result = compile_and_run(name, [f"KW_VISCHECK_MUTANT={selector}"])
        if result.returncode == 0:
            raise SystemExit(f"SURVIVING mutant {name}: model still matched")
        lines = (result.stderr or result.stdout).strip().splitlines()
        first = next((ln for ln in lines if ln.startswith("FAIL")), lines[0] if lines else "")
        print(f"PASS mutant killed {name}: {first}")

    print("PASS phase 2l vischeck checkpoint (23 rows, 9 mutants)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
