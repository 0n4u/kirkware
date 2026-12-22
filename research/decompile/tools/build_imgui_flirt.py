#!/usr/bin/env python3
"""Build an IDA FLIRT signature for the imgui build the payload statically links.

Why this exists. The 50 menu pages are already decompiled -- they are not
missing, they are *unreadable*. Every widget call in them is an unnamed
`sub_1E5DD...` because imgui was linked without symbols, so a page body that
actually says

    ImGui::Checkbox("Enabled", &cfg->esp_enabled);
    ImGui::SliderFloat("FOV", &cfg->esp_fov, 1.0f, 180.0f, "%.0f");

decompiles into a wall of `sub_1E5DCxxxxx(v3, "Enabled", ...)`. That is why the
obvious reading of the situation is "the GUI has to be recreated". It does not:
identify the library once and the same bodies print as source.

The payload states its own version. `analysis/function-strings.csv` carries
`imgui.ini`, `imgui_log.txt`, the ImGuiDebugLog flag strings, `imgui_impl_dx9`
and `imgui_impl_win32`, and the source tree on disk is
`imgui-1.90-wip-18995` with `IMGUI_VERSION_NUM 18995`. So the exact upstream
revision exists locally; it is a signature source, not a source of gameplay
code.

Pipeline, all local:

  1. `cl.exe` compiles the four imgui translation units with the settings a
     static payload build uses (/O2 /MT /GR /EHsc /DNDEBUG).
  2. `pcf.exe` parses the COFF objects into FLIRT patterns.
  3. `sigmake.exe` resolves cross-TU collisions into a `.sig`.
  4. The `.sig` is copied into the IDA `sig/pc` directory, because
     `plan_to_apply_idasgn` resolves signature names relative to that directory.

The honest limit: the payload's exact compile flags are unknown, and a define
mismatch changes generated code, so coverage is partial at best and must be
measured rather than assumed. The companion step is to apply the signature and
count how many payload bodies it names; anything above a few hundred is proof
the flags agree, and the count is printed by
`tools/ida_apply_symbols.py --dry-run` after installation.

Nothing from the payload is executed or modified here. Writes only the scratch
directory and one `.sig` file next to the IDA install's other signatures.

    python tools/build_imgui_flirt.py --work <scratch>/imgui-flirt
    python tools/build_imgui_flirt.py --check
"""
from __future__ import annotations

import argparse
import hashlib
import shutil
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
RESEARCH = ROOT.parent

IDALIB_ROOT = Path("D:/IDA Pro Cracked All Version/ida pro")
PCF = IDALIB_ROOT / "tools" / "flair" / "pcf.exe"
SIGMAKE = IDALIB_ROOT / "tools" / "flair" / "sigmake.exe"
SIG_DIR = IDALIB_ROOT / "sig" / "pc"
SIG_NAME = "kirkware_imgui190"

VCVARS = Path("C:/Program Files (x86)/Microsoft Visual Studio/2022/BuildTools/"
              "VC/Auxiliary/Build/vcvars64.bat")

# Both copies of the tree are the same upstream revision; the first that exists
# wins and its imgui.cpp hash is printed so the signature can be traced back to
# a specific source state.
SOURCE_CANDIDATES = (
    RESEARCH / "SSORIG/source/third_party/imgui-1.90-wip-18995",
    RESEARCH / "kirkware-superior/source/third_party/imgui-1.90-wip-18995",
)

# The core translation units. The dx9/win32 backends carry no widget code and are
# separate objects in the payload, so leaving them out keeps the signature
# focused on the functions the menu actually calls.
#
# imgui_draw.cpp is optional because this tree is missing `imstb_truetype.h`
# (both copies of the source are). That unit holds the font atlas and ImDrawList
# primitives, not widgets: `ImGui::Checkbox` and the rest of the menu's calls
# live in imgui_widgets.cpp and imgui.cpp. Skipping it costs the ImDrawList
# names and nothing else, and the file list is reported either way so a partial
# build cannot be mistaken for a complete one.
UNITS = ("imgui.cpp", "imgui_tables.cpp", "imgui_widgets.cpp")
OPTIONAL_UNITS = ("imgui_draw.cpp",)

# A static payload build: optimised, static CRT, RTTI on (the payload's own
# classes are RTTI-instrumented), exceptions on. NDEBUG removes the bulk of
# IM_ASSERT branches, which is what a release payload ships.
CFLAGS = "/nologo /c /O2 /MT /GR /EHsc /DNDEBUG /D_ITERATOR_DEBUG_LEVEL=0"


def find_source() -> Path:
    for candidate in SOURCE_CANDIDATES:
        if (candidate / "imgui.cpp").is_file():
            return candidate
    raise SystemExit("no imgui-1.90-wip-18995 source tree found; looked in:\n  "
                     + "\n  ".join(str(path) for path in SOURCE_CANDIDATES))


