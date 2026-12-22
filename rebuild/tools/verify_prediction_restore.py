#!/usr/bin/env python3
"""Checkpoint gate for the engine-prediction restore helper (RVA 0x3498E0).

Three checks, same shape as the other Phase 2 checkpoints:
  1. the original-byte oracle re-runs and reproduces the frozen vectors;
  2. the recovered model matches all rows (outputs and call order);
  3. six semantic mutants are each killed by at least one oracle row.

The oracle file is read-only evidence; this script never writes it.
"""
from __future__ import annotations

import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CLANG = Path("C:/tools/llvm-mingw/bin/clang++.exe")
OUT = ROOT / "build" / "payload-tests"
TEST = ROOT / "tests" / "payload" / "prediction_restore_test.cpp"
VECTORS = ROOT / "tests" / "payload" / "prediction_restore_vectors.txt"
ORACLE = ROOT / "tools" / "prediction_restore_oracle.py"
MUTANTS = [
    ("SKIP_MOVEMENT_RESET", 1),
    ("SKIP_HELPER_RESET", 2),
    ("SKIP_TICKBASE_WRITE", 3),
    ("VELOCITY_PARTIAL", 4),
    ("KEEP_GLOBALS", 5),
    ("KEEP_SEED", 6),
]


def run(command: list[str]) -> subprocess.CompletedProcess[str]:
    return subprocess.run(command, cwd=ROOT, text=True, capture_output=True)


def compile_and_run(name: str, defines: list[str]) -> subprocess.CompletedProcess[str]:
    exe = OUT / f"prediction_restore_{name}.exe"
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
        raise SystemExit(f"restore oracle failed:\n{oracle.stdout}{oracle.stderr}")
    print("PASS restore oracle reproduces frozen vectors")

    reference = compile_and_run("model", [])
    if reference.returncode != 0:
        raise SystemExit(f"model diverged:\n{reference.stdout}{reference.stderr}")
    print(f"PASS model matches the oracle ({reference.stdout.strip()})")

    for name, selector in MUTANTS:
        result = compile_and_run(
            name, [f"KW_PREDICTION_RESTORE_MUTANT={selector}"])
        if result.returncode == 0:
            raise SystemExit(f"SURVIVING mutant {name}: model still matched")
        first = (result.stderr or result.stdout).strip().splitlines()[:2]
        print(f"PASS mutant killed {name}: {' | '.join(first)}")

    print("PASS phase 2f prediction restore checkpoint (15 rows, 6 mutants)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
