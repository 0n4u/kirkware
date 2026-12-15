"""Build/run the offline renderer, preserving raw unmodified framebuffer captures."""
from pathlib import Path
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[2]
IMG = ROOT / 'source/third_party/imgui-1.90-wip-18995'
OUT = ROOT / 'build/gui_parity'

def main():
    OUT.mkdir(parents=True, exist_ok=True)
    exe = OUT / 'recovered-menu-preview.exe'
    cmd = [r'C:\Tools\llvm-mingw\bin\clang++.exe', '-std=c++20', '-O1', '-static',
           '-Wno-unused-parameter', '-Wno-missing-field-initializers', '-Wno-nontrivial-memcall',
           f'-I{ROOT / "source/payload"}', f'-I{IMG}', f'-I{IMG / "backends"}',
           f'-I{ROOT / "source/third_party/freetype-src/include"}',
           str(ROOT / 'tests/gui_parity/recovered_menu_preview.cpp'),
           str(ROOT / 'source/payload/menu/recovered_menu.cpp')]
    cmd += [str(IMG / p) for p in ('imgui.cpp', 'imgui_draw.cpp', 'imgui_widgets.cpp', 'imgui_tables.cpp',
                                  'backends/imgui_impl_win32.cpp', 'backends/imgui_impl_dx9.cpp',
                                  'misc/freetype/imgui_freetype.cpp')]
    cmd += [str(ROOT / 'build/parity-evidence/freetype/build/libfreetype.a'),
            '-ld3d9', '-ldwmapi', '-lgdi32', '-luser32', '-o', str(exe)]
    subprocess.run(cmd, cwd=ROOT, check=True)
    from PIL import Image
    tabs = range(10) if '--all-tabs' in sys.argv else [0]
    for tab in tabs:
        subprocess.run([str(exe), str(tab)], cwd=ROOT, check=True)
        bmp = OUT / 'kirkware-menu-preview.bmp'
        png = OUT / f'kirkware-menu-tab-{tab}.png'
        with Image.open(bmp) as im:
            im.convert('RGB').save(png)
            if tab == 0:
                im.convert('RGB').save(OUT / 'kirkware-menu-preview.png')
        print(png)

if __name__ == '__main__':
    main()
