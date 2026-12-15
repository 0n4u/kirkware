"""Compile and link the active payload translation units using real, surviving ImGui headers.

A diagnostic gate. The link phase produces a scratch DLL to prove the active
TU set closes under the linker; it is NOT the original payload, NOT a parity
claim, and nothing it produces is ever executed.
Does not use recovered-cpp/external/imgui.h (the inert drawing mock).

UNITS is the set of translation units the active entry points actually need.
It is closed under the linker: `-fsyntax-only` resolves no cross-TU reference,
so membership is decided by the link phase below, not by what parses. A file
that compiles but is reachable from nothing belongs in its own focused test,
not here -- `menu/menu_render.cpp` is covered by
tests/test_legacy_menu_render_compile.py and is deliberately absent.
"""
import json
import os
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / "recovered-cpp"
IMGUI = ROOT.parent / "patched-build/source/third_party/imgui-1.90-wip-18995"
COMPILER = Path("C:/tools/llvm-mingw/bin/clang++.exe")
C_COMPILER = Path("C:/tools/llvm-mingw/bin/clang.exe")
MINHOOK = SOURCE / "hooks/third_party/minhook-v1.3.4"
MINHOOK_SOURCES = ("src/hook.c", "src/buffer.c", "src/trampoline.c", "src/hde/hde64.c")
IMGUI_SOURCES = ("imgui.cpp", "imgui_draw.cpp", "imgui_tables.cpp", "imgui_widgets.cpp",
                 "backends/imgui_impl_dx9.cpp", "backends/imgui_impl_win32.cpp")
# render/d3d9_hook.cpp is the real-ImGui render path. loader.cpp already calls
# InitializeD3D9Hook/ShutdownD3D9Hook behind this define, so without it the
# loader's render branch compiles away and the unit is built by nobody.
DEFINES = ("-DKIRKWARE_REAL_IMGUI=1",)
# Each entry is demanded by a named symbol: psapi by sdk_interfaces' module
# queries, d3d9 by the render path, gdi32 (GetDeviceCaps, CreateRectRgn) and
# dwmapi (DwmIsCompositionEnabled and friends) by imgui_impl_win32.
LIBRARIES = ("-lpsapi", "-ld3d9", "-lgdi32", "-ldwmapi")
SCRATCH = Path(os.environ["LOCALAPPDATA"]) / "hermes/cache/scratch/kirkware-integration-link"
LOGS = ROOT / "docs/integration_compile_logs"
UNITS = (
    "loader.cpp", "core.cpp", "hooks/hooks.cpp", "sdk_interfaces.cpp",
    "menu/menu.cpp", "esp/esp.cpp", "chams/chams.cpp",
    # Definitions the entry points above reference across TU boundaries; the
    # link phase fails closed without each of these.
    "config/config_manager.cpp",        # ConfigManager::{ApplyDefaults,Load,Save}
    "gameplay-next/auto_pistol_cadence.cpp",  # gameplay_next::auto_pistol_cadence
    "esp/projection_binding.cpp",       # esp::integration::{Viewport,Project}
    "esp/projection_7930.cpp",          # projection leaf the binding calls
    "render/d3d9_hook.cpp",             # render::{InitializeD3D9Hook,ShutdownD3D9Hook,IsImGuiReady}
)
# There is deliberately no separate offline-resolver unit here. A duplicate
# sdk/offline_resolver.{hpp,cpp} was deleted on 2026-11-23: its header
# redeclared OfflineResolveStatus (different underlying type and enumerators)
# and Pattern (vector<int> alias vs struct), both already owned by
# sdk_interfaces.hpp in namespace kirkware::sdk, so no translation unit could
# include both. sdk_interfaces.cpp carries the stricter, documented
# ResolveOfflineObject contract and is the one on the active path.


