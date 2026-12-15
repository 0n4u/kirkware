#!/usr/bin/env python3
"""Gate for the 0x19DE0 relation-colour arms.

0x19DE0 never carries its own colours: the friend arm reads
`esp_player_friend_color` and the priority arm reads
`esp_player_priority_color`, with the priority pair tested first. The model in
`source/payload/chams/chams_color.hpp` is header-only, so this gate mutates a
copy of the header in `build/` and proves each semantic change fails an arm row
of `tests/payload/chams_color_test.cpp`.

The real header is never edited; every mutant is compiled from a scratch copy.
"""
from __future__ import annotations

import shutil
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CLANG = Path("C:/tools/llvm-mingw/bin/clang++.exe")
IMGUI = ROOT / "source" / "third_party" / "imgui-1.90-wip-18995"
HEADER = ROOT / "source" / "payload" / "chams" / "chams_color.hpp"
TEST = ROOT / "tests" / "payload" / "chams_color_test.cpp"
SCRATCH = ROOT / "build" / "chams-relation-mutants"

# Each mutant is (name, original fragment, replacement). A fragment that does
# not appear verbatim is a hard error, so a later edit cannot silently turn a
# mutant into a no-op.
MUTANTS: list[tuple[str, str, str]] = [
    (
        "MUTANT_CANNED_FRIEND",
        "outcome.color = relation.friend_color;",
        "outcome.color = ImVec4(0.0f, 1.0f, 0.0f, 1.0f);",
    ),
    (
        "MUTANT_SWAP_RELATION",
        "            outcome.color = relation.priority_color;\n            break;\n"
        "        case OverrideArm::Friend:\n"
        "            outcome.color = relation.friend_color;",
        "            outcome.color = relation.friend_color;\n            break;\n"
        "        case OverrideArm::Friend:\n"
        "            outcome.color = relation.priority_color;",
    ),
    (
        "MUTANT_DROP_PRIORITY_ARM",
        "    if (priority_relation != 0 && priority_toggle != 0) return OverrideArm::Priority;",
        "    if (false && priority_relation != 0 && priority_toggle != 0) return OverrideArm::Priority;",
    ),
    (
        "MUTANT_PRIORITY_LAST",
        "    if (priority_relation != 0 && priority_toggle != 0) return OverrideArm::Priority;\n"
        "    if (friend_relation != 0 && friend_toggle != 0) return OverrideArm::Friend;",
        "    if (friend_relation != 0 && friend_toggle != 0) return OverrideArm::Friend;\n"
        "    if (priority_relation != 0 && priority_toggle != 0) return OverrideArm::Priority;",
    ),
]


def run(command: list[str]) -> subprocess.CompletedProcess[str]:
    return subprocess.run(command, cwd=ROOT, text=True, capture_output=True)


def build_and_run(include_root: Path, exe: Path) -> subprocess.CompletedProcess[str]:
    build = run([
        str(CLANG), "-std=c++20", "-O1", "-static", "-Wall",
        "-I", str(include_root),
        "-isystem", str(IMGUI),
        str(TEST), "-o", str(exe),
    ])
    if build.returncode != 0:
        raise SystemExit(f"compile failed for {exe.name}\n{build.stdout}{build.stderr}")
    return run([str(exe)])


def write_mutant(name: str, original: str, replacement: str) -> Path:
    body = HEADER.read_text(encoding="utf-8")
    if original not in body:
        raise SystemExit(f"{name}: fragment not found in {HEADER}")
    mutated = body.replace(original, replacement, 1)
    include_root = SCRATCH / name
    target = include_root / "chams"
    target.mkdir(parents=True, exist_ok=True)
    (target / "chams_color.hpp").write_text(mutated, encoding="utf-8")
    return include_root


def main() -> int:
    if not CLANG.is_file():
        raise SystemExit(f"missing compiler: {CLANG}")
    if not HEADER.is_file():
        raise SystemExit(f"missing header: {HEADER}")

    if SCRATCH.exists():
        shutil.rmtree(SCRATCH)
    SCRATCH.mkdir(parents=True)

    # The unmutated header must pass before any mutant is trusted.
    reference = build_and_run(ROOT / "source" / "payload",
                              SCRATCH / "reference.exe")
    if reference.returncode != 0:
        raise SystemExit(f"reference model failed:\n{reference.stdout}{reference.stderr}")
    print(f"PASS relation model ({reference.stdout.strip()})")

    for name, original, replacement in MUTANTS:
        include_root = write_mutant(name, original, replacement)
        result = build_and_run(include_root, SCRATCH / f"{name}.exe")
        if result.returncode == 0:
            raise SystemExit(f"SURVIVING mutant {name}: rows still passed")
        first = (result.stdout or result.stderr).strip().splitlines()[:2]
        print(f"PASS mutant killed {name}: {' | '.join(first)}")

    print(f"PASS chams relation arms: {len(MUTANTS)} mutants, 0x19DE0 arm order")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
