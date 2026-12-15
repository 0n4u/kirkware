from pathlib import Path
import subprocess

ROOT = Path(__file__).resolve().parents[2]
IMG = ROOT / "source/third_party/imgui-1.90-wip-18995"
OUT = ROOT / "build/gui_parity/recovered-menu-runtime.exe"
def test_recovered_menu_runtime():
    OUT.parent.mkdir(parents=True, exist_ok=True)
    cmd = [
    r"C:\tools\llvm-mingw\bin\clang++.exe", "-std=c++20", "-O1", "-g", "-static",
    "-Wno-unused-parameter", "-Wno-missing-field-initializers", "-Wno-nontrivial-memcall",
    f"-I{ROOT / 'source/payload'}", f"-I{ROOT / 'source/payload/menu'}", f"-I{IMG}",
    f"-I{ROOT / 'source/third_party/freetype-src/include'}",
    str(ROOT / "tests/gui_parity/recovered_menu_runtime.cpp"),
    str(ROOT / "source/payload/menu/recovered_menu.cpp"),
    str(ROOT / "source/payload/config/config_manager.cpp"),
    *[str(IMG / name) for name in ("imgui.cpp", "imgui_draw.cpp", "imgui_widgets.cpp", "imgui_tables.cpp")],
    str(IMG / 'misc/freetype/imgui_freetype.cpp'),
    str(ROOT / 'build/parity-evidence/freetype/build/libfreetype.a'),
    "-o", str(OUT),
    ]
    subprocess.run(cmd, check=True)
    subprocess.run([str(OUT)], check=True)
