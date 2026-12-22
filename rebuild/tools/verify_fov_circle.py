#!/usr/bin/env python3
"""Checkpoint gate for the FOV-circle candidate gate (RVA 0x8C90).

Three checks, same shape as the other Phase 2 checkpoints:
  1. the original-byte oracle re-runs and reproduces the frozen vectors;
  2. the recovered model matches all rows (accept bit and radius float bits);
  3. eight semantic mutants are each killed by at least one oracle row.

The oracle file is read-only evidence; this script never writes it.
"""
from __future__ import annotations

import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CLANG = Path("C:/tools/llvm-mingw/bin/clang++.exe")
OUT = ROOT / "build" / "payload-tests"
TEST = ROOT / "tests" / "payload" / "fov_circle_test.cpp"
VECTORS = ROOT / "tests" / "payload" / "fov_circle_vectors.txt"
ORACLE = ROOT / "tools" / "fov_circle_oracle.py"
MUTANTS = [
    ("SKIP_EX", 1),
    ("SKIP_EY", 2),
    ("SWAP_WH", 3),
    ("PROVIDER_FAIL_ACCEPT", 4),
    ("NAN_ACCEPT", 5),
    ("STRICT_CORNER", 6),
    ("CENTER_DISTANCE", 7),
    ("SKIP_CORNER", 8),
]


def run(command: list[str]) -> subprocess.CompletedProcess[str]:
    return subprocess.run(command, cwd=ROOT, text=True, capture_output=True)


def compile_and_run(name: str, defines: list[str]) -> subprocess.CompletedProcess[str]:
    exe = OUT / f"fov_circle_{name}.exe"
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
        raise SystemExit(f"fov-circle oracle failed:\n{oracle.stdout}{oracle.stderr}")
    print("PASS fov-circle oracle reproduces frozen vectors")

    reference = compile_and_run("model", [])
    if reference.returncode != 0:
        raise SystemExit(f"model diverged:\n{reference.stdout}{reference.stderr}")
    print(f"PASS model matches the oracle ({reference.stdout.strip()})")

    for name, selector in MUTANTS:
        result = compile_and_run(name, [f"KW_FOV_CIRCLE_MUTANT={selector}"])
        if result.returncode == 0:
            raise SystemExit(f"SURVIVING mutant {name}: model still matched")
        first = (result.stderr or result.stdout).strip().splitlines()[:2]
        print(f"PASS mutant killed {name}: {' | '.join(first)}")

    print("PASS phase 2k fov-circle checkpoint (19 rows, 8 mutants)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
