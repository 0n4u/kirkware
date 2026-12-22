"""Measure the original watermark and injection splash from the captured evidence.

Prints exact pixel geometry/colour so the payload draws the reference instead of an
approximation. Read-only: no evidence file is modified, and no third-party deps beyond PIL.
"""
import os
from PIL import Image

ROOT = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "..")
EV = os.path.join(ROOT, "Kirkware-GUI-Evidence")
SHOTS = os.path.join(EV, "01-capture-video-and-screenshots")
KEYS = os.path.join(EV, "06-handoffs", "v2-full-frame-review-extracted", "evidence", "keyframes")
# Generated crops are build output, not source. The historical crops that
# informed the port are preserved under research/reconstruction/evidence/gui-crops.
OUT = os.path.join(ROOT, "rebuild", "build", "evidence-crops")
os.makedirs(OUT, exist_ok=True)


def runs(idx):
    out = []
    if not idx:
        return out
    start = prev = idx[0]
    for i in idx[1:]:
        if i != prev + 1:
            out.append((start, prev, prev - start + 1))
            start = i
        prev = i
    out.append((start, prev, prev - start + 1))
    return out


def gray(im):
    return im.convert("L")


def watermark():
    p = os.path.join(SHOTS, "001-legit-initial.png")
    im = Image.open(p).convert("RGB")
    W, H = im.size
    print("== watermark source: %s  %dx%d" % (os.path.basename(p), W, H))
    CW, CH = 300, 40
    crop = im.crop((W - CW, 0, W, CH))
    crop.resize((CW * 4, CH * 4), Image.NEAREST).save(os.path.join(OUT, "watermark_zoom.png"))
    g = gray(crop)
    d = g.load()
    print("  dark(<70) run per row:")
    for y in range(CH):
        idx = [x for x in range(CW) if d[x, y] < 70]
        r = [t for t in runs(idx) if t[2] > 40]
        if r:
            b = max(r, key=lambda t: t[2])
            print("    y=%2d  x=%d..%d len=%3d" % (y, W - CW + b[0], W - CW + b[1], b[2]))
    px = crop.load()
    print("  plate row samples (x offsets from right edge):")
    for y in (1, 3, 5, 8, 10, 11, 13, 16, 18, 20, 22, 24):
        if y >= CH:
            break
        print("    y=%2d  x=-290:%s  x=-150:%s  x=-60:%s  x=-8:%s" % (
            y, px[10, y], px[150, y], px[CW - 60, y], px[CW - 8, y]))
    # Bright ink inside the plate.
    bright = g.point(lambda v: 255 if v > 90 else 0)
    bd = bright.load()
    cols = []
    for x in range(CW):
        if any(bd[x, y] for y in range(CH)):
            cols.append(x)
    rows = []
    for y in range(CH):
        if any(bd[x, y] for x in range(CW)):
            rows.append(y)
    print("  ink col runs (screen x):")
    for s, e, n in runs(cols):
        print("    x=%d..%d  w=%d" % (W - CW + s, W - CW + e, n))
    if rows:
        print("  ink rows y=%d..%d  (h=%d)" % (rows[0], rows[-1], rows[-1] - rows[0] + 1))
    bb = bright.getbbox()
    print("  ink bbox in crop = %s -> screen x=%d..%d y=%d..%d" % (
        bb, W - CW + bb[0], W - CW + bb[2] - 1, bb[1], bb[3] - 1))
    # Ink colour (brightest pixel) and the divider column.
    best = (0, None)
    for y in range(CH):
        for x in range(CW):
            v = d[x, y]
            if v > best[0]:
                best = (v, px[x, y])
    print("  brightest ink = %s" % (best,))


def splash(name):
    p = os.path.join(KEYS, name)
    im = Image.open(p).convert("RGB")
    W, H = im.size
    print("== splash %s  %dx%d" % (name, W, H))
    g = gray(im)
    d = g.load()
    px = im.load()
    rows = []
    for y in range(H):
        idx = [x for x in range(W) if d[x, y] > 110]
        r = [t for t in runs(idx) if t[2] > 100]
        if r:
            rows.append((y, max(r, key=lambda t: t[2])))
    print("  wide-bright rows:", rows[:20])
    if rows:
        y0, y1 = rows[0][0], rows[-1][0]
        s, e, n = rows[len(rows) // 2][1]
        print("  STRIP  y=%d..%d (h=%d)  x=%d..%d (w=%d)" % (y0, y1, y1 - y0 + 1, s, e, n))
        ym = (y0 + y1) // 2
        print("  fill  colour x+20 : %s" % (px[s + 20, ym],))
        print("  track colour x+w-3: %s" % (px[e - 3, ym],))
        track = px[e - 3, ym]
        fillend = None
        for x in range(s, e):
            c = px[x, ym]
            if max(abs(c[i] - track[i]) for i in range(3)) > 25:
                fillend = x
            else:
                break
        print("  fill ends at x=%d  -> fill width=%s of %d (%.1f%%)" % (
            fillend if fillend is not None else -1,
            (fillend - s + 1) if fillend is not None else 0, n,
            100.0 * ((fillend - s + 1) if fillend is not None else 0) / n))
    print("  text rows (outside strip):")
    for y in range(H):
        if rows and rows[0][0] - 10 <= y <= rows[-1][0] + 10:
            continue
        idx = [x for x in range(W) if d[x, y] > 100]
        if len(idx) > 6:
            print("    y=%2d x=%d..%d n=%2d ink@min=%s" % (
                y, min(idx), max(idx), len(idx), px[min(idx), y]))
    print("  scene samples: tl=%s tc=%s tr=%s c=%s bl=%s br=%s" % (
        px[3, 3], px[W // 2, 3], px[W - 4, 3], px[W // 2, H // 2], px[3, H - 4], px[W - 4, H - 4]))
    im.crop((140, 180, 500, 360)).resize(((500 - 140) * 3, (360 - 180) * 3), Image.NEAREST).save(
        os.path.join(OUT, name.replace(".jpg", "_zoom.png")))


watermark()
for k in ("030s.jpg", "032s.jpg"):
    splash(k)
print("crops written to", OUT)
