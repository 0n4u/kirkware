#!/usr/bin/env python3
"""
Source Independence Gate
========================
Audits text under the explicit production source root and, when supplied,
generated build metadata and source-built DLL strings for forbidden artifacts.
This is a static reference check, not a CMake evaluator, provenance proof,
or runtime-readiness check. Historical evidence outside --source-dir is out
of scope; Markdown/JSON evidence inside it is not production source text.
Copied allowlisted system/SDK/CRT DLL internals are not payload source.

Forbidden references include:

  - active-image-b1.bin
  - bootstrap-b1.dll / bootstrap-b2.dll
  - reconstructed-bss.bin / reconstructed-bss.mask.bin
  - *.bin  (any other raw binary blobs embedded in the build)

Run modes
---------
Post-build (called from CMake POST_BUILD):
    python source_independence_gate.py --build-dir <dir> --source-dir <dir>

Standalone audit:
    python source_independence_gate.py --source-dir <dir>

Exit codes
----------
  0  All checks pass  (GATE PASS)
  1  Forbidden artifact found  (GATE FAIL)
  2  Usage error
"""

import argparse
import os
import re
import sys
from pathlib import Path

# ---------------------------------------------------------------------------
# Forbidden patterns — any build file or source file that names these is a
# dependency on a binary artifact and fails the gate.
# ---------------------------------------------------------------------------
FORBIDDEN_FILES: list[str] = [
    "active-image-b1.bin",
    "bootstrap-b1.dll",
    "bootstrap-b2.dll",
    "bootstrapb1.dll",          # alias without hyphen
    "bootstrapb2.dll",
    "reconstructed-bss.bin",
    "reconstructed-bss.mask.bin",
    "mbcinfo-template.bin",     # CRT template — must be replaced by source init
]

# Regex: any .bin or .dll literal that isn't clearly a Windows system DLL.
# We allow kernel32.dll, user32.dll etc. but flag anything else .bin
# and any non-system .dll references in CMake / build files.
SYSTEM_DLLS: set[str] = {
    "kernel32.dll", "user32.dll", "gdi32.dll", "shell32.dll",
    "advapi32.dll", "psapi.dll", "ntdll.dll", "ws2_32.dll",
    "msvcrt.dll", "vcruntime140.dll", "msvcp140.dll",
    "ole32.dll", "oleaut32.dll", "comctl32.dll", "comdlg32.dll",
    # Dynamically loaded by the real ImGui Win32 backend; all ship with Windows.
    "dwmapi.dll", "d3d9.dll", "shcore.dll", "xinput1_4.dll", "xinput1_3.dll",
    "xinput9_1_0.dll", "xinput1_2.dll", "xinput1_1.dll",
    "shlwapi.dll", "dbghelp.dll", "imagehlp.dll",
    # api-ms-win-crt-* are Windows Universal CRT forwarding DLLs produced by the
    # LLVM-MinGW CRT and embedded in every compiled DLL's import table.  They are
    # not binary artifacts; allow the whole prefix family.
    "api-ms-win-crt-runtime-l1-1-0.dll",
    "api-ms-win-crt-math-l1-1-0.dll",
    "api-ms-win-crt-stdio-l1-1-0.dll",
    "api-ms-win-crt-locale-l1-1-0.dll",
    "api-ms-win-crt-heap-l1-1-0.dll",
    "api-ms-win-crt-string-l1-1-0.dll",
    "api-ms-win-crt-convert-l1-1-0.dll",
    "api-ms-win-crt-time-l1-1-0.dll",
    "api-ms-win-crt-filesystem-l1-1-0.dll",
    "api-ms-win-crt-utility-l1-1-0.dll",
    "api-ms-win-crt-environment-l1-1-0.dll",
    "api-ms-win-crt-process-l1-1-0.dll",
    "api-ms-win-crt-multibyte-l1-1-0.dll",
    "api-ms-win-crt-private-l1-1-0.dll",
    "libstdc++-6.dll", "libgcc_s_seh-1.dll", "libwinpthread-1.dll",
    # Source SDK modules expected at runtime (not linked at build time)
    "client.dll", "engine.dll", "tier0.dll", "vstdlib.dll",
    "vgui2.dll", "vguimatsurface.dll", "materialsystem.dll",
    "shaderapidx9.dll", "datacache.dll", "inputsystem.dll",
    "lua_shared.dll",
}

