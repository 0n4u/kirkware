#!/usr/bin/env python3
"""Checkpoint gate for the engine-prediction pair (RVA 0x349A30 / 0x3496C0).

Three checks, same shape as the other Phase 2 checkpoints:
  1. the original-byte oracle re-runs and reproduces the frozen vectors;
  2. the recovered model matches all rows (outputs and call order);
  3. five semantic mutants are each killed by at least one oracle row.

The oracle file is read-only evidence; this script never writes it.
"""
from __future__ import annotations

import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CLANG = Path("C:/tools/llvm-mingw/bin/clang++.exe")
OUT = ROOT / "build" / "payload-tests"
TEST = ROOT / "tests" / "payload" / "engine_prediction_pair_test.cpp"
VECTORS = ROOT / "tests" / "payload" / "engine_prediction_pair_vectors.txt"
ORACLE = ROOT / "tools" / "prediction_pair_oracle.py"
MUTANTS = [
    ("FIX_R8_FLATTEN", 1),
    ("FRAMETIME_FIRST_FLAGS", 2),
    ("SEED_NO_MASK", 3),
    ("VELOCITY_STALE_ON_MISSING", 4),
    ("CURTIME_UNSIGNED_TICKBASE", 5),
]


def run(command: list[str]) -> subprocess.CompletedProcess[str]:
    return subprocess.run(command, cwd=ROOT, text=True, capture_output=True)


def compile_and_run(name: str, defines: list[str]) -> subprocess.CompletedProcess[str]:
    exe = OUT / f"engine_prediction_pair_{name}.exe"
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
        raise SystemExit(f"prediction pair oracle failed:\n{oracle.stdout}{oracle.stderr}")
    print("PASS prediction pair oracle reproduces frozen vectors")

    reference = compile_and_run("model", [])
    if reference.returncode != 0:
        raise SystemExit(f"model diverged:\n{reference.stdout}{reference.stderr}")
    print(f"PASS model matches the oracle ({reference.stdout.strip()})")

    for name, selector in MUTANTS:
        result = compile_and_run(
            name, [f"KW_ENGINE_PREDICTION_PAIR_MUTANT={selector}"])
        if result.returncode == 0:
            raise SystemExit(f"SURVIVING mutant {name}: model still matched")
        first = (result.stderr or result.stdout).strip().splitlines()[:2]
        print(f"PASS mutant killed {name}: {' | '.join(first)}")

    print("PASS phase 2e engine-prediction pair checkpoint (21 rows, 5 mutants)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