def main() -> int:
    for required in (COMPILER, C_COMPILER, IMGUI / "imgui.h", IMGUI / "imgui_internal.h",
                     IMGUI / "backends/imgui_impl_dx9.h",
                     IMGUI / "backends/imgui_impl_win32.h"):
        if not required.is_file():
            print(f"MISSING prerequisite: {required}", file=sys.stderr)
            return 2
    LOGS.mkdir(parents=True, exist_ok=True)
    report = {"compiler": str(COMPILER), "imgui_headers": str(IMGUI),
              "note": "Compile-only diagnostics; ImGui fork is launcher provenance, not payload equivalence.",
              "units": []}
    for unit in UNITS:
        command = [str(COMPILER), "-std=c++20", "-fsyntax-only", "-fno-color-diagnostics",
                   "-ferror-limit=5", *DEFINES,
                   "-I", str(SOURCE), "-I", str(MINHOOK / "include"),
                   "-isystem", str(IMGUI), "-isystem", str(IMGUI / "backends"),
                   str(SOURCE / unit)]
        completed = subprocess.run(command, cwd=ROOT, capture_output=True, text=True,
                                   errors="replace", timeout=90)
        log_path = LOGS / (unit.replace("/", "_").removesuffix(".cpp") + ".txt")
        log_path.write_text("COMMAND: " + json.dumps(command) + "\n"
                            + f"EXIT: {completed.returncode}\n"
                            + "STDOUT:\n" + completed.stdout + "\nSTDERR:\n" + completed.stderr,
                            encoding="utf-8")
        lines = [line.strip() for line in completed.stderr.splitlines()
                 if "error:" in line or "fatal error:" in line]
        report["units"].append({"unit": unit, "exit": completed.returncode,
                                "errors": lines[:5], "log": str(log_path)})
        summary = "PASS" if completed.returncode == 0 else "FAIL"
        print(f"{unit}: {summary}")
        for line in lines[:2]:
            print("  " + line)
    passing = sum(unit["exit"] == 0 for unit in report["units"])
    print(f"Compile-only: {passing}/{len(UNITS)} units")
    report["link"] = link_phase() if passing == len(UNITS) else {
        "skipped": "compile phase did not pass"}
    manifest = LOGS / "manifest.json"
    manifest.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
    print(f"full diagnostics: {manifest}")
    if passing != len(UNITS):
        return 1
    return 0 if report["link"].get("exit") == 0 else 1


def link_phase() -> dict:
    """Link the active set into a scratch DLL. Proves TU closure; never executed."""
    SCRATCH.mkdir(parents=True, exist_ok=True)
    objects = []
    for relative in MINHOOK_SOURCES:
        obj = SCRATCH / (Path(relative).stem + ".o")
        command = [str(C_COMPILER), "-c", "-O1", "-I", str(MINHOOK / "include"),
                   str(MINHOOK / relative), "-o", str(obj)]
        built = subprocess.run(command, capture_output=True, text=True,
                               errors="replace", timeout=120)
        if built.returncode:
            print(f"MinHook {relative}: FAIL")
            return {"exit": built.returncode, "stage": f"minhook {relative}",
                    "errors": built.stderr.splitlines()[:5]}
        objects.append(str(obj))
    binary = SCRATCH / "payload-active.dll"
    # -w applies to the ImGui fork's own warnings; our units are warning-gated
    # by the -fsyntax-only phase above and by the registered unit tests.
    command = [str(COMPILER), "-std=c++20", "-shared", "-O1", "-w", *DEFINES,
               "-I", str(SOURCE), "-I", str(MINHOOK / "include"),
               "-isystem", str(IMGUI), "-isystem", str(IMGUI / "backends"),
               *[str(SOURCE / unit) for unit in UNITS],
               *[str(IMGUI / name) for name in IMGUI_SOURCES],
               *objects, "-o", str(binary), *LIBRARIES]
    linked = subprocess.run(command, cwd=ROOT, capture_output=True, text=True,
                            errors="replace", timeout=900)
    undefined = [line.strip() for line in linked.stderr.splitlines()
                 if "undefined symbol" in line]
    log_path = LOGS / "link.txt"
    log_path.write_text("COMMAND: " + json.dumps(command) + "\n"
                        + f"EXIT: {linked.returncode}\n"
                        + "STDOUT:\n" + linked.stdout + "\nSTDERR:\n" + linked.stderr,
                        encoding="utf-8")
    result = {"exit": linked.returncode, "undefined_symbols": undefined[:20],
              "output": str(binary), "log": str(log_path),
              "note": "diagnostic link only; not the original payload and never executed"}
    if linked.returncode == 0:
        result["bytes"] = binary.stat().st_size
        print(f"Link: PASS ({result['bytes']} bytes, {binary})")
    else:
        print(f"Link: FAIL ({len(undefined)} undefined symbols)")
        for line in undefined[:5]:
            print("  " + line)
    return result


if __name__ == "__main__":
    raise SystemExit(main())
