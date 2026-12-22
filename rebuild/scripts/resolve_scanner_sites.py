#!/usr/bin/env python3
"""Resolve each scanner-sites.csv pattern against the live GMod modules.

For each caller:
- If the enumerator detected a `module` string, try that module first.
- Otherwise try every known GMod x64 module.
- Record the hit count and the module where it landed.

Output: parity/inputs/scanner-resolution.csv with columns:
    caller_rva, pattern_rva, length, detected_module,
    best_module, best_rva, match_count, status, note

status ∈ {OK, MISSING, AMBIGUOUS, BAD_LENGTH}
"""
from __future__ import annotations

import argparse
import csv
import sys
from pathlib import Path

try:
    import pefile
except ImportError:
    sys.stderr.write(
        "pefile not found. Run with the analysis-venv python:\n"
        "  <original-tree>/tools/analysis-venv/Scripts/python.exe "
        f"{Path(__file__).as_posix()}\n"
    )
    raise SystemExit(2)


REPO = Path(__file__).resolve().parents[1]
IN_CSV = REPO / "parity" / "inputs" / "scanner-sites.csv"
OUT_CSV = REPO / "parity" / "inputs" / "scanner-resolution.csv"

GMOD_ROOT = Path(r"C:/Program Files (x86)/Steam/steamapps/common/GarrysMod")
DEFAULT_MODULES: dict[str, Path] = {
    "engine":      GMOD_ROOT / "bin/win64/engine.dll",
    "client":      GMOD_ROOT / "garrysmod/bin/win64/client.dll",
    "server":      GMOD_ROOT / "garrysmod/bin/win64/server.dll",
    "lua_shared":  GMOD_ROOT / "garrysmod/bin/win64/lua_shared.dll",
    "vgui2":       GMOD_ROOT / "bin/win64/vgui2.dll",
}


def load_executable_sections(path: Path) -> list[tuple[int, bytes]]:
    pe = pefile.PE(str(path), fast_load=True)
    pe.parse_data_directories(directories=[])
    IMAGE_SCN_MEM_EXECUTE = 0x20000000
    sections: list[tuple[int, bytes]] = []
    for section in pe.sections:
        if section.Characteristics & IMAGE_SCN_MEM_EXECUTE:
            sections.append((section.VirtualAddress, section.get_data()))
    return sections


def mask_to_bytes(mask_str: str) -> list[bool]:
    return [c == "1" for c in mask_str]


