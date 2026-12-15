#!/usr/bin/env python3
"""Assemble `analysis/known-symbols.csv`: the RVA -> name table the tree has earned.

`ghidra-scripts/ApplyKnownSymbols.java` has sat in this tree since November
expecting a `known-symbols.csv` in the schema `rva,proposed_name,kind,subsystem,
confidence,evidence_id`. Nothing ever produced one, so the script has never run
and every decompiler listing still calls everything `sub_...` / `FUN_...`.

This builds that file from evidence that already exists, and refuses to add a
row it cannot cite:

  1. `recovered-cpp/utility-recovery/*.hpp` -- each of the mutation-gated units
     states its own RVA, byte size and name in its header comment
     (`//   0x6CB0   1067 B   LookupNetvarOffset`). These are the strongest
     rows in the file: the unit's oracle replays the real bytes and kills its
     mutants, so the name is CONFIRMED.
  2. `analysis/triage.csv` -- the `recovered` column names the unit that closed
     each RVA. HIGH_CONFIDENCE, because the mapping is bookkeeping rather than
     an independent observation.
  3. The call-graph hubs, named in this pass by reading their Hex-Rays body and
     citing what the body actually does. Only bodies where the behaviour is
     unambiguous are included; anything that would need a guess is left out,
     because a wrong name in a symbol table is worse than `sub_...`.

Rows are emitted sorted by RVA so the file diffs cleanly. Nothing is executed
and no binary is written.

    python tools/build_known_symbols.py
    python tools/build_known_symbols.py --check
"""
from __future__ import annotations

import argparse
import csv
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
UNITS = ROOT / "recovered-cpp/utility-recovery"
TRIAGE = ROOT / "analysis/triage.csv"
OUT = ROOT / "analysis/known-symbols.csv"

# `//   0x6CB0   1067 B   LookupNetvarOffset` and the annotated form
# `//   0x1C72D0  415 B  HsvToRgb   h,s,v -> r,g,b`. The trailing annotation is
# prose about the arguments, so the name has to be allowed to be followed by
# it -- anchoring the name to end-of-line silently dropped every annotated
# row, which is most of the colour and netvar units.
UNIT_ROW = re.compile(
    r"^//\s+(0x[0-9A-Fa-f]+)\s+(\d+)\s+B\s+([A-Za-z_][A-Za-z0-9_]*)"
    r"(?:\s{2,}.*)?\s*$")

# Names that are placeholders rather than identities. `leaf` says the unit is a
# leaf, not what it is, so it must not enter a symbol table.
PLACEHOLDER = {"leaf", "unknown", "stub"}

# Unit ids, not symbols. `triage.csv` records the unit *file* that closed each
# RVA (`p2_7930`, `iszero3_5db0`), which is bookkeeping: nothing in the payload
# is called `iszero3_5db0`. A symbol table that mixes those in is worse than an
# empty one, because a reader cannot tell an earned name from a filename.
UNIT_ID = re.compile(r"^(?:p2_[0-9a-f]+|[a-z0-9]+_[0-9a-f]{4,})$")

# Call-graph hubs named by reading the body, with the observation that names
# them. Each was confirmed against the decompiled text quoted in the note.
HUB_EVIDENCE: dict[int, tuple[str, str, str]] = {
    0x6530: ("std::string::~string", "crt-stl",
             "5-byte tail thunk whose only statement is `return "
             "sub_1E5DCC10CE0()`; 2106 callers, the most in the image"),
    0x10CE0: ("std::string::_Tidy_deallocate", "crt-stl",
              "reads capacity at +0x18, frees the heap block when it exceeds "
              "15, then writes size=0, capacity=15, first byte=0"),
    0x49C290: ("operator delete", "crt-stl",
               "tail thunk `return sub_1E5DCD2E250(lpMem)`; 1617 callers, "
               "the free counterpart reached from _Tidy_deallocate"),
    0x4C2024: ("_invalid_parameter_noinfo_noreturn", "crt-stl",
               "__fastfail(5) on IsProcessorFeaturePresent(0x17), then "
               "TerminateProcess with 0xC0000417 (STATUS_INVALID_CRUNTIME_"
               "PARAMETER); 1024 callers"),
    0x56B110: ("memset", "crt-stl",
               "broadcasts the fill byte as 0x0101010101010101*a2 and stores "
               "it over a switch on the length"),
    0x5CE0: ("std::_Xlength_error", "crt-stl",
             "single call to the thrower with the literal \"string too "
             "long\""),
    0x108E0: ("operator new", "crt-stl",
              "allocation entry the std::string growth paths call after "
              "computing `capacity | 0xF`"),
    0x56B4D0: ("memmove", "crt-stl",
               "198-byte body the 0x2A6B40 unit co-executes as original "
               "bytes and names memmove"),
    # Named by a unit whose prose identifies the callee without a tabular
    # header row, so the header regex cannot see them.
    0x7930: ("WorldToScreen", "cheat",
             "the p2_7930 unit recovered this leaf as the payload's "
             "world-to-screen projection and freezes 913 vectors against it"),
    0x4D040: ("std::vector<unsigned __int64>::push_back", "crt-stl",
              "co-executed as original bytes by the 0x2A6B40 oracle, which "
              "names it push_back in its own header"),
    0x49F6C0: ("__std_find_trivial_8", "crt-stl",
               "5-byte thunk the 0x2A6B40 fixture names outright and asserts "
               "is reached"),
    0xCA90: ("std::string::string", "crt-stl",
             "the p2_6CB0 unit runs it as the real std::string constructor "
             "for the cache key, and the p2_19DE0 unit for the colour key"),
    0xE5D0: ("std::unordered_map::emplace", "crt-stl",
             "the p2_6CB0 unit runs it as the real emplace when caching a "
             "resolved netvar offset"),
    0x56BBF0: ("memcmp", "crt-stl",
               "the p2_6CB0 unit runs it as the real memcmp on the cached "
               "netvar name"),
    0x348FE0: ("ResolveNetvarOffset", "cheat",
               "named in the p2_6CB0 header as the obfuscated resolver that "
               "populates the netvar cache on a miss"),
    0x2A6940: ("StepPlayerTag_AppendToFriends", "cheat",
               "the 0x2A6B40 unit's fixture names it append-to-A-if-unknown and "
               "replays its real 102 bytes; A is the friend list"),
    0x2A6A40: ("StepPlayerTag_AppendToPriority", "cheat",
               "the 0x2A6B40 unit's fixture names it append-to-B-if-unknown and "
               "replays its real 102 bytes; B is the priority list"),
}


