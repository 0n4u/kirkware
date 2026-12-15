"""Fit the logger option-button frame against the original capture.

Renders candidate primitives in a grid (tests/gui_parity/button_probe.cpp) and compares each
cell with the captured button region of 162-tab-logger-a.png. The icon area is masked out; the
icon is fitted separately. Run:  python scripts/gui_parity/button_probe.py <variants.txt>
"""
from __future__ import annotations

import subprocess
import sys
from pathlib import Path

from PIL import Image

ROOT = Path(__file__).resolve().parents[2]
OUT = ROOT / 'build/gui_parity/button-probe'
CAPTURE = ROOT.parent / 'Kirkware-GUI-Evidence/01-capture-video-and-screenshots/162-tab-logger-a.png'

# Capture window (top-left) anchored at the button rect's top-left minus one pixel.
CAP_X, CAP_Y = 777, 359
WIN_W, WIN_H = 21, 23
# Icon ink is masked out of the frame fit.
MASK = (6, 3, 15, 16)  # relative x0,y0,x1,y1


def build() -> Path:
    exe = OUT / 'button_probe.exe'
    out = OUT
    out.mkdir(parents=True, exist_ok=True)
    img = ROOT / 'source/third_party/imgui-1.90-wip-18995'
    flags = ['-std=c++20', '-O1', '-ffp-contract=off', '-Wno-unused-parameter',
             '-Wno-missing-field-initializers', f'-I{img}', f'-I{img}/backends']
    cc = Path(r'C:\Tools\llvm-mingw\bin\clang++.exe')
    shared = ROOT / 'build/gui_parity/capture-parity'
    objs = [out / 'button_probe.o', shared / 'imgui.o', shared / 'imgui_draw.o',
            shared / 'imgui_widgets.o', shared / 'imgui_tables.o', shared / 'imgui_impl_win32.o',
            shared / 'imgui_impl_dx9.o']
    subprocess.run([str(cc), *flags, '-c', str(ROOT / 'tests/gui_parity/button_probe.cpp'), '-o', str(objs[0])], check=True)
    subprocess.run([str(cc), '-static', *map(str, objs), '-ld3d9', '-ldwmapi', '-lgdi32', '-luser32', '-o', str(exe)], check=True)
    return exe


def main() -> int:
    spec = Path(sys.argv[1])
    variants = []
    for line in spec.read_text().splitlines():
        line = line.strip()
        if not line or line.startswith('#'):
            continue
        variants.append([float(v) for v in line.split()])
    if not variants:
        print('no variants')
        return 2
    exe = build()
    bmp = OUT / 'probe.bmp'
    spec2 = OUT / 'variants.txt'
    spec2.write_text('\n'.join(' '.join(f'{v:g}' for v in row) for row in variants) + '\n')
    subprocess.run([str(exe), str(spec2), str(bmp), '0x1C1C1C'],
                   check=True, cwd=str(ROOT))
    shot = Image.open(bmp).convert('RGB')
    cap = Image.open(CAPTURE).convert('RGB')
    target = [[cap.getpixel((CAP_X + x, CAP_Y + y)) for x in range(WIN_W)] for y in range(WIN_H)]
    results = []
    for i, v in enumerate(variants):
        x0, y0, x1, y1, r, mode = v[:6]
        alpha = v[6] if len(v) > 6 else 1.0
        cell_x, cell_y = (i % 16) * 48, (i // 16) * 48
        best = None
        for dy in range(-3, 4):
            for dx in range(-3, 4):
                ox = cell_x + int(round(x0)) - 1 + dx
                oy = cell_y + int(round(y0)) - 1 + dy
                count = total = 0
                for y in range(WIN_H):
                    for x in range(WIN_W):
                        if MASK[0] <= x < MASK[2] and MASK[1] <= y < MASK[3]:
                            continue
                        a = target[y][x]
                        b = shot.getpixel((ox + x, oy + y))
                        d = max(abs(a[c] - b[c]) for c in range(3))
                        if d:
                            count += 1
                            total += d
                score = (count, total)
                if best is None or score < best[0]:
                    best = (score, dx, dy)
        results.append((best[0][0], best[0][1], i, v, best[1], best[2]))
    results.sort(key=lambda t: (t[0], t[1]))
    print(f'{"diff":>4} {"abs":>6} {"dx":>3} {"dy":>3}  variant')
    for count, total, i, v, dx, dy in results[:10]:
        print(f'{count:4d} {total:6d} {dx:3d} {dy:3d}  ' + ' '.join(f'{x:g}' for x in v))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