# Extensions whose contents we audit for forbidden references
AUDITED_EXTENSIONS: set[str] = {
    ".cpp", ".c", ".hpp", ".h", ".txt", ".cmake",
    ".toml", ".mk", ".ninja", ".ps1", ".py",
    # .json is audited ONLY in the build directory, not source evidence files
}

# The gate audits these source-built products, not the internals of copied CRTs.
OUTPUT_DLLS = {"kirkware_payload.dll", "libkirkware_payload.dll"}

# ---------------------------------------------------------------------------
# Helpers
# ---------------------------------------------------------------------------

def _is_forbidden(name: str) -> bool:
    low = name.lower()
    for f in FORBIDDEN_FILES:
        if f.lower() in low:
            return True
    # Any .bin file at all
    if low.endswith(".bin"):
        return True
    # Windows Universal CRT forwarding DLLs — allow entire api-ms-win-* family
    if low.startswith("api-ms-win-"):
        return False
    # Explicit runtime and output names, never an arbitrary lib*.dll exemption.
    if low in {"libc++.dll", "libunwind.dll", "kirkware_payload.dll", "libkirkware_payload.dll"}:
        return False
    # .dll files that are not known system / SDK DLLs
    if low.endswith(".dll") and low not in SYSTEM_DLLS:
        return True
    return False


