"""Prove each narrow regression is detected, mutating only scratch snapshots."""
import hashlib
import json
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
HEADER = ROOT / "source/core/kirkware_carrier_stub.hpp"
RUNNER = Path(__file__).resolve().with_name("run_carrier_veh_behavior.py")


def replace_once(source, before, after):
    if source.count(before) != 1:
        raise RuntimeError("mutation anchor must occur exactly once: " + before)
    return source.replace(before, after, 1)


def main():
    original_bytes = HEADER.read_bytes()
    original = original_bytes.decode("utf-8")
    scratch = Path.home() / "AppData/Local/hermes/cache/scratch"
    scratch.mkdir(parents=True, exist_ok=True)
    output = Path(tempfile.mkdtemp(prefix="carrier-veh-mutants-", dir=scratch))
    # Keep the CMP instruction length but compare EAX to itself: the owner
    # mismatch branch is never taken. This restores cross-thread capture.
    no_filter = replace_once(
        original,
        'append({0x3B, 0x83, static_cast<std::uint8_t>(offsetof(Context, reserved)),\n'
        '            0, 0, 0}); // cmp eax,[rbx+owner]',
        'append({0x39, 0xC0, 0x90, 0x90, 0x90, 0x90}); // cmp eax,eax; nops')
    no_rbx = replace_once(original,
                         '    append({0x53}); // RBX is nonvolatile under the Win64 ABI.\n', '')
    no_rbx = replace_once(no_rbx,
                         '    append({0x5B, 0xC3});                       // pop rbx; ret',
                         '    append({0xC3});')
    no_rbx = replace_once(no_rbx,
                         '    append({0x5B});                             // pop rbx on every search path\n', '')
    no_publish = replace_once(
        original,
        '    append({0x89, 0x83, static_cast<std::uint8_t>(offsetof(Context, reserved)),\n'
        '            0, 0, 0}); // mov [rbx+owner],eax (not the staged result at +0x90)\n', '')
    mutants = [
        ("no-owner-filter", no_filter, "FAIL other-thread 2147483651 disposition"),
        ("no-rbx-preservation", no_rbx, "FAIL owner 2147483651 RBX preserved"),
        ("no-owner-publication", no_publish, "FAIL stub publishes owner before VEH install"),
    ]
    evidence = []
    print("MUTATION_ARTIFACTS", output, flush=True)
    for name, source, expected_failure in mutants:
        target = output / (name + ".hpp")
        target.write_text(source, encoding="utf-8", newline="")
        command = [sys.executable, str(RUNNER), "--header", str(target), "--label", name]
        result = subprocess.run(command, capture_output=True, text=True, timeout=100, check=False)
        text = result.stdout + result.stderr
        (output / (name + ".log")).write_text(text, encoding="utf-8")
        killed = (result.returncode == 1 and "COMPILE_EXIT 0" in text and
                  "RUN_EXIT 1" in text and expected_failure in text)
        print(("KILLED " if killed else "INCONCLUSIVE ") + name, flush=True)
        evidence.append({"name": name, "command": command,
                         "killed": killed, "output": text})
    if HEADER.read_bytes() != original_bytes:
        raise RuntimeError("production header changed during mutation verification")
    (output / "evidence.json").write_text(json.dumps(evidence, indent=2), encoding="utf-8")
    print("PRODUCTION_UNCHANGED_SHA256", hashlib.sha256(original_bytes).hexdigest())
    return 0 if all(item["killed"] for item in evidence) else 1


if __name__ == "__main__":
    raise SystemExit(main())
