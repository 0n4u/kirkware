"""Focused offline menu gates. Compiles real API forwarding; never runs a GUI."""
import os
from pathlib import Path
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[1]
COMPILER = Path("C:/tools/llvm-mingw/bin/clang++.exe")
IMGUI = ROOT.parent / "patched-build/source/third_party/imgui-1.90-wip-18995"
SCRATCH = Path(os.environ["LOCALAPPDATA"]) / "hermes/cache/scratch/menu-presentation-contract"


def run(arguments):
    print("$", subprocess.list2cmdline([str(a) for a in arguments]), flush=True)
    result = subprocess.run([str(a) for a in arguments], cwd=ROOT, capture_output=True, text=True)
    if result.stdout:
        print(result.stdout, end="", flush=True)
    if result.stderr:
        print(result.stderr, end="", file=sys.stderr, flush=True)
    result.check_returncode()


def main():
    if not COMPILER.is_file():
        raise FileNotFoundError(COMPILER)
    if not (IMGUI / "imgui.h").is_file():
        raise FileNotFoundError(IMGUI / "imgui.h")
    SCRATCH.mkdir(parents=True, exist_ok=True)
    common = [COMPILER, "-std=c++17", "-Wall", "-Wextra", "-Werror"]
    for name in ("menu_system_test", "menu_original_presentation_test"):
        executable = SCRATCH / (name + ".exe")
        run([*common, "-static", "-I", ROOT / "recovered-cpp",
             ROOT / "tests" / (name + ".cpp"), "-o", executable])
        run([executable])
        print(name, "PASS", flush=True)
    run([sys.executable, "-B", "-m", "pytest", "-q", "-p", "no:cacheprovider",
         ROOT / "tests/test_menu_original_contract.py"])
    # System include suppresses pre-existing third-party memset warnings only;
    # warnings/errors in owned production sources remain fatal. No link/run.
    run([*common, "-c", "-isystem", IMGUI, ROOT / "recovered-cpp/menu/menu.cpp",
         "-o", SCRATCH / "menu_original_compile_only.o"])
    print("Real launcher-header API compile PASS (NOT payload-fork/runtime parity)", flush=True)
    rejected = subprocess.run([str(a) for a in [*common, "-E", "-o", os.devnull,
        "-I", ROOT / "recovered-cpp/external", ROOT / "recovered-cpp/menu/menu.cpp"]],
        cwd=ROOT, capture_output=True, text=True)
    assert rejected.returncode != 0, "Offline mock unexpectedly accepted as a renderer"
    assert "offline mock is not a renderer" in rejected.stderr, rejected.stderr
    print("Offline mock renderer rejection PASS", flush=True)
    print("Bounded menu contract gates PASS; no GUI/context, injection, attach or automation", flush=True)


if __name__ == "__main__":
    main()
