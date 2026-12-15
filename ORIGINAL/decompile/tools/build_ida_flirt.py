#!/usr/bin/env python3
"""Build an IDA FLIRT signature from the MSVC 14.44 static CRT and STL libraries.

Why this exists. The bulk Hex-Rays export names every body `sub_...` because no
library identification had ever run on this payload: IDA shipped no signature
for the toolchain, and the checked-in Ghidra project was a bare import. That is
the reason 640 closure members measure as `runtime` without proof and 875 sit
at `unknown` -- nothing has *identified* them, only guessed at them from
literals and address bands.

A FLIRT match is proof. A signature is a byte pattern plus a name taken from a
real library build, so a hit says "this body is `memcpy` from libcmt 14.44"
rather than "this body looks like a string routine". A miss proves nothing,
which is the asymmetry that makes the pass worth running.

Pipeline, native Hex-Rays tools only (`tools/flair` in the IDA install):

  1. `llvm-ar x` unpacks the COFF members of each .lib. `pcf` reads a directory
     of objects through a wildcard, not an archive, so extraction is required.
  2. `pcf.exe <objs/*.obj> <library>.pat` parses COFF into FLIRT patterns.
  3. `sigmake.exe *.pat <out>.sig` resolves cross-library collisions and emits
     the signature IDA loads. Collisions are normal; sigmake writes an `.exc`
     file and is re-run against it once, which is the documented remedy.
  4. The `.sig` is copied into the IDA `sig/pc` directory under the name given
     by `--install-name`, because `plan_to_apply_idasgn` resolves names
     relative to that directory rather than to arbitrary paths.

Version drift is the known limit and it is not papered over: these come from
the MSVC installed on this machine, and the payload was built with an unknown
version. Expect partial coverage, and read a miss as `unresolved`, never as
`not vendored`.

Nothing from the payload is executed. All output goes to the scratch directory
given by `--work`, plus the one `.sig` copied into the IDA install.
"""
from __future__ import annotations

import argparse
import shutil
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]

IDALIB_ROOT = Path("D:/IDA Pro Cracked All Version/ida pro")
FLAIR = IDALIB_ROOT / "tools" / "flair"
PCF = FLAIR / "pcf.exe"
SIGMAKE = FLAIR / "sigmake.exe"
SIG_DIR = IDALIB_ROOT / "sig" / "pc"

LLVM_AR = Path("C:/tools/llvm-mingw/bin/llvm-ar.exe")
MSVC_LIB = Path("C:/Program Files (x86)/Microsoft Visual Studio/2022/BuildTools/"
                "VC/Tools/MSVC/14.44.35207/lib/x64")
UCRT_LIB = Path("C:/Program Files (x86)/Windows Kits/10/Lib/10.0.26100.0/"
                "ucrt/x64")

# Ordered so the more specific libraries are named first when two patterns
# collide: a body that exists in both libcpmt and libcmt belongs to the STL.
LIBRARIES = {
    "libcpmt": MSVC_LIB / "libcpmt.lib",
    "libcmt": MSVC_LIB / "libcmt.lib",
    "libvcruntime": MSVC_LIB / "libvcruntime.lib",
    "libucrt": UCRT_LIB / "libucrt.lib",
}


def run(command: list[str], what: str, timeout: int = 1800) -> subprocess.CompletedProcess:
    done = subprocess.run(command, capture_output=True, text=True,
                          timeout=timeout)
    if done.returncode != 0:
        raise SystemExit(
            f"{what} failed (exit {done.returncode})\n"
            f"  command: {' '.join(command)}\n"
            f"  stdout: {done.stdout[-2000:]}\n"
            f"  stderr: {done.stderr[-2000:]}")
    return done


def unpack(library: str, archive: Path, work: Path) -> Path:
    """Unpack the archive's COFF members into a per-library directory.

    llvm-ar extracts into the process working directory, so it is invoked from
    inside the target rather than given an output path.
    """
    target = work / "coff" / library
    if target.is_dir() and any(target.glob("*.obj")):
        count = len(list(target.glob("*.obj")))
        print(f"  {library}: reusing {count} extracted objects", flush=True)
        return target
    target.mkdir(parents=True, exist_ok=True)
    done = subprocess.run([str(LLVM_AR), "x", str(archive)], cwd=str(target),
                          capture_output=True, text=True, timeout=900)
    if done.returncode != 0:
        raise SystemExit(f"llvm-ar failed on {archive.name}:\n{done.stderr}")
    count = len(list(target.glob("*.obj")))
    print(f"  {library}: {count} objects from {archive.name}", flush=True)
    if count == 0:
        raise SystemExit(f"{archive} produced no COFF objects")
    return target