def _scan_file_content(path: Path) -> list[tuple[int, str]]:
    """Return list of (line_no, line_text) for lines that reference a forbidden artifact."""
    hits: list[tuple[int, str]] = []
    try:
        text = path.read_text(encoding="utf-8", errors="replace")
    except OSError:
        return hits
    # Ignore provenance comments, but preserve strings, preprocessor directives,
    # and line numbers. A filename in a comment is not a dependency.
    cpp_like = path.suffix.lower() in {".cpp", ".c", ".hpp", ".h"}
    if cpp_like:
        tokens = re.compile(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|//[^\n]*|/\*[\s\S]*?\*/')
        text = tokens.sub(
            lambda m: "\n" * m.group().count("\n") if m.group().startswith(("//", "/*")) else m.group(),
            text,
        )
    for lineno, line in enumerate(text.splitlines(), 1):
        if not cpp_like and line.lstrip().startswith("#"):
            continue
        for f in FORBIDDEN_FILES:
            if f.lower() in line.lower():
                hits.append((lineno, line.rstrip()))
                break
        else:
            # Apply the same artifact policy to source and generated build text.
            for name in re.findall(r'[\w.+-]+\.(?:bin|dll)\b', line, re.IGNORECASE):
                if _is_forbidden(name):
                    hits.append((lineno, line.rstrip()))
                    break
    return hits


def _iter_source_files(source_dir: Path):
    for root, dirs, files in os.walk(source_dir):
        # Skip build output directories
        dirs[:] = [d for d in dirs if d not in {"build", "_build", "CMakeFiles", ".git"}]
        # Do not infer evidence status from directory names: gameplay-next and
        # recovery directories can contain compiled code. Evidence outside the
        # explicit source root, and JSON/Markdown evidence, is not scanned.
        for fname in files:
            p = Path(root) / fname
            if p.suffix.lower() in AUDITED_EXTENSIONS:
                yield p


def _iter_build_files(build_dir: Path):
    """Scan the CMake build directory for ninja rules that reference binaries."""
    for root, dirs, files in os.walk(build_dir):
        for fname in files:
            p = Path(root) / fname
            if p.suffix.lower() in {".ninja", ".cmake", ".txt", ".mk", ".json"} or fname.lower() == "makefile":
                yield p
            # Also check the final DLL for embedded strings (PE resource scan)
            if fname.lower().endswith(".dll"):
                yield p


def _check_pe_strings(dll_path: Path) -> list[str]:
    """
    Lightweight ASCII string scan of the DLL binary for forbidden artifact names.
    Reads the file as bytes and looks for printable-ASCII runs >= 6 chars.
    """
    hits: list[str] = []
    try:
        data = dll_path.read_bytes()
    except OSError:
        return hits
    # Include trailing EOF strings and Windows wide literals. Inspect filename
    # tokens inside diagnostic messages and paths, not only whole ASCII runs.
    strings = [s.decode("ascii") for s in re.findall(rb'[\x20-\x7e]{6,}', data)]
    strings.extend(s.decode("utf-16le") for s in re.findall(rb'(?:[\x20-\x7e]\x00){6,}', data))
    for text in strings:
        # Require a token boundary: adjacent machine-code bytes can otherwise
        # merge with a string literal (e.g. a stray 'B' before "user32.dll").
        for name in re.findall(r'(?<![A-Za-z0-9_])[\w.+-]+\.(?:bin|dll)\b', text, re.IGNORECASE):
            low = name.lower()
            # A printable code byte can glue itself to a literal; accept the
            # candidate only if no 1-3 byte trimmed suffix is a system DLL.
            if low not in SYSTEM_DLLS and any(low[i:] in SYSTEM_DLLS for i in range(1, 4)):
                continue
            if _is_forbidden(name) and name not in hits:
                hits.append(name)
    return hits


# ---------------------------------------------------------------------------
# Main
# ---------------------------------------------------------------------------

def main() -> int:
    parser = argparse.ArgumentParser(
        description="Source Independence Gate — asserts zero forbidden binary deps."
    )
    parser.add_argument("--source-dir", required=True,
                        help="Root of the recovered-cpp source tree")
    parser.add_argument("--build-dir", default=None,
                        help="CMake build output directory (optional, for post-build check)")
    args = parser.parse_args()

    source_dir = Path(args.source_dir).resolve()
    build_dir = Path(args.build_dir).resolve() if args.build_dir else None

    if not source_dir.is_dir():
        print(f"[GATE] ERROR: source-dir not found: {source_dir}", file=sys.stderr)
        return 2

    if build_dir is not None and not build_dir.is_dir():
        print(f"[GATE] ERROR: build-dir not found: {build_dir}", file=sys.stderr)
        return 2

    build_files = list(_iter_build_files(build_dir)) if build_dir is not None else []
    if build_dir is not None and (
        not any(p.name.lower() in OUTPUT_DLLS for p in build_files)
        or not any(p.suffix.lower() != ".dll" for p in build_files)
    ):
        print("[GATE] ERROR: build-dir must contain build metadata and a DLL to audit.", file=sys.stderr)
        return 2

    failures: list[str] = []

    # -----------------------------------------------------------------------
    # 1. Source tree scan
    # -----------------------------------------------------------------------
    print(f"[GATE] Scanning source tree: {source_dir}")
    for p in _iter_source_files(source_dir):
        hits = _scan_file_content(p)
        for lineno, line in hits:
            rel = p.relative_to(source_dir)
            msg = f"  FAIL  {rel}:{lineno}  ->  {line[:120]}"
            failures.append(msg)
            print(msg)

    # -----------------------------------------------------------------------
    # 2. Build directory scan (ninja rules + DLL binary strings)
    # -----------------------------------------------------------------------
    if build_dir and build_dir.is_dir():
        print(f"[GATE] Scanning build dir: {build_dir}")
        for p in build_files:
            if p.suffix.lower() == ".dll":
                # Allowed system/SDK/CRT copies are dependencies, not recovered
                # source products. Do not mistake their internal bytes for
                # payload provenance. Unknown DLLs remain audited.
                if p.name.lower() not in OUTPUT_DLLS and not _is_forbidden(p.name):
                    continue
                strings_hits = _check_pe_strings(p)
                for s in strings_hits:
                    msg = f"  FAIL  {p.name} (embedded string)  ->  {s}"
                    failures.append(msg)
                    print(msg)
            else:
                hits = _scan_file_content(p)
                for lineno, line in hits:
                    try:
                        rel = p.relative_to(build_dir)
                    except ValueError:
                        rel = p
                    msg = f"  FAIL  build:{rel}:{lineno}  ->  {line[:120]}"
                    failures.append(msg)
                    print(msg)

    # -----------------------------------------------------------------------
    # 3. Result
    # -----------------------------------------------------------------------
    print()
    if failures:
        print(f"[GATE] FAIL — {len(failures)} forbidden reference(s) found.")
        print("[GATE] All binary artifacts must be replaced by source declarations")
        print("[GATE] before kirkware_payload.dll can satisfy Source Independence.")
        return 1
    else:
        if build_dir is None:
            print("[GATE] PASS — SOURCE-ONLY: no forbidden references in audited source text; build not verified.")
        else:
            print("[GATE] PASS — No forbidden references in audited source/build text and DLL strings.")
        print("[GATE] Static reference audit only; not proof of runtime safety or complete dependency provenance.")
        return 0


if __name__ == "__main__":
    sys.exit(main())
