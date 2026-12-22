"""Compile the ESP header against the real modified ImGui fork, offline."""
import hashlib
import json
import os
from pathlib import Path
import subprocess

ROOT = Path(__file__).resolve().parents[1]
HEADER = ROOT / "recovered-cpp/esp/esp.hpp"
IMGUI = ROOT.parent / "patched-build/source/third_party/imgui-1.90-wip-18995"
COMPILER = Path("C:/tools/llvm-mingw/bin/clang++.exe")
SCRATCH = Path(os.environ["LOCALAPPDATA"]) / "hermes/cache/scratch/esp-projection-7930"


def run(command):
    env = dict(os.environ)
    env.update({key: str(SCRATCH) for key in ("TEMP", "TMP", "TMPDIR")})
    p = subprocess.run(list(map(str, command)), capture_output=True, text=True, env=env, timeout=120)
    return {"command": list(map(str, command)), "exit_code": p.returncode,
            "stdout": p.stdout, "stderr": p.stderr}


def main():
    SCRATCH.mkdir(parents=True, exist_ok=True)
    flags = [COMPILER, "-std=c++20", "-Wall", "-Wextra", "-Werror", "-static", "-isystem", IMGUI]
    original = HEADER.read_text(encoding="utf-8")
    assert original.count("#include <string>\n") == 1
    mutated = SCRATCH / "esp_missing_string.hpp"
    mutated.write_text(original.replace("#include <string>\n", ""), encoding="utf-8")
    driver = SCRATCH / "header_red.cpp"
    driver.write_text('#include "esp_missing_string.hpp"\nint main() {}\n', encoding="ascii")
    red = run([*flags, driver, "-o", SCRATCH / "header-red.exe"])
    assert red["exit_code"] != 0 and "undefined template" in red["stderr"], red
    built = run([*flags, ROOT / "tests/esp_header_test.cpp", "-o", SCRATCH / "header.exe"])
    assert built["exit_code"] == 0, built
    tested = run([SCRATCH / "header.exe"])
    assert tested["exit_code"] == 0, tested
    # Informational smoke check only: a future renderer fix must not fail this test.
    # Capture a remaining integration blocker without calling it a header failure.
    renderer = run([COMPILER, "-std=c++20", "-fsyntax-only", "-isystem", IMGUI,
                    ROOT / "recovered-cpp/esp/esp.cpp"])
    report = {"header_sha256": hashlib.sha256(HEADER.read_bytes()).hexdigest(),
              "imgui_header": str(IMGUI / "imgui.h"),
              "imgui_sha256": hashlib.sha256((IMGUI / "imgui.h").read_bytes()).hexdigest(),
              "missing_string_mutation_red": red, "header_compile_green": built,
              "header_run_green": tested, "renderer_known_blocker": renderer}
    (ROOT / "tests/esp_header_validation.json").write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
    print("PASS real-ImGui header compile/run; missing-string mutation rejected; "
          f"renderer syntax exit={renderer['exit_code']} (informational)")


if __name__ == "__main__":
    main()
