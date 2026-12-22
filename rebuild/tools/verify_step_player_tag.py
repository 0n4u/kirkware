#!/usr/bin/env python3
"""Checkpoint gate for the 0x2A6B40 three-state player-tag transition.

Two checks:
  1. the recovered model reproduces all 1369 frozen original-byte vectors;
  2. all fourteen semantic mutants are killed on an oracle row.
"""
from __future__ import annotations

import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CLANG = Path("C:/tools/llvm-mingw/bin/clang++.exe")
OUT = ROOT / "build" / "payload-tests"
TEST = ROOT / "tests" / "payload" / "step_player_tag_2a6b40_test.cpp"
SRC = ROOT / "source" / "payload" / "utility-recovery" / "step_player_tag_2a6b40.cpp"
VECTORS = ROOT / "tests" / "payload" / "step_player_tag_2a6b40_vectors.txt"


def run(command: list[str]) -> subprocess.CompletedProcess[str]:
    return subprocess.run(command, cwd=ROOT, text=True, capture_output=True)


def compile_and_run(mutant: int) -> subprocess.CompletedProcess[str]:
    exe = OUT / f"spt_mutant_{mutant}.exe"
    build = run([
        str(CLANG), "-std=c++20", "-O1", "-static", "-Wall",
        f"-DKW_P2_2A6B40_MUTANT={mutant}",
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
    for mutant in range(1, 15):
        result = compile_and_run(mutant)
        if result.returncode == 0:
            survivors.append(mutant)
            print(f"SURVIVING mutant {mutant}")
        else:
            first = (result.stderr or result.stdout).strip().splitlines()[:1]
            print(f"PASS mutant killed {mutant}: {' | '.join(first)}")

    if survivors:
        raise SystemExit(f"surviving mutants: {survivors}")
    print("PASS phase: player-tag transition 0x2A6B40 (1369 vectors, 14 mutants)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
PY