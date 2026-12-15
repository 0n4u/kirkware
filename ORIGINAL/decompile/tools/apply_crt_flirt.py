#!/usr/bin/env python3
"""Match the closure against MSVC CRT/STL FLIRT patterns, using our own boundaries.

Rather than letting a disassembler guess function starts and then applying
signatures to whatever it found, this matches the patterns against the function
boundaries Phase 0 already established: every entry in functions-index.csv, at
its recorded RVA and body size, read out of the hash-pinned active image.

FLIRT .pat line, as rz-sign emits it:

    <64 hex chars, '..' per variable byte> <crclen:02x> <crc:04x> <len:04x> :<off:04x> NAME ...

A candidate at RVA R with recorded size S matches when

  * the pattern's own length field equals S, and
  * every non-wildcard position of the first min(32, S) pattern bytes equals
    the image byte at R+i, and
  * when crclen is non-zero, the FLIRT CRC16 over crclen bytes starting at
    R+32 equals crc.

Requiring the length is not optional. A first version treated it as advisory
and produced 9,258 matches across 15,647 functions, because a 7-byte pattern
such as __vcrt_GetModuleFileNameW is 7 concrete bytes followed by 25 wildcards
and no CRC -- it matched 60 unrelated long functions, one of them a leaf this
tree had already recovered by replay. FLIRT's length field IS the function
length; honouring it drops the count to something a reader can audit.

A match is evidence the function is vendored. A miss is not evidence of
anything: these signatures come from the MSVC installed on this machine and the
payload was built with an unknown version.

Reads the image, the index and a .pat file. Writes one CSV. Executes nothing.
"""
from __future__ import annotations

import argparse
import csv
import hashlib
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
INDEX = ROOT / "priority-data/functions-index.csv"
CLASSES = ROOT / "priority-data/closure-classification-inferred.csv"
OUT = ROOT / "priority-data/crt-flirt-matches.csv"
PROVENANCE = ROOT / "priority-data/crt-flirt-provenance.json"
IMAGE_RVA_END = 0x1162000
PATTERN_BYTES = 32


def flirt_crc16(data: bytes) -> int:
    """The CRC16 variant FLIRT uses (poly 0x8408, reflected, byte-swapped out)."""
    if not data:
        return 0
    crc = 0xFFFF
    for byte in data:
        value = byte
        for _ in range(8):
            if (crc ^ value) & 1:
                crc = (crc >> 1) ^ 0x8408
            else:
                crc >>= 1
            value >>= 1
    crc = (~crc) & 0xFFFF
    return ((crc & 0xFF) << 8) | (crc >> 8)


class Pattern:
    __slots__ = ("mask", "values", "prefix", "crc_length", "crc", "length", "name")

    def __init__(self, line: str) -> None:
        fields = line.split()
        raw = fields[0]
        self.mask = bytearray(PATTERN_BYTES)
        self.values = bytearray(PATTERN_BYTES)
        for index in range(PATTERN_BYTES):
            pair = raw[index * 2:index * 2 + 2]
            if pair == ".." or len(pair) < 2:
                continue
            self.mask[index] = 1
            self.values[index] = int(pair, 16)
        self.crc_length = int(fields[1], 16)
        self.crc = int(fields[2], 16)
        self.length = int(fields[3], 16)
        self.name = ""
        for field in fields[4:]:
            if field.startswith(":"):
                continue
            self.name = field
            break
        # First concrete byte run, for bucketing.
        self.prefix = self.values[0] if self.mask[0] else -1


def load_patterns(path: Path):
    buckets: dict[int, list[Pattern]] = {}
    wild = []
    total = 0
    for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
        stripped = line.strip()
        if not stripped or stripped == "---":
            continue
        try:
            pattern = Pattern(line)
        except (ValueError, IndexError):
            continue
        total += 1
        if pattern.prefix < 0:
            wild.append(pattern)
        else:
            buckets.setdefault(pattern.prefix, []).append(pattern)
    return buckets, wild, total


def matches(pattern: Pattern, image: bytes, rva: int, size: int) -> bool:
    if pattern.length != size:
        return False
    for index in range(min(PATTERN_BYTES, size)):
        if pattern.mask[index] and image[rva + index] != pattern.values[index]:
            return False
    if pattern.crc_length:
        start = rva + PATTERN_BYTES
        if start + pattern.crc_length > len(image):
            return False
        if flirt_crc16(image[start:start + pattern.crc_length]) != pattern.crc:
            return False
    return True


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--patterns", required=True)
    parser.add_argument("--out", default=str(OUT))
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")

    buckets, wild, total = load_patterns(Path(arguments.patterns))
    print(f"patterns loaded: {total} "
          f"({len(buckets)} first-byte buckets, {len(wild)} fully wildcarded first byte)")

    with INDEX.open(encoding="utf-8", newline="") as handle:
        functions = [(int(row["rva"], 16), int(row["body_bytes"] or 0))
                     for row in csv.DictReader(handle)]
    functions = [(rva, size) for rva, size in functions
                 if size and rva + size <= IMAGE_RVA_END]

    with CLASSES.open(encoding="utf-8", newline="") as handle:
        closure = {int(row["rva"], 16): row for row in csv.DictReader(handle)}

    rows = ["rva,body_bytes,in_closure,prior_class,prior_source,"
            "flirt_name,flirt_length,length_agrees,candidates\n"]
    hits = 0
    closure_hits = 0
    for rva, size in functions:
        candidates = buckets.get(image[rva], []) + wild
        found = [p for p in candidates if matches(p, image, rva, size)]
        if not found:
            continue
        hits += 1
        names = sorted({p.name for p in found})
        best = found[0]
        entry = closure.get(rva)
        if entry:
            closure_hits += 1
        rows.append(f'{rva:#x},{size},{"yes" if entry else "no"},'
                    f'{entry["classification"] if entry else ""},'
                    f'{entry["source"] if entry else ""},'
                    f'"{best.name}",{best.length},'
                    f'{"yes" if best.length == size else "no"},{len(found)}\n')

    Path(arguments.out).write_text("".join(rows), encoding="utf-8")
    # The pattern file is generated from this machine's MSVC install and lives
    # in scratch, so its identity is recorded here: the match CSV is the
    # durable artifact and this is what it was derived from.
    pattern_path = Path(arguments.patterns)
    PROVENANCE.write_text(json.dumps({
        "image_sha256": IMAGE_SHA256,
        "pattern_file": pattern_path.name,
        "pattern_sha256": hashlib.sha256(pattern_path.read_bytes()).hexdigest(),
        "patterns": total,
        "functions_tested": len(functions),
        "matches": hits,
        "matches_in_closure": closure_hits,
        "note": "a FLIRT match is evidence of vendored code; a miss is evidence of nothing",
    }, indent=2) + chr(10), encoding="utf-8")
    print(f"indexed functions tested: {len(functions)}")
    print(f"FLIRT matches: {hits} ({closure_hits} of them inside the closure)")
    print("A match is evidence of vendored code; a miss is evidence of nothing.")
    print(f"wrote {arguments.out}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
