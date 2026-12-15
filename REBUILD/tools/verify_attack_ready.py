#!/usr/bin/env python3
"""Checkpoint gate for the 0x1B1B90 weapon-readiness predicate."""
from __future__ import annotations

import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CLANG = Path("C:/tools/llvm-mingw/bin/clang++.exe")
OUT = ROOT / "build" / "payload-tests"
TEST = ROOT / "tests" / "payload" / "attack_ready_1b1b90_test.cpp"
SRC = ROOT / "source" / "payload" / "utility-recovery" / "attack_ready_1b1b90.cpp"
VECTORS = ROOT / "tests" / "payload" / "attack_ready_1b1b90_vectors.txt"


def run(command: list[str]) -> subprocess.CompletedProcess[str]:
    return subprocess.run(command, cwd=ROOT, text=True, capture_output=True)


def compile_and_run(mutant: int) -> subprocess.CompletedProcess[str]:
    exe = OUT / f"ar_mutant_{mutant}.exe"
    build = run([
        str(CLANG), "-std=c++20", "-O1", "-static", "-Wall",
        f"-DKW_P2_1B1B90_MUTANT={mutant}",
        "-I", str(ROOT / "source" / "payload"),
        str(TEST), str(SRC), "-o", str(exe),
    ])
    if build.returncode != 0:
        raise SystemExit(f"mutant {mutant}: compile failed\n{build.stderr}")
    return run([str(exe), str(VECTORS)])


def main() -> int:
    if not CLANG.is_file():
        raise SystemExit(f"missing compiler: {CLANG}")
    OUT.mkdir(parents=True, exist_ok=True)

    green = compile_and_run(0)
    if green.returncode != 0:
        raise SystemExit(f"model diverged:\n{green.stdout}{green.stderr}")
    print(f"PASS model matches the oracle ({green.stdout.strip()})")

    survivors = []
    for mutant in range(1, 32):
        result = compile_and_run(mutant)
        if result.returncode == 0:
            survivors.append(mutant)
            print(f"SURVIVING mutant {mutant}")
        else:
            first = (result.stderr or result.stdout).strip().splitlines()[:1]
            print(f"PASS mutant killed {mutant}: {' | '.join(first)}")

    if survivors:
        raise SystemExit(f"surviving mutants: {survivors}")
    print("PASS phase: attack-ready predicate 0x1B1B90 (2600 vectors, 31 mutants)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
PY