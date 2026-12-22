"""Pixel parity of the offline menu renderer against the original 1280x900 in-game captures.

Builds tests/gui_parity/recovered_menu_preview.cpp, renders every tab at the capture viewport,
and compares the menu region to the original screenshot. Only pixels the menu fully covers
are compared: the candidate is rendered over black and over white, and any pixel that differs
between those two renders shows background (window shadow, anti-aliased rounded corners) and
is excluded. No scaling, alignment, tolerance or hand-made masks are applied.

Usage:  python scripts/gui_parity/capture_parity.py [--no-build]
Output: build/gui_parity/capture-parity/report.json and <tab>-sbs.png (original | render | diff)
Exit:   0 when every listed capture matches exactly, 1 otherwise.
"""
from __future__ import annotations

import json
import subprocess
import sys
from pathlib import Path

from PIL import Image, ImageChops

ROOT = Path(__file__).resolve().parents[2]
CAPTURES = ROOT.parent / 'Kirkware-GUI-Evidence/01-capture-video-and-screenshots'
OUT = ROOT / 'build/gui_parity/capture-parity'
EXE = OUT / 'recovered-menu-preview.exe'
IMG = ROOT / 'source/third_party/imgui-1.90-wip-18995'
BOX = (380, 236, 900, 664)  # menu region (window at 385.2,242 + shadow margin)

# (tab, capture, input script, label). Capture files are matched by content: several file names
# are off by one step (128 shows entities; 166-178 show the theme tab scrolled to the bottom).
# 162-tab-logger-a.png (misnamed by the capture batch) shows the logger tab. Script syntax: tests/gui_parity/recovered_menu_preview.cpp.
# Mouse positions are 1280x900 window coordinates. Wheel scrolls go through the payload's smooth
# scrolling and settle 1px short of the target; scrollbar drags are immediate (as in the original).
WHEEL_BOTTOM = '10:m:640,450;20:w:-6'
CASES = [
    (0, '140-tab-legit-a.png', '', 'legit'),
    (1, '144-tab-rage-a.png', '', 'rage'),
    (2, '148-tab-players-a.png', '', 'players'),
    (3, '128-players-top.png', '', 'entities'),
    (4, '154-tab-exploits-a.png', '', 'exploits'),
    (5, '157-tab-misc-a.png', '', 'misc'),
    (6, '136-lua-top.png', '', 'lua'),
    (7, '162-tab-logger-a.png', '', 'logger'),
    (8, '163-tab-playerlist-a.png', '', 'playerlist'),
    (9, '164-tab-theme-a.png', '', 'theme'),
    (1, '181-rage-key-capture2.png', '10:m:590,332;20:d;21:u', 'rage: keybind capturing'),
    (1, '182-rage-key-cancel2.png', '10:m:590,332', 'rage: keybind hovered'),
    (1, '183-rage-visual-open2.png', '10:m:725,355;20:d;21:u', 'rage: combo open'),
    (1, '185-restore-visible-check.png', '10:m:428,392;20:d;21:u', 'rage: checkbox toggled, hovered'),
    (1, '186-final-state.png', '10:m:428,392;20:d;21:u;22:m:100,100', 'rage: checkbox toggled'),
    (0, '142-tab-legit-c.png', WHEEL_BOTTOM, 'legit: wheel to bottom'),
    (1, '145-tab-rage-b.png', WHEEL_BOTTOM, 'rage: wheel to bottom'),
    (2, '150-tab-players-c.png', WHEEL_BOTTOM, 'players: wheel to bottom'),
    (4, '155-tab-exploits-b.png', '10:m:640,450;20:w:-1', 'exploits: wheel 1 notch'),
    (5, '159-tab-misc-c.png', WHEEL_BOTTOM, 'misc: wheel to bottom'),
    (9, '165-tab-theme-b.png', '10:m:640,450;20:w:-2', 'theme: wheel 2 notches'),
    (9, '166-rage-autofire-popup.png', '10:m:874,310;20:d;30:m:874,800;40:u;41:m:640,450',
     'theme: scrollbar dragged to bottom'),
]


