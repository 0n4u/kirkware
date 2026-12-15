#!/usr/bin/env python3
"""Phase 2 checkpoint gate for the CreateMove scheduler.

Three independent checks:
  1. the original-byte oracle re-runs and reproduces the frozen vectors;
  2. the recovered model test passes against those vectors;
  3. four semantic mutants are compiled and each fails on an oracle row.

The oracle file is read-only evidence; this script never writes it.
"""
from __future__ import annotations

import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CLANG = Path("C:/tools/llvm-mingw/bin/clang++.exe")
OUT = ROOT / "build" / "payload-tests"
TEST = ROOT / "tests" / "payload" / "createmove_scheduler_test.cpp"
VECTORS = ROOT / "tests" / "payload" / "createmove_scheduler_vectors.txt"
ORACLE = ROOT / "tools" / "createmove_scheduler_oracle.py"
MUTANTS = [
    "MUTANT_SKIP_MOVE_TYPE",
    "MUTANT_INVERT_RELEASE",
    "MUTANT_SPOOF_OFFSET",
    "MUTANT_SKIP_LAYER_CLOSE",
]


def run(command: list[str]) -> subprocess.CompletedProcess[str]:
    return subprocess.run(command, cwd=ROOT, text=True, capture_output=True)


def compile_and_run(name: str, defines: list[str]) -> subprocess.CompletedProcess[str]:
    exe = OUT / f"cm_{name}.exe"
    build = run([
        str(CLANG), "-std=c++20", "-O1", "-static", "-Wall",
        *[f"-D{define}" for define in defines],
        "-I", str(ROOT / "source" / "payload"),
        str(TEST),
        str(ROOT / "source" / "payload" / "utility-recovery" / "path_quantize.cpp"),
        "-o", str(exe),
    ])
    if build.returncode != 0:
        raise SystemExit(f"{name}: compile failed\n{build.stderr}")
    return run([str(exe), str(VECTORS)])


def main() -> int:
    if not CLANG.is_file():
        raise SystemExit(f"missing compiler: {CLANG}")

    oracle = run([sys.executable, str(ORACLE)])
    if oracle.returncode != 0:
        raise SystemExit(f"scheduler oracle failed:\n{oracle.stdout}{oracle.stderr}")
    print("PASS scheduler oracle reproduces frozen vectors")

    reference = compile_and_run("model", [])
    if reference.returncode != 0:
        raise SystemExit(f"model diverged:\n{reference.stdout}{reference.stderr}")
    print(f"PASS model matches the oracle ({reference.stdout.strip()})")

    for mutant in MUTANTS:
        result = compile_and_run(mutant, [mutant])
        if result.returncode == 0:
            raise SystemExit(f"SURVIVING mutant {mutant}: model still matched")
        first = (result.stderr or result.stdout).strip().splitlines()[:2]
        print(f"PASS mutant killed {mutant}: {' | '.join(first)}")

    print("PASS phase 2 CreateMove scheduler checkpoint (6 scenarios, 4 mutants)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
