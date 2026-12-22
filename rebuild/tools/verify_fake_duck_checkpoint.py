#!/usr/bin/env python3
"""Checkpoint gate for the full fake-duck body at RVA 0x2F6D40.

Three checks, same shape as the other Phase 2 checkpoints:
  1. the original-byte oracle re-runs and reproduces the frozen vectors;
  2. the recovered model matches all rows (outputs and consultation order);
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
TEST = ROOT / "tests" / "payload" / "fake_duck_body_2f6d40_test.cpp"
VECTORS = ROOT / "tests" / "payload" / "fake_duck_body_vectors.txt"
ORACLE = ROOT / "tools" / "fake_duck_oracle.py"
MUTANTS = [
    ("SKIP_GROUND", 1),
    ("RELEASE_EQUAL", 2),
    ("TICK_EQUAL", 3),
    ("KEEP_ATTACK", 4),
]


def run(command: list[str]) -> subprocess.CompletedProcess[str]:
    return subprocess.run(command, cwd=ROOT, text=True, capture_output=True)


def compile_and_run(name: str, defines: list[str]) -> subprocess.CompletedProcess[str]:
    exe = OUT / f"fake_duck_{name}.exe"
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
        raise SystemExit(f"fake-duck oracle failed:\n{oracle.stdout}{oracle.stderr}")
    print("PASS fake-duck oracle reproduces frozen vectors")

    reference = compile_and_run("model", [])
    if reference.returncode != 0:
        raise SystemExit(f"model diverged:\n{reference.stdout}{reference.stderr}")
    print(f"PASS model matches the oracle ({reference.stdout.strip()})")

    for name, selector in MUTANTS:
        result = compile_and_run(
            name, [f"KW_FAKE_DUCK_BODY_MUTANT={selector}"])
        if result.returncode == 0:
            raise SystemExit(f"SURVIVING mutant {name}: model still matched")
        first = (result.stderr or result.stdout).strip().splitlines()[:2]
        print(f"PASS mutant killed {name}: {' | '.join(first)}")

    print("PASS phase 2c fake-duck body checkpoint (20 rows, 4 mutants)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
