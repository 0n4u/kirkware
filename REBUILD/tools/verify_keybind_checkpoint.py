#!/usr/bin/env python3
"""Checkpoint gate for the whole keybind resolver at RVA 0x65E0.

Three checks, same shape as the other Phase 2 checkpoints:
  1. the original-byte oracle re-runs and reproduces the frozen vectors;
  2. the recovered model matches every row (return, registry state, calls);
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
TEST = ROOT / "tests" / "payload" / "keybind_resolver_65e0_test.cpp"
VECTORS = ROOT / "tests" / "payload" / "keybind_resolver_vectors.txt"
ORACLE = ROOT / "tools" / "keybind_resolver_oracle.py"
MUTANTS = [
    ("UNBOUND_INACTIVE", 1),
    ("STYLE0_AS_TOGGLE", 2),
    ("NO_DEBOUNCE", 3),
    ("UNFOCUSED_TOGGLE", 4),
]


def run(command: list[str]) -> subprocess.CompletedProcess[str]:
    return subprocess.run(command, cwd=ROOT, text=True, capture_output=True)


def compile_and_run(name: str, defines: list[str]) -> subprocess.CompletedProcess[str]:
    exe = OUT / f"keybind_{name}.exe"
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
        raise SystemExit(f"keybind oracle failed:\n{oracle.stdout}{oracle.stderr}")
    print("PASS keybind oracle reproduces frozen vectors")

    reference = compile_and_run("model", [])
    if reference.returncode != 0:
        raise SystemExit(f"model diverged:\n{reference.stdout}{reference.stderr}")
    print(f"PASS model matches the oracle ({reference.stdout.strip()})")

    for name, selector in MUTANTS:
        result = compile_and_run(
            name, [f"KW_KEYBIND_RESOLVER_MUTANT={selector}"])
        if result.returncode == 0:
            raise SystemExit(f"SURVIVING mutant {name}: model still matched")
        first = (result.stderr or result.stdout).strip().splitlines()[:2]
        print(f"PASS mutant killed {name}: {' | '.join(first)}")

    print("PASS phase 2d keybind resolver checkpoint (20 rows, 4 mutants)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
