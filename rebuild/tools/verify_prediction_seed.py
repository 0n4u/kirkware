#!/usr/bin/env python3
"""Checkpoint gate for the prediction seed (MD5_PseudoRandom, RVA 0x932C0).

1. Re-executes the original 0x932C0 bytes on the host CPU and confirms the
   frozen rows are unchanged (--verify).
2. Compiles the recovered MD5 unit and replays every frozen row.
3. Kills three semantic mutants: KEEP_BIT31, DIGEST_HEAD, COMMAND_BIG_ENDIAN.
"""
from __future__ import annotations

import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CLANG = Path("C:/tools/llvm-mingw/bin/clang++.exe")
OUT = ROOT / "build" / "payload-tests"
TEST = ROOT / "tests" / "payload" / "prediction_seed_test.cpp"
VECTORS = ROOT / "tests" / "payload" / "prediction_seed_vectors.txt"
ORACLE = ROOT / "tools" / "prediction_seed_oracle.py"
MUTANTS = [
    ("KEEP_BIT31", 1),
    ("DIGEST_HEAD", 2),
    ("COMMAND_BIG_ENDIAN", 3),
]


def run(command: list[str]) -> subprocess.CompletedProcess[str]:
    return subprocess.run(command, cwd=ROOT, text=True, capture_output=True)


def compile_and_run(name: str, defines: list[str]) -> subprocess.CompletedProcess[str]:
    exe = OUT / f"prediction_seed_{name}.exe"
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

    oracle = run([sys.executable, str(ORACLE), "--verify"])
    if oracle.returncode != 0:
        raise SystemExit(f"seed oracle failed:\n{oracle.stdout}{oracle.stderr}")
    print("PASS seed oracle reproduces frozen rows from original bytes")

    reference = compile_and_run("model", [])
    if reference.returncode != 0:
        raise SystemExit(f"model diverged:\n{reference.stdout}{reference.stderr}")
    print(f"PASS model matches the oracle ({reference.stdout.strip()})")

    for name, selector in MUTANTS:
        result = compile_and_run(
            name, [f"KW_MD5_SEED_MUTANT={selector}"])
        if result.returncode == 0:
            raise SystemExit(f"SURVIVING mutant {name}: model still matched")
        first = (result.stderr or result.stdout).strip().splitlines()[:1]
        print(f"PASS mutant killed {name}: {' | '.join(first)}")

    print("PASS phase 2g prediction seed checkpoint (11 rows, 3 mutants)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