CXX = r'C:\Tools\llvm-mingw\bin\clang++.exe'
FLAGS = ['-std=c++20', '-O1', '-ffp-contract=off', '-Wno-unused-parameter', '-Wno-missing-field-initializers', '-Wno-nontrivial-memcall',
         f'-I{ROOT / "source/payload"}', f'-I{IMG}', f'-I{IMG / "backends"}',
         f'-I{ROOT / "source/third_party/freetype-src/include"}']


def build() -> None:
    # The payload is MSVC x64 SSE2 code: no fused multiply-add. -ffp-contract=off reproduces its
    # float results; with contraction, anti-aliased edges drift by one colour level.
    OUT.mkdir(parents=True, exist_ok=True)
    sources = [ROOT / 'tests/gui_parity/recovered_menu_preview.cpp', ROOT / 'source/payload/menu/recovered_menu.cpp']
    sources += [IMG / p for p in ('imgui.cpp', 'imgui_draw.cpp', 'imgui_widgets.cpp', 'imgui_tables.cpp',
                                  'backends/imgui_impl_win32.cpp', 'backends/imgui_impl_dx9.cpp',
                                  'misc/freetype/imgui_freetype.cpp')]
    objs = []
    for src in sources:
        obj = OUT / (src.stem + '.o')
        subprocess.run([CXX, *FLAGS, '-c', str(src), '-o', str(obj)], cwd=ROOT, check=True)
        objs.append(str(obj))
    subprocess.run([CXX, '-static', *objs, str(ROOT / 'build/parity-evidence/freetype/build/libfreetype.a'),
                    '-ld3d9', '-ldwmapi', '-lgdi32', '-luser32', '-o', str(EXE)], cwd=ROOT, check=True)


def channel_max(im: Image.Image) -> Image.Image:
    """Per-pixel max over R,G,B (a luminance conversion would round 1-level deltas away)."""
    r, g, b = im.split()
    return ImageChops.lighter(ImageChops.lighter(r, g), b)


def render(tab: int, bg: str, script: str) -> Image.Image:
    bmp = OUT / f'render-{bg}.bmp'
    subprocess.run([str(EXE), str(tab), '1280', '900', str(bmp), bg, script], cwd=ROOT, check=True)
    with Image.open(bmp) as im:
        img = im.convert('RGB').crop(BOX)
    bmp.unlink()  # 4.6 MB each; only the side-by-side PNGs are kept
    return img


def compare(index: int, tab: int, capture: str, script: str, label: str) -> dict:
    black, white = render(tab, '000000', script), render(tab, 'ffffff', script)
    cover = channel_max(ImageChops.difference(black, white)).point(lambda v: 255 if v == 0 else 0)
    with Image.open(CAPTURES / capture) as im:
        orig = im.convert('RGB').crop(BOX)
    diff = channel_max(ImageChops.difference(black, orig))
    covered = cover.histogram()[255]
    mismatch = ImageChops.multiply(diff.point(lambda v: 255 if v else 0), cover)
    bad = mismatch.histogram()[255]
    maxd = max((d for d, c in zip(diff.getdata(), cover.getdata()) if c), default=0)
    w, h = orig.size
    sbs = Image.new('RGB', (w * 3 + 8, h), (255, 0, 255))
    sbs.paste(orig, (0, 0))
    sbs.paste(Image.composite(black, orig, cover), (w + 4, 0))
    sbs.paste(Image.merge('RGB', (mismatch, Image.new('L', (w, h)), Image.new('L', (w, h)))), (2 * w + 8, 0))
    sbs.save(OUT / f'{index:02d}-tab{tab}-sbs.png')
    return {'tab': tab, 'scenario': label, 'script': script, 'capture': capture, 'covered_pixels': covered, 'differing_pixels': bad,
            'exact_percent': round(100.0 * (covered - bad) / covered, 3), 'max_channel_delta': maxd}


def main() -> int:
    if '--no-build' not in sys.argv:
        build()
    results = [compare(i, *case) for i, case in enumerate(CASES)]
    (OUT / 'report.json').write_text(json.dumps(results, indent=2) + '\n', encoding='utf-8')
    for r in results:
        print(f"{r['scenario']:36s} {r['exact_percent']:8.3f}% exact  "
              f"({r['differing_pixels']} of {r['covered_pixels']} differ, max delta {r['max_channel_delta']})  {r['capture']}")
    return 0 if all(r['differing_pixels'] == 0 for r in results) else 1


if __name__ == '__main__':
    raise SystemExit(main())