def patterns(library: str, objects: Path, work: Path) -> Path | None:
    """pcf over every extracted object, one .pat for the library."""
    out = work / "pat" / f"{library}.pat"
    out.parent.mkdir(parents=True, exist_ok=True)
    if out.is_file() and out.stat().st_size:
        print(f"  {library}: reusing {out.name} "
              f"({out.stat().st_size} bytes)", flush=True)
        return out
    wildcard = str(objects / "*.obj")
    done = subprocess.run([str(PCF), wildcard, str(out)],
                          capture_output=True, text=True, timeout=1800)
    if done.returncode != 0 or not out.is_file():
        print(f"  {library}: pcf produced no pattern file\n"
              f"    stdout: {done.stdout[-800:]}\n"
              f"    stderr: {done.stderr[-800:]}", flush=True)
        return None
    print(f"  {library}: {out.stat().st_size} bytes of patterns", flush=True)
    return out


def resolve_collisions(exc: Path) -> int:
    """Turn sigmake's exclusion file into a decision it can read.

    The `.exc` format is one blank-line-separated group of colliding names per
    conflict, with a header telling the operator to delete the header and mark
    a choice: `+` to select a module, `-` when unsure, no mark to exclude it.
    sigmake writes every name unmarked, so an untouched file is not a decision
    and the collisions survive.

    The selection rule is **shortest name, then lexicographic**, applied fresh
to every line. That has to be deterministic rather than positional, because
sigmake *appends* to the exclusion file instead of rewriting it: it re-emits
its own header and any newly exposed group at the bottom on every failing run.
A positional rule therefore re-marks lines that are already marked (producing
`+++++++name`, which sigmake reads as unmarked), and 950 collisions turned into
6734 because of exactly that. Sorting on the name makes the answer independent
of how many times the file has been appended to.

Shortest-first is not an arbitrary tie-break: a group of names for identical
bytes is usually one plain symbol against several mangled variants, and the
plain one is the name worth having in a decompiler listing. Returns the number
of groups written.
"""
    lines = exc.read_text(encoding="utf-8", errors="replace").splitlines()
    groups: list[list[str]] = []
    current: list[str] = []
    for line in lines:
        if line.startswith(";"):
            continue                      # header: sigmake refuses to read it
        if not line.strip():
            if current:
                groups.append(current)
                current = []
            continue
        current.append(line.lstrip("+- "))
    if current:
        groups.append(current)

    resolved: list[str] = []
    marked = 0
    for members in groups:
        # Deduplicate inside the group only. Deduplicating *across* groups by
        # winning name silently dropped whole groups whose winner happened to
        # repeat, which left their patterns unmarked and the collisions
        # unresolved -- 559 groups came back unchanged on every round because
        # of it. Every group has to be marked, every round.
        unique = [name for name in dict.fromkeys(members) if name]
        if not unique:
            continue
        winner = min(unique, key=lambda text: (len(text.split()[0]),
                                               text.split()[0]))
        resolved.append("+" + winner)
        resolved.extend(name for name in unique if name != winner)
        resolved.append("")
        marked += 1

    exc.write_text("\n".join(resolved) + "\n", encoding="utf-8")
    return marked


