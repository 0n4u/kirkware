#!/usr/bin/env python3
"""Verify the vendored-code triage manifest against the pinned image.

`priority-data/vendored-triage.csv` lists bodies that are MSVC STL/CRT
instantiations rather than cheat logic: string and vector template code,
unordered_map lookups, the deallocation helper, printf wrappers, incremental
link thunks, the string-relocation loops, destroy-range and uninitialized-copy
templates, exception/catch-object helpers, map and list teardown, the iostream
destructor chain and the filesystem error-reporting paths. Hand-recovering
these would prove the compiler's standard library, not the payload's
behaviour.

The manifest freezes each body's length and SHA-256 so the classification
cannot silently drift to different bytes. It is deliberately evidence-only:
it does not claim the bodies are unreachable, only that they are vendored and
therefore out of Phase 1's hand-recovery queue.

Reads only. Exits 1 on any mismatch.
"""
from __future__ import annotations

import argparse
import csv
import hashlib
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
MANIFEST = ROOT / "priority-data/vendored-triage.csv"


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")

    rows = list(csv.DictReader(MANIFEST.open(encoding="utf-8", newline="")))
    if not rows:
        raise SystemExit("empty vendored triage manifest")

    seen: set[int] = set()
    families: Counter[str] = Counter()
    for row in rows:
        if None in row or any(not row.get(key) for key in
                              ("rva", "body_bytes", "family", "evidence",
                               "body_sha256")):
            raise SystemExit("malformed triage row: %r" % (row,))
        rva = int(row["rva"], 16)
        size = int(row["body_bytes"])
        family = row["family"]
        evidence = row["evidence"]
        expected = row["body_sha256"]
        if rva in seen:
            raise SystemExit("duplicate triage row at 0x%X" % rva)
        seen.add(rva)
        if size <= 0 or rva + size > len(image):
            raise SystemExit("bad extent at 0x%X" % rva)
        actual = hashlib.sha256(image[rva:rva + size]).hexdigest()
        if actual != expected:
            raise SystemExit("body hash drift at 0x%X: %s" % (rva, actual))
        if not family or not evidence:
            raise SystemExit("missing family or evidence at 0x%X" % rva)
        families[family] += 1

    print("vendored triage verified: %d bodies, %d families"
          % (len(rows), len(families)))
    for family, count in sorted(families.items()):
        print("  %-24s %d" % (family, count))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