def sha256(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as handle:
        for block in iter(lambda: handle.read(1 << 20), b""):
            digest.update(block)
    return digest.hexdigest()


def run(command: list[str], cwd: Path, timeout: int = 900) -> subprocess.CompletedProcess:
    return subprocess.run(command, cwd=str(cwd), capture_output=True, text=True,
                          encoding="utf-8", errors="replace", timeout=timeout)


def compile_objects(source: Path, work: Path) -> list[Path]:
    objects = work / "obj"
    objects.mkdir(parents=True, exist_ok=True)
    units = list(UNITS)
    for unit in OPTIONAL_UNITS:
        text = (source / unit).read_text(encoding="utf-8", errors="replace")
        needed = ["imstb_truetype.h"] if "imstb_truetype.h" in text else []
        absent = [name for name in needed if not (source / name).is_file()]
        if absent:
            print(f"skipping {unit}: missing {', '.join(absent)}")
        else:
            units.append(unit)
    expected = [objects / (unit.replace(".cpp", ".obj")) for unit in units]
    if all(path.is_file() for path in expected):
        print(f"units reused from cache: {', '.join(units)}")
        return sorted(objects.glob("*.obj"))

    script = work / "compile.bat"
    lines = ["@echo off", f'call "{VCVARS}" >nul']
    for unit in units:
        lines.append(f'cl {CFLAGS} /I"{source}" /Fo"{objects / (unit.replace(".cpp", ".obj"))}" '
                     f'"{source / unit}"')
    lines.append("exit /b %ERRORLEVEL%")
    script.write_text("\r\n".join(lines) + "\r\n", encoding="utf-8")
    done = run(["cmd", "/c", str(script)], cwd=work)
    built = sorted(objects.glob("*.obj"))
    if len(built) != len(units):
        output = (done.stdout or "") + (done.stderr or "")
        raise SystemExit(f"cl produced {len(built)} of {len(units)} objects:\n"
                         + output[-4000:])
    print(f"units compiled: {', '.join(unit for unit in units)}")
    return built


def build_pat(objects: list[Path], work: Path) -> Path:
    pat = work / f"{SIG_NAME}.pat"
    done = run([str(PCF), *[str(obj) for obj in objects], str(pat)], cwd=work)
    if not pat.is_file():
        raise SystemExit("pcf produced no pattern file:\n"
                         + ((done.stdout or "") + (done.stderr or ""))[-4000:])
    return pat


def resolve_collisions(exclusion: Path) -> int:
    """Pick one name per collision group so sigmake will accept the set.

    `sigmake` writes an `.exc` file listing each group of names whose patterns
    are identical and refuses to build until the caller decides. Editing the
    file is the documented remedy: a name marked `+` wins, `-` is dropped. This
    keeps the first name in each group, which is arbitrary between identical
    patterns and therefore harmless -- the body is imgui either way, and the
    point of the signature is to name the *library*, not to resolve which
    inlined twin a particular byte run came from.
    """
    if not exclusion.is_file():
        return 0
    lines = exclusion.read_text(encoding="utf-8", errors="replace").splitlines()
    out: list[str] = []
    groups = 0
    decided = False
    for line in lines:
        stripped = line.strip()
        if not stripped:
            out.append("")
            decided = False
            continue
        # The file opens with four `;` instruction lines that must be *deleted*
        # or sigmake refuses to read it at all -- preserving them is what made
        # the first attempt fail with the same 80 collisions.
        if stripped.startswith(";"):
            continue
        if decided:
            continue  # one name per group; the rest are dropped
        out.append("+" + stripped.lstrip("+-*"))
        decided = True
        groups += 1
    exclusion.write_text("\n".join(out) + "\n", encoding="utf-8")
    return groups


def build_sig(pat: Path, work: Path) -> Path:
    sig = work / f"{SIG_NAME}.sig"
    done = run([str(SIGMAKE), "-n" + SIG_NAME, str(pat), str(sig)], cwd=work)
    if sig.is_file():
        return sig
    exclusion = work / f"{SIG_NAME}.exc"
    groups = resolve_collisions(exclusion)
    if not groups:
        raise SystemExit("sigmake produced no .sig and no usable .exc:\n"
                         + ((done.stdout or "") + (done.stderr or ""))[-4000:])
    print(f"sigmake reported {groups} collision groups; resolved, rebuilding")
    done = run([str(SIGMAKE), "-n" + SIG_NAME, str(pat), str(sig)], cwd=work)
    if not sig.is_file():
        raise SystemExit("sigmake produced no .sig after resolving collisions:\n"
                         + ((done.stdout or "") + (done.stderr or ""))[-4000:])
    return sig


def install(sig: Path) -> Path:
    target = SIG_DIR / f"{SIG_NAME}.sig"
    if not SIG_DIR.is_dir():
        raise SystemExit(f"no IDA signature directory at {SIG_DIR}")
    shutil.copyfile(sig, target)
    return target


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--work", required=True, help="scratch directory")
    parser.add_argument("--check", action="store_true",
                        help="report the installed signature without rebuilding")
    arguments = parser.parse_args()

    work = Path(arguments.work)
    target = SIG_DIR / f"{SIG_NAME}.sig"

    if arguments.check:
        if not target.is_file():
            raise SystemExit(f"no installed signature at {target}")
        print(f"installed: {target} ({target.stat().st_size} bytes, "
              f"sha256 {sha256(target)[:16]}…)")
        return 0

    source = find_source()
    work.mkdir(parents=True, exist_ok=True)
    print(f"source: {source}")
    print(f"  imgui.cpp sha256 {sha256(source / 'imgui.cpp')}")

    objects = compile_objects(source, work)
    print(f"compiled {len(objects)} objects")
    pat = build_pat(objects, work)
    patterns = sum(1 for line in pat.read_text(encoding="utf-8",
                                              errors="replace").splitlines()
                   if line.strip() and line.strip() != "---")
    print(f"patterns: {patterns} in {pat.name}")
    sig = build_sig(pat, work)
    installed = install(sig)
    print(f"installed: {installed} ({installed.stat().st_size} bytes)")
    print("next: apply it to the database, then measure how many bodies it names")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
