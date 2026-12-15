#!/usr/bin/env python3
"""Green/red gate for the recovered 0x2A6A00 and 0x2A6B00 membership probes.

Green: each model reproduces its frozen original-byte probes, whole output
       window compared bitwise.
Red:   each of the eight mutants must fail at least one of the two fixtures.
       Most mutants change both functions the same way, so a mutant that only
       shows on one fixture still counts, and the gate records which fixture
       caught it.
"""
from __future__ import annotations

import argparse
import json
import os
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
COMPILER = Path("C:/tools/llvm-mingw/bin/clang++.exe")
SOURCE = ROOT / "recovered-cpp/utility-recovery/esp_opt.cpp"
HEADER_DIR = ROOT / "recovered-cpp/utility-recovery"
TEST = Path(__file__).with_name("esp_opt_test.cpp")
EVIDENCE = Path(__file__).with_name("esp_opt_validation.json")
SCRATCH = Path(os.environ["LOCALAPPDATA"]) / "hermes/cache/scratch/kirkware-esp-opt"
MODES = ("list_a", "list_b")
MUTANTS = (1, 2, 3, 4, 5, 6, 7, 8)


def fixture(mode: str) -> Path:
    return Path(__file__).with_name("esp_opt_" + mode + "_vectors.txt")


def build(mutant: int) -> Path:
    binary = SCRATCH / ("esp_opt_" + str(mutant) + ".exe")
    command = [str(COMPILER), "-std=c++20", "-O2", "-Wall", "-Wextra", "-Werror",
               "-UNDEBUG", "-static", "-DKW_ESP_OPT_MUTANT=" + str(mutant),
               "-I", str(HEADER_DIR), str(TEST), str(SOURCE), "-o", str(binary)]
    built = subprocess.run(command, capture_output=True, text=True, timeout=180)
    if built.returncode:
        raise SystemExit("mutant " + str(mutant) + " failed to compile:"
                         + chr(10) + built.stdout + built.stderr)
    return binary


def run(binary: Path, mode: str):
    return subprocess.run([str(binary), mode, str(fixture(mode))],
                          capture_output=True, text=True, timeout=600)



def check_exit(mutant, result, what="probe"):
    """A mutant counts as killed only on exit 1, a real comparison failure.

    Any other non-zero exit means the probe did not run -- a crash, a usage
    error, a parse failure -- and a probe that did not run proves nothing. This
    gate credited a segfault (exit 139) as a kill once; it raises now instead.
    """
    if result.returncode in (0, 1):
        return result.returncode == 1
    raise SystemExit("mutant " + str(mutant) + ": " + what + " exited "
                     + str(result.returncode) + ", not a comparison failure:"
                     + chr(10) + result.stdout + result.stderr)


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    if not COMPILER.is_file():
        raise SystemExit("missing compiler: " + str(COMPILER))
    for mode in MODES:
        if not fixture(mode).is_file():
            raise SystemExit("missing fixture: " + str(fixture(mode))
                             + " (run esp_opt_oracle.py)")
    SCRATCH.mkdir(parents=True, exist_ok=True)

    green = build(0)
    totals = {}
    for mode in MODES:
        result = run(green, mode)
        if result.returncode != 0:
            raise SystemExit("GREEN FAILED for " + mode + chr(10)
                             + result.stdout + result.stderr)
        print(result.stdout.strip())
        totals[mode] = sum(
            1 for line in fixture(mode).read_text(encoding="utf-8").splitlines()
            if line and not line.startswith("#"))

    killed = []
    survivors = []
    for mutant in MUTANTS:
        binary = build(mutant)
        caught = []
        first_line = ""
        for mode in MODES:
            result = run(binary, mode)
            if check_exit(mutant, result, "probe on " + mode):
                caught.append(mode)
                if not first_line:
                    first_line = next((line for line in result.stderr.splitlines()
                                       if line.startswith("mismatch")), "")
        if caught:
            killed.append(mutant)
            print("mutant " + str(mutant) + " killed by " + "+".join(caught)
                  + ": " + first_line[:100])
        else:
            survivors.append(mutant)

    report = {"pair": ["0x2a6a00 membership in [0xb6b810], [0xb6b818)",
                       "0x2a6b00 membership in [0xb6b828], [0xb6b830)"],
              "element": "8 bytes",
              "probes": totals, "green": "PASS",
              "mutants_killed": killed, "mutants_survived": survivors,
              "pinned": ["an empty list writes 0 and reads no element",
                         "exactly 8 bytes are read at *arg0",
                         "exactly 1 byte is written at *arg1",
                         "the answer comes from the function's own global pair"],
              "substitution": "__isa_enabled at 0x6f8bdc patched 0x6e -> 0x4e"
                              " once before emulation, because Unicorn 2.1.4"
                              " has no 256-bit AVX; the vendored"
                              " __std_find_trivial_8 then takes its own SSE4.2"
                              " and scalar paths, and 114 of 373 vectors per"
                              " function are re-verified against the unpatched"
                              " image",
              "excluded": "none; no SSE arithmetic touches the vectors, so the"
                          " two-NaN-operand exclusion does not apply",
              "note": "bounded leaf replay; two membership helpers, not a"
                      " feature. RAX is not a result (SETNE writes only AL) and"
                      " is not modelled. What the global lists hold is not"
                      " established by these leaves"}
    rendered = json.dumps(report, indent=2) + chr(10)

    if arguments.check:
        if not EVIDENCE.is_file():
            raise SystemExit("missing " + str(EVIDENCE))
        if EVIDENCE.read_text(encoding="utf-8") != rendered:
            raise SystemExit("esp_opt validation drift")
    else:
        EVIDENCE.write_text(rendered, encoding="utf-8")

    if survivors:
        print("FAIL surviving mutants: " + str(survivors), file=sys.stderr)
        return 1
    print("PASS all " + str(len(killed)) + " mutants killed across the pair")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