def make_signature(pats: list[Path], out: Path, name: str) -> int:
    """sigmake with collision resolution. Returns rounds used; raises on failure.

    Splitting per library is the reason this is a function. The same CRT body
    exists in libcmt, libucrt and libcpmt, so a merged signature file is full of
    cross-library duplicates that no exclusion decision can resolve -- sigmake
    reports a residue that is not listed in its own exclusion file because the
    conflict is between modules, not between names. One signature per library
    removes that class outright, and IDA applies several signatures happily.
    """
    out.parent.mkdir(parents=True, exist_ok=True)
    exc = out.with_suffix(".exc")
    exc.unlink(missing_ok=True)

    def invoke(ignore_fixup_names: bool) -> subprocess.CompletedProcess:
        switches = [str(SIGMAKE), f"-n{name}"]
        if ignore_fixup_names:
            # `-r`: do not treat differing fixup names as a collision. The
            # residue that survives every exclusion pass is exactly this class
            # -- identical bytes whose only difference is the name of the
            # symbol a relocation points at -- and it cannot be expressed in
            # the exclusion file at all, which is why marking those groups
            # changed nothing. Verified on libcpmt: 559 groups resolved, then
            # 4 collisions that no .exc edit could clear, then `-r` produced a
            # 454 KB signature on the first try.
            switches.append("-r")
        return subprocess.run(switches + [str(p) for p in pats] + [str(out)],
                              capture_output=True, text=True, timeout=3600)

    attempt = invoke(ignore_fixup_names=False)
    total_groups = 0
    for round_number in range(1, 8):
        if attempt.returncode == 0:
            break
        if not exc.is_file():
            raise SystemExit(f"sigmake failed for {name} (exit "
                             f"{attempt.returncode}) with no exclusion file\n"
                             f"  stdout: {attempt.stdout[-1500:]}\n"
                             f"  stderr: {attempt.stderr[-1500:]}")
        groups = resolve_collisions(exc)
        total_groups += groups
        print(f"  {name}: collision round {round_number}, {groups} groups "
              "resolved", flush=True)
        if groups == 0:
            raise SystemExit(
                f"sigmake for {name} reports collisions but its exclusion file "
                f"named none\n  stderr: {attempt.stderr[-1500:]}")
        attempt = invoke(ignore_fixup_names=True)
    else:
        raise SystemExit(
            f"sigmake for {name} did not converge after 7 rounds; "
            f"{total_groups} groups resolved\n"
            f"  stderr: {attempt.stderr[-1500:]}")

    if not out.is_file():
        raise SystemExit(f"sigmake for {name} produced no {out.name}\n"
                         f"  stderr: {attempt.stderr[-1500:]}")
    print(f"  {name}: {out.stat().st_size} bytes, {total_groups} collision "
          "groups resolved", flush=True)
    return total_groups


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--work", required=True,
                        help="scratch directory for objects and patterns")
    parser.add_argument("--out", required=True, help="path for the .sig")
    parser.add_argument("--name", default="msvc144",
                        help="library name IDA shows for a match")
    parser.add_argument("--install-name",
                        help="copy the .sig into the IDA sig/pc directory "
                             "under this name")
    parser.add_argument("--split", action="store_true",
                        help="one signature per library instead of one merged "
                             "signature; avoids cross-library duplicates")
    arguments = parser.parse_args()

    for required in (PCF, SIGMAKE, LLVM_AR):
        if not required.is_file():
            raise SystemExit(f"missing tool: {required}")
    missing = [str(p) for p in LIBRARIES.values() if not p.is_file()]
    if missing:
        raise SystemExit("missing static libraries:\n  " + "\n  ".join(missing))

    work = Path(arguments.work)
    work.mkdir(parents=True, exist_ok=True)

    pats: list[Path] = []
    for library, archive in LIBRARIES.items():
        objects = unpack(library, archive, work)
        pattern = patterns(library, objects, work)
        if pattern is not None:
            pats.append(pattern)
    if not pats:
        raise SystemExit("no pattern files were produced")

    out = Path(arguments.out)
    if arguments.split:
        produced: list[Path] = []
        for pattern in pats:
            target = out.with_name(f"{out.stem}_{pattern.stem}.sig")
            make_signature([pattern], target, f"{arguments.name}_{pattern.stem}")
            produced.append(target)
    else:
        make_signature(pats, out, arguments.name)
        produced = [out]

    if arguments.install_name:
        SIG_DIR.mkdir(parents=True, exist_ok=True)
        for target in produced:
            if arguments.split:
                stem = target.stem.replace(out.stem + "_", "")
                name = f"{arguments.install_name}_{stem}"
            else:
                name = arguments.install_name
            installed = SIG_DIR / f"{name}.sig"
            shutil.copyfile(target, installed)
            print(f"installed {installed}", flush=True)

    return 0


if __name__ == "__main__":
    raise SystemExit(main())
