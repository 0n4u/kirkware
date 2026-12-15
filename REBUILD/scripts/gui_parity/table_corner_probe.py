"""Fit the logger table's rounded frame corner against the original capture.

Renders candidate frame-drawing variants in a grid (tests/gui_parity/table_corner_probe.cpp)
and compares each against the 162-tab-logger-a.png corner around the table origin (423,320).
The frame is short in the probe, so only a 14x14 window around the corner is scored.
Run:  python scripts/gui_parity/table_corner_probe.py <variants.txt>
"""
from __future__ import annotations

import subprocess
import sys
from pathlib import Path

from PIL import Image

ROOT = Path(__file__).resolve().parents[2]
OUT = ROOT / 'build/gui_parity/table-corner-probe'
CAPTURE = ROOT.parent / 'Kirkware-GUI-Evidence/01-capture-video-and-screenshots/162-tab-logger-a.png'

# Capture origin of the table (top-left of the border).
CAP_X, CAP_Y = 423, 320
# Offsets compared relative to the table origin.
DX0, DX1 = -3, 11
DY0, DY1 = -3, 11


def build() -> Path:
    exe = OUT / 'table_corner_probe.exe'
    OUT.mkdir(parents=True, exist_ok=True)
    img = ROOT / 'source/third_party/imgui-1.90-wip-18995'
    flags = ['-std=c++20', '-O1', '-ffp-contract=off', '-Wno-unused-parameter',
             '-Wno-missing-field-initializers', f'-I{img}', f'-I{img}/backends']
    cc = Path(r'C:\Tools\llvm-mingw\bin\clang++.exe')
    shared = ROOT / 'build/gui_parity/capture-parity'
    objs = [OUT / 'table_corner_probe.o', shared / 'imgui.o', shared / 'imgui_draw.o',
            shared / 'imgui_widgets.o', shared / 'imgui_tables.o', shared / 'imgui_impl_win32.o',
            shared / 'imgui_impl_dx9.o']
    subprocess.run([str(cc), *flags, '-c', str(ROOT / 'tests/gui_parity/table_corner_probe.cpp'), '-o', str(objs[0])], check=True)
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
    subprocess.run([str(exe), str(spec2), str(bmp)], check=True, cwd=str(ROOT))
    shot = Image.open(bmp).convert('RGB')
    cap = Image.open(CAPTURE).convert('RGB')
    target = {(dx, dy): cap.getpixel((CAP_X + dx, CAP_Y + dy))
              for dx in range(DX0, DX1 + 1) for dy in range(DY0, DY1 + 1)}
    results = []
    for i, v in enumerate(variants):
        cell_x, cell_y = (i % 16) * 44, (i // 16) * 44
        count = total = 0
        for (dx, dy), a in target.items():
            b = shot.getpixel((cell_x + 10 + dx, cell_y + 10 + dy))
            d = max(abs(a[c] - b[c]) for c in range(3))
            if d:
                count += 1
                total += d
        results.append((count, total, i, v))
    results.sort(key=lambda t: (t[0], t[1]))
    print(f'{"diff":>4} {"abs":>6}  variant (ringRGB ringRound hdrRound borderRound hdrDy ringW order mode hdrOn)')
    for count, total, i, v in results[:12]:
        print(f'{count:4d} {total:6d}  ' + ' '.join(f'{x:g}' for x in v))
    # Print the best variant's corner map next to the capture.
    if results:
        _, _, best, v = results[0]
        print(f'\nbest variant #{best}: ' + ' '.join(f'{x:g}' for x in v))
        print('      ' + ''.join(f'{dx:4d}' for dx in range(DX0, DX1 + 1)))
        cell_x, cell_y = (best % 16) * 44, (best // 16) * 44
        for dy in range(DY0, DY1 + 1):
            cap_row = ' '.join(f'{target[(dx,dy)][0]:3d}' for dx in range(DX0, DX1 + 1))
            prb_row = ' '.join(f'{shot.getpixel((cell_x+10+dx, cell_y+10+dy))[0]:3d}' for dx in range(DX0, DX1 + 1))
            print(f'y{dy:3d} C {cap_row}')
            print(f'     P {prb_row}')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
