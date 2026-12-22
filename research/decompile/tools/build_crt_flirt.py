#!/usr/bin/env python3
"""Build one FLIRT pattern file from the MSVC static CRT and STL libraries.

Phase 0b classified the closure from literals, address bands and callers, and
kept finding vendored code by hand afterwards: strcmp, the std::string
ctor/dtor pair, SSE2 strchr, the deallocator at 556 call sites, two
std::vector relocation loops, a string_view constructor. Pattern rules written
to catch those got narrower each time and kept missing the next one.

This replaces the guessing with evidence. A FLIRT match against a real library
build is proof a function is vendored; a miss proves nothing, which is the
asymmetry that makes it worth running.

Pipeline, all with tools already on this machine:

  1. llvm-ar extracts the COFF objects from each .lib. rz-sign cannot read the
     archive directly -- it reports no analyzed functions -- so extraction is
     not optional.
  2. rz-sign -o <out>.pat <object>.obj emits FLIRT patterns per object.
  3. The per-object patterns are concatenated, deduplicated and terminated once.

Version drift is the known limit: these signatures come from whatever MSVC is
installed here, and the payload was built with an unknown version. Expect
partial coverage and read a miss as unresolved, never as gameplay.

Writes only into the scratch directory given by --work. Executes nothing from
the payload.
"""
from __future__ import annotations

import argparse
import os
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
RIZIN = ROOT.parent / "tools/rizin-v0.9.1/rizin-win-installer-clang_cl-64/bin/rz-sign.exe"
LLVM_AR = Path("C:/tools/llvm-mingw/bin/llvm-ar.exe")

MSVC_LIB = Path("C:/Program Files (x86)/Microsoft Visual Studio/2022/BuildTools/"
                "VC/Tools/MSVC/14.44.35207/lib/x64")
UCRT_LIB = Path("C:/Program Files (x86)/Windows Kits/10/Lib/10.0.26100.0/ucrt/x64")
LIBRARIES = {
    "vcruntime": MSVC_LIB / "libvcruntime.lib",
    "cmt": MSVC_LIB / "libcmt.lib",
    "cpmt": MSVC_LIB / "libcpmt.lib",
    "ucrt": UCRT_LIB / "libucrt.lib",
}
TERMINATOR = "---"


def extract(library: str, archive: Path, work: Path) -> list[Path]:
    target = work / "crtobjs" / library
    if target.is_dir() and any(target.glob("*.obj")):
        return sorted(target.glob("*.obj"))
    target.mkdir(parents=True, exist_ok=True)
    done = subprocess.run([str(LLVM_AR), "x", str(archive)], cwd=str(target),
                          capture_output=True, text=True, timeout=600)
    if done.returncode:
        raise SystemExit(f"llvm-ar failed on {archive.name}:\n{done.stderr}")
    return sorted(target.glob("*.obj"))


def signatures_for(library: str, objects: list[Path], work: Path) -> list[str]:
    scratch = work / "pat" / library
    scratch.mkdir(parents=True, exist_ok=True)
    lines: list[str] = []
    failures = 0
    for index, obj in enumerate(objects, 1):
        out = scratch / (obj.stem + ".pat")
        if not out.is_file():
            done = subprocess.run(
                [str(RIZIN), "-q", "-e", f"flirt.sig.library=msvc-{library}",
                 "-o", str(out), str(obj)],
                capture_output=True, text=True, timeout=300)
            if done.returncode or not out.is_file():
                failures += 1
                continue
        for line in out.read_text(encoding="utf-8", errors="replace").splitlines():
            if line.strip() and line.strip() != TERMINATOR:
                lines.append(line)
        if index % 200 == 0:
            print(f"    {library}: {index}/{len(objects)} objects, "
                  f"{len(lines)} patterns so far", flush=True)
    if failures:
        print(f"    {library}: {failures} objects produced no patterns", flush=True)
    return lines


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--work", required=True,
                        help="scratch directory for extracted objects and patterns")
    parser.add_argument("--out", required=True, help="merged .pat path")
    arguments = parser.parse_args()

    for required in (RIZIN, LLVM_AR):
        if not required.is_file():
            raise SystemExit(f"missing tool: {required}")
    missing = [str(path) for path in LIBRARIES.values() if not path.is_file()]
    if missing:
        raise SystemExit("missing static libraries:\n  " + "\n  ".join(missing))

    work = Path(arguments.work)
    work.mkdir(parents=True, exist_ok=True)

    merged: list[str] = []
    for library, archive in LIBRARIES.items():
        objects = extract(library, archive, work)
        print(f"  {library}: {len(objects)} objects from {archive.name}", flush=True)
        merged.extend(signatures_for(library, objects, work))

    seen: set[str] = set()
    unique: list[str] = []
    for line in merged:
        if line not in seen:
            seen.add(line)
            unique.append(line)

    out = Path(arguments.out)
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_text("\n".join(unique) + "\n" + TERMINATOR + "\n", encoding="utf-8")
    print(f"wrote {out}: {len(unique)} unique patterns "
          f"({len(merged)} before dedupe)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