def load_unit_rows() -> list[dict[str, str]]:
    rows: list[dict[str, str]] = []
    for path in sorted(UNITS.glob("*.hpp")):
        text = path.read_text(encoding="utf-8", errors="replace")
        unit = path.stem
        for line in text.splitlines():
            match = UNIT_ROW.match(line)
            if not match:
                continue
            rva_text, _size, name = match.groups()
            if name.lower() in PLACEHOLDER:
                continue
            rows.append({
                "rva": f"0x{int(rva_text, 16):x}",
                "proposed_name": name,
                "kind": "function",
                "subsystem": "",
                "confidence": "CONFIRMED",
                "evidence_id": f"unit:{unit}",
            })
    return rows


def load_triage_rows() -> list[dict[str, str]]:
    if not TRIAGE.is_file():
        return []
    rows: list[dict[str, str]] = []
    with TRIAGE.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            name = (row.get("recovered") or "").strip()
            if not name or name.lower() in PLACEHOLDER:
                continue
            if UNIT_ID.match(name):
                continue
            try:
                rva = int(row["rva"], 0)
            except (KeyError, TypeError, ValueError):
                continue
            rows.append({
                "rva": f"0x{rva:x}",
                "proposed_name": name,
                "kind": "function",
                "subsystem": (row.get("class") or "").strip(),
                "confidence": "HIGH_CONFIDENCE",
                "evidence_id": "triage:recovered",
            })
    return rows


def load_hub_rows() -> list[dict[str, str]]:
    return [{
        "rva": f"0x{rva:x}",
        "proposed_name": name,
        "kind": "function",
        "subsystem": subsystem,
        "confidence": "CONFIRMED",
        "evidence_id": "hexrays:body-read",
    } for rva, (name, subsystem, _note) in HUB_EVIDENCE.items()]


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true",
                        help="fail if the written table would change")
    arguments = parser.parse_args()

    merged: dict[int, dict[str, str]] = {}
    rank = {"CONFIRMED": 2, "HIGH_CONFIDENCE": 1}
    # Precedence is explicit: a unit header outranks triage bookkeeping, and a
    # body reading outranks both only when it is the same rank, so the order
    # below is the tie-break and is not an accident.
    for source in (load_triage_rows(), load_hub_rows(), load_unit_rows()):
        for row in source:
            rva = int(row["rva"], 16)
            existing = merged.get(rva)
            if existing is None:
                merged[rva] = row
                continue
            if rank[row["confidence"]] >= rank[existing["confidence"]]:
                merged[rva] = row

    rows = [merged[rva] for rva in sorted(merged)]
    lines = ["rva,proposed_name,kind,subsystem,confidence,evidence_id\n"]
    for row in rows:
        lines.append(
            f'{row["rva"]},{row["proposed_name"]},{row["kind"]},'
            f'{row["subsystem"]},{row["confidence"]},{row["evidence_id"]}\n')
    rendered = "".join(lines)

    if arguments.check:
        if not OUT.is_file():
            raise SystemExit(f"missing {OUT}")
        if OUT.read_text(encoding="utf-8") != rendered:
            raise SystemExit("known-symbols drift")
        print(f"known symbols unchanged: {len(rows)} rows")
        return 0

    OUT.write_text(rendered, encoding="utf-8")
    confirmed = sum(1 for r in rows if r["confidence"] == "CONFIRMED")
    print(f"known symbols: {len(rows)} rows, {confirmed} CONFIRMED")
    print(f"wrote {OUT}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
