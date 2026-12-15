"""Compile/run only the local synthetic VEH harness; never build the loader.

Artifacts and an exact header snapshot go under the Hermes scratch directory.
--header can point at a baseline/mutant snapshot without editing production.
"""
import argparse
import hashlib
import json
import os
import subprocess
import tempfile
from pathlib import Path


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--compiler", type=Path,
                        default=Path("C:/Tools/llvm-mingw/bin/clang++.exe"))
    parser.add_argument("--header", type=Path,
                        default=Path(__file__).resolve().parents[1] /
                        "source/core/kirkware_carrier_stub.hpp")
    parser.add_argument("--label", default="veh")
    args = parser.parse_args()
    scratch = Path.home() / "AppData/Local/hermes/cache/scratch"
    scratch.mkdir(parents=True, exist_ok=True)
    output = Path(tempfile.mkdtemp(prefix="carrier-veh-", dir=scratch))
    source = Path(__file__).resolve().with_name("carrier_veh_behavior.cpp")
    snapshot = output / "header.snapshot.hpp"
    snapshot.write_bytes(args.header.resolve().read_bytes())
    executable = output / "carrier_veh_behavior.exe"
    compile_command = [str(args.compiler.resolve()), "-std=c++20", "-Wall", "-Wextra",
                       "-Werror", "-static", "-O0", "-g",
                       '-DCARRIER_HEADER="' + snapshot.as_posix() + '"',
                       str(source), "-o", str(executable)]
    evidence = {"label": args.label, "header": str(args.header.resolve()),
                "snapshot": str(snapshot),
                "sha256": hashlib.sha256(snapshot.read_bytes()).hexdigest(),
                "compile_command": compile_command}
    print("ARTIFACTS", output, flush=True)
    print("COMPILE", subprocess.list2cmdline(compile_command), flush=True)
    environment = dict(os.environ, TMPDIR=str(scratch), TMP=str(scratch), TEMP=str(scratch))
    compiled = subprocess.run(compile_command, capture_output=True, text=True,
                              timeout=60, env=environment, check=False)
    print(compiled.stdout + compiled.stderr, end="", flush=True)
    print("COMPILE_EXIT", compiled.returncode, flush=True)
    evidence.update(compile_exit=compiled.returncode,
                    compile_output=compiled.stdout + compiled.stderr)
    if compiled.returncode == 0:
        print("RUN", executable, flush=True)
        run = subprocess.run([str(executable)], capture_output=True, text=True,
                             timeout=30, env=environment, check=False)
        print(run.stdout + run.stderr, end="", flush=True)
        print("RUN_EXIT", run.returncode, flush=True)
        evidence.update(run_exit=run.returncode, run_output=run.stdout + run.stderr)
    (output / "evidence.json").write_text(json.dumps(evidence, indent=2), encoding="utf-8")
    return evidence.get("run_exit", compiled.returncode)


if __name__ == "__main__":
    raise SystemExit(main())