def scan_module(
    sections: list[tuple[int, bytes]],
    pattern: bytes,
    mask: list[bool],
) -> list[int]:
    hits: list[int] = []
    m = len(pattern)
    anchor_idx = next((i for i, keep in enumerate(mask) if keep), -1)
    if anchor_idx < 0 or m == 0:
        return hits
    anchor_byte = pattern[anchor_idx]
    for section_rva, data in sections:
        n = len(data)
        if n < m:
            continue
        offset = 0
        while offset <= n - m + anchor_idx:
            try:
                offset = data.index(anchor_byte, offset, n - m + anchor_idx + 1) - anchor_idx
            except ValueError:
                break
            if offset < 0:
                offset += 1
                continue
            matched = True
            for i in range(m):
                if not mask[i]:
                    continue
                if data[offset + i] != pattern[i]:
                    matched = False
                    break
            if matched:
                hits.append(section_rva + offset)
            offset += 1
    return hits


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--gmod-root", type=Path, default=GMOD_ROOT)
    args = parser.parse_args()

    modules: dict[str, list[tuple[int, bytes]]] = {}
    for name, path in DEFAULT_MODULES.items():
        if not path.exists():
            print(f"  warning: {name} not found at {path}; skipping")
            continue
        sections = load_executable_sections(path)
        total = sum(len(d) for _, d in sections)
        modules[name] = sections
        print(f"  loaded {name}: {len(sections)} section(s), {total:,} bytes")

    out_rows: list[dict] = []
    with IN_CSV.open("r", encoding="utf-8") as fp:
        reader = csv.DictReader(fp)
        for row in reader:
            caller = row["caller_rva"]
            pattern_rva = row["pattern_rva"]
            detected_module = row.get("module", "")
            try:
                length = int(row["length"])
            except (TypeError, ValueError):
                length = 0
            pattern_hex = row["pattern_hex"]
            mask_str = row["wildcard_mask"]
            base = {
                "caller_rva": caller,
                "pattern_rva": pattern_rva,
                "length": length,
                "detected_module": detected_module,
            }
            if length == 0 or not pattern_hex:
                out_rows.append({**base,
                                 "best_module": "",
                                 "best_rva": "",
                                 "match_count": 0,
                                 "status": "BAD_LENGTH",
                                 "note": "pattern recovery failed upstream"})
                continue

            pattern = bytes.fromhex(pattern_hex)
            mask = mask_to_bytes(mask_str)
            literal_count = sum(mask)
            if literal_count < 3:
                out_rows.append({**base,
                                 "best_module": "",
                                 "best_rva": "",
                                 "match_count": 0,
                                 "status": "BAD_LENGTH",
                                 "note": f"only {literal_count} literal bytes"})
                continue

            # Try detected module first, else all.
            candidate_names = (
                [detected_module] if detected_module in modules
                else list(modules.keys())
            )
            # Also fall back to all modules if the detected one misses.
            tried = []
            best_module = ""
            best_hits: list[int] = []
            for name in candidate_names:
                hits = scan_module(modules[name], pattern, mask)
                tried.append((name, len(hits)))
                if len(hits) == 1:
                    best_module, best_hits = name, hits
                    break
                if len(hits) > 0 and not best_hits:
                    best_module, best_hits = name, hits

            if not best_hits and detected_module in modules:
                # detected module missed; try every other one.
                for name, sections in modules.items():
                    if name == detected_module:
                        continue
                    hits = scan_module(sections, pattern, mask)
                    tried.append((name, len(hits)))
                    if len(hits) == 1:
                        best_module, best_hits = name, hits
                        break
                    if len(hits) > 0 and not best_hits:
                        best_module, best_hits = name, hits

            tried_note = " ".join(f"{n}:{c}" for n, c in tried)

            if len(best_hits) == 1:
                out_rows.append({**base,
                                 "best_module": best_module,
                                 "best_rva": f"0x{best_hits[0]:X}",
                                 "match_count": 1,
                                 "status": "OK",
                                 "note": tried_note})
            elif len(best_hits) == 0:
                out_rows.append({**base,
                                 "best_module": "",
                                 "best_rva": "",
                                 "match_count": 0,
                                 "status": "MISSING",
                                 "note": tried_note})
            else:
                head = ",".join(f"0x{h:X}" for h in best_hits[:8])
                out_rows.append({**base,
                                 "best_module": best_module,
                                 "best_rva": head,
                                 "match_count": len(best_hits),
                                 "status": "AMBIGUOUS",
                                 "note": f"{tried_note}; first 8: {head}"})

    OUT_CSV.parent.mkdir(parents=True, exist_ok=True)
    with OUT_CSV.open("w", newline="", encoding="utf-8") as fp:
        writer = csv.DictWriter(
            fp,
            fieldnames=[
                "caller_rva", "pattern_rva", "length", "detected_module",
                "best_module", "best_rva", "match_count", "status", "note",
            ],
        )
        writer.writeheader()
        writer.writerows(out_rows)

    counts: dict[str, int] = {}
    for r in out_rows:
        counts[r["status"]] = counts.get(r["status"], 0) + 1
    print(f"\nwrote {OUT_CSV.relative_to(REPO)}  rows={len(out_rows)}")
    for status, count in sorted(counts.items()):
        print(f"  {status}: {count}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
