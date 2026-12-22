#!/usr/bin/env python3
"""Phase 1 work queue: the small cheat-classified leaves, bucketed by shape.

Not every small function is worth oracle replay. A vtable thunk's behaviour
belongs to the vtable it dispatches through, so replaying its 10 bytes proves
nothing; an arithmetic leaf is a closed function of its inputs and can be
pinned exactly. This tool reads the Phase 0b classification and the image, and
buckets each candidate from its instruction mix so the queue is ordered by
what is provable rather than by size alone.

Shapes:
  dispatch  - ends in an indirect jmp/call through a loaded pointer; the
              observable behaviour is the callee's, not this function's
  store     - writes to caller memory and returns, no arithmetic on values
  float     - touches SSE scalar arithmetic or comparison
  integer   - integer arithmetic, compares or a loop, no SSE
  trivial   - a single lea/mov and ret (address or constant handoff)

Reads only. --check fails on drift instead of writing.
"""
from __future__ import annotations

import argparse
import csv
import hashlib
import json
import re
from pathlib import Path

from capstone import Cs, CS_ARCH_X86, CS_MODE_64, CS_OP_IMM, CS_OP_REG, CS_OP_MEM

ROOT = Path(__file__).resolve().parents[1]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
CLASSES = ROOT / "priority-data/closure-classification-inferred.csv"
GRAPH = ROOT / "priority-data/full-callgraph.csv"
OUT = ROOT / "priority-data/phase1-queue.csv"
PRIORITY = ROOT / "priority-data/priority-rvas.json"
SIZE_LIMIT = 128

# Two columns that change the ordering, both added after a batch spent its
# first three picks on vendored code.
#
# vendored_idiom: MSVC inline sequences that mark a template instantiation the
# CRT FLIRT pass cannot see, because template code is emitted in the
# consumer's translation unit and is in no static library. `dealloc` is the
# deallocation adjustment -- recover the base from [ptr-8], add 0x27, test the
# offset against 0x1F. `sso-reset` and `sso-test` are std::string's
# small-buffer capacity sentinel, 0xF, being written or compared. Across 74
# candidates this flags 6, four of which were independently identified by hand.
#
# priority_callers: whether a labelled entry point calls this function
# directly. Ranking by raw call-site count put std::_Deallocate at 556 sites
# and a wstring tidy at 157 above every piece of gameplay; ranking by which
# feature reaches a function puts the anti-aim, legitbot and ragebot helpers
# where they belong.
DEALLOC_ADD27 = re.compile(rb"\x48\x83[\xc0-\xc7]\x27")
DEALLOC_CMP1F = re.compile(rb"\x48\x83[\xf8-\xff]\x1f")
# Offset-agnostic. These were originally pinned to displacement 0x18, which is
# where basic_string keeps its capacity when the string is the whole object.
# Inside a container element the string sits at some other field offset -- the
# emplace_back at 0x367A0 writes its sentinel at [r8+0x20] -- so pinning the
# displacement missed every nested case. The displacement byte is now a
# wildcard and only the 0xF value is matched.
SSO_RESET = re.compile(rb"\x48\xc7[\x40-\x47].\x0f\x00\x00\x00", re.DOTALL)
SSO_TEST = re.compile(rb"\x48\x83[\x78-\x7f].\x0f", re.DOTALL)
# More MSVC container and string markers, each read off a disassembly rather
# than guessed: basic_string's max_size, vector's max_size for a 0x30 element,
# and the reciprocal-multiply magics a compiler emits to divide a byte span by
# a non-power-of-two element stride.
STL_CONSTANTS = tuple(value.to_bytes(8, "little") for value in (
    0x7FFFFFFFFFFFFFFF,
    0x0555555555555555,
    0xAAAAAAAAAAAAAAAB,
    0x2AAAAAAAAAAAAAAB,
))

# SSE ARITHMETIC AND COMPARISON ONLY. An earlier version of this set also
# counted movss, movsd, xorps, andps and orps, and that was wrong: a compiler
# emits those to copy or zero a block of bytes, so every STL container and
# string routine in the payload came back labelled "float". Two recovery
# attempts were spent on std::vector::emplace_back fast paths and a pair of
# std::string element constructors before the cause was traced back here.
#
# A move is not arithmetic. A function is float code when it adds, multiplies,
# divides, roots, converts or compares in SSE -- not when it shuffles bytes
# through an XMM register.
FLOAT_MNEMONICS = {
    "addss", "subss", "mulss", "divss", "sqrtss", "rsqrtss", "rcpss",
    "maxss", "minss", "comiss", "ucomiss", "comisd", "ucomisd",
    "cvtss2sd", "cvtsd2ss", "cvtsi2ss", "cvtsi2sd", "cvttss2si", "cvttsd2si",
    "cvtps2pd", "cvtpd2ps", "sqrtsd", "addsd", "subsd", "mulsd", "divsd",
    "maxsd", "minsd", "addps", "subps", "mulps", "divps", "sqrtps",
}
INTEGER_ARITHMETIC = {
    "add", "sub", "imul", "mul", "idiv", "div", "inc", "dec", "neg", "and",
    "or", "xor", "not", "shl", "shr", "sar", "rol", "ror", "cmp", "test",
    "sete", "setne", "setg", "setl", "cmovne", "cmove", "cmova", "cmovb",
}
STORE_MNEMONICS = {"mov", "movups", "movaps", "movdqu", "movdqa", "lea"}


def load_recovered() -> set[int]:
    """RVAs that already have a mutation-gated model, read from the evidence.

    The queue was still listing functions that had been recovered: the Phase 2
    shortlist offered 0x1A5520, 0x15570 and 0x1B1800, all three of which
    already have validation files. Reading the evidence directory is cheaper
    than remembering.

    Scanning the whole blob for hex was too coarse, and it cost something
    real: netvar_access records "0x6CB0 netvar offset lookup hooked at entry"
    as a *dependency*, and that sentence made the single largest Phase 2 hub
    (1,067 bytes, blocking eight bodies) look recovered, so it was never
    offered. So only the fields that name the unit's own functions are read:
    an rva/rvAs/rvas value, the leading token of each pair/family entry, and
    the hex in the file name. Free-text note, dependency and oracles fields
    are deliberately ignored.

    Every validation file must yield at least one RVA by one of those routes,
    or it is reported: a unit whose RVA cannot be read is a unit the queue
    would silently re-offer.
    """
    import json
    import re
    hex_token = re.compile(r"0x[0-9a-fA-F]{3,6}")
    leading = re.compile(r"^\s*(0x[0-9a-fA-F]{3,6})")
    bare_hex = re.compile(r"[0-9a-f]{4,6}")
    recovered: set[int] = set()
    unreadable: list[str] = []
    for path in sorted((ROOT / "tests/utility-recovery").glob("*_validation.json")):
        blob = json.loads(path.read_text(encoding="utf-8"))
        found: set[int] = set()
        for key, value in blob.items():
            if "rva" in key.lower():
                for token in hex_token.findall(json.dumps(value)):
                    found.add(int(token, 16))
            elif key in ("pair", "family"):
                for entry in value if isinstance(value, list) else [value]:
                    match = leading.match(str(entry))
                    if match:
                        found.add(int(match.group(1), 16))
        for token in hex_token.findall(path.stem):
            found.add(int(token, 16))
        for segment in path.stem.split("_"):
            if bare_hex.fullmatch(segment) and any(c.isdigit() for c in segment):
                found.add(int(segment, 16))
        if not found:
            unreadable.append(path.name)
        recovered |= found
    if unreadable:
        raise SystemExit("validation files name no RVA: " + ", ".join(unreadable))
    return recovered


def load_triaged() -> set[int]:
    """RVAs already identified as vendored, with evidence, in the triage file.

    These are excluded from the queue outright rather than merely
    deprioritised. Offering them wastes a whole recovery attempt each: three
    were spent in one night on code this file already named.
    """
    path = ROOT / "priority-data/vendored-triage.csv"
    if not path.is_file():
        return set()
    with path.open(encoding="utf-8", newline="") as handle:
        return {int(row["rva"], 16) for row in csv.DictReader(handle)}


def load_candidates(low: int = 0, high: int = SIZE_LIMIT) -> list[dict]:
    with CLASSES.open(encoding="utf-8", newline="") as handle:
        triaged = load_triaged() | load_recovered()
        rows = [row for row in csv.DictReader(handle)
                if row["classification"] == "cheat"
                and low <= int(row["body_bytes"]) < high
                and int(row["rva"], 16) not in triaged]
    for row in rows:
        row["rva_int"] = int(row["rva"], 16)
        row["size"] = int(row["body_bytes"])
    rows.sort(key=lambda row: row["rva_int"])
    return rows


def vendored_idiom(image: bytes, rva: int, size: int) -> str:
    body = image[rva:rva + size]
    found = []
    if DEALLOC_ADD27.search(body) and DEALLOC_CMP1F.search(body):
        found.append("dealloc")
    if SSO_RESET.search(body):
        found.append("sso-reset")
    if SSO_TEST.search(body):
        found.append("sso-test")
    if any(constant in body for constant in STL_CONSTANTS):
        found.append("stl-constant")
    return "+".join(found)


def load_vendored_callees(image: bytes, sizes: dict[int, int]) -> set[int]:
    """RVAs whose own callees are vendored, so the caller is a thin STL shim.

    A 75-byte element constructor carries no STL marker of its own: the SSO
    threshold and the deallocation idiom live in the basic_string routines it
    calls. Two of those were nearly recovered by hand before anyone noticed,
    so the signal is propagated one hop. Seeded from the triage file this tree
    already keeps, plus any function whose own body carries an idiom.
    """
    vendored: set[int] = set()
    triage = ROOT / "priority-data/vendored-triage.csv"
    if triage.is_file():
        with triage.open(encoding="utf-8", newline="") as handle:
            for row in csv.DictReader(handle):
                vendored.add(int(row["rva"], 16))
    for rva, size in sizes.items():
        if vendored_idiom(image, rva, size):
            vendored.add(rva)
    callers: set[int] = set()
    with GRAPH.open(encoding="utf-8", newline="") as handle:
        for row in csv.DictReader(handle):
            if int(row["callee_rva"], 16) in vendored:
                callers.add(int(row["caller_rva"], 16))
    return callers


def load_priority_callers(members: set[int]) -> dict[int, list[int]]:
    seeds = {int(entry["rva"], 16)
             for entry in json.loads(PRIORITY.read_text(encoding="utf-8"))}
    out: dict[int, list[int]] = {}
    with GRAPH.open(encoding="utf-8", newline="") as handle:
        for row in csv.DictReader(handle):
            caller = int(row["caller_rva"], 16)
            callee = int(row["callee_rva"], 16)
            if callee in members and caller in seeds:
                out.setdefault(callee, []).append(caller)
    return {rva: sorted(set(callers)) for rva, callers in out.items()}


def load_degrees(members: set[int]) -> tuple[dict[int, int], dict[int, int]]:
    callers: dict[int, int] = {}
    callees: dict[int, int] = {}
    with GRAPH.open(encoding="utf-8", newline="") as handle:
        for row in csv.DictReader(handle):
            caller = int(row["caller_rva"], 16)
            callee = int(row["callee_rva"], 16)
            if callee in members:
                callers[callee] = callers.get(callee, 0) + int(row["count"])
            if caller in members:
                callees[caller] = callees.get(caller, 0) + 1
    return callers, callees


def shape(image: bytes, rva: int, size: int) -> tuple[str, int, bool, bool, bool]:
    """Classify a body, and report whether it can call out of itself.

    has_call and has_indirect are reported separately from the shape label
    because a true leaf is a different claim from a dispatch thunk: a leaf
    has no call, no indirect branch and no recorded out-edge, which is what
    makes its behaviour replayable on its own.
    """
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    md.detail = True
    mnemonics: list[str] = []
    indirect_exit = False
    has_call = False
    writes_memory = False
    end = rva + size
    position = rva
    count = 0
    while position < end:
        progressed = False
        for instruction in md.disasm(image[position:end], position):
            progressed = True
            position = instruction.address + instruction.size
            count += 1
            mnemonics.append(instruction.mnemonic)
            if instruction.mnemonic == "call":
                has_call = True
            if instruction.mnemonic in ("jmp", "call"):
                operands = instruction.operands
                if operands and operands[0].type in (CS_OP_REG, CS_OP_MEM):
                    indirect_exit = True
            if instruction.mnemonic in STORE_MNEMONICS or instruction.mnemonic.startswith("movs"):
                operands = instruction.operands
                if operands and operands[0].type == CS_OP_MEM:
                    writes_memory = True
        if not progressed:
            position += 1

    unique = set(mnemonics)
    if indirect_exit:
        label = "dispatch"
    elif unique & FLOAT_MNEMONICS:
        label = "float"
    elif count <= 2:
        label = "trivial"
    elif unique & INTEGER_ARITHMETIC:
        label = "integer"
    elif writes_memory:
        label = "store"
    else:
        label = "trivial"
    return label, count, writes_memory, has_call, indirect_exit


def load_classification() -> dict[int, dict]:
    """Every classified RVA, not just the candidates, keyed by RVA."""
    out: dict[int, dict] = {}
    with CLASSES.open(encoding="utf-8", newline="") as handle:
        for row in csv.DictReader(handle):
            out[int(row["rva"], 16)] = row
    return out


def load_edges() -> dict[int, list[int]]:
    """Direct call edges, caller RVA to its distinct callees."""
    edges: dict[int, list[int]] = {}
    with GRAPH.open(encoding="utf-8", newline="") as handle:
        for row in csv.DictReader(handle):
            caller = int(row["caller_rva"], 16)
            edges.setdefault(caller, []).append(int(row["callee_rva"], 16))
    return {caller: sorted(set(callees)) for caller, callees in edges.items()}


def blocking_callees(rva: int, edges: dict[int, list[int]],
                     classification: dict[int, dict],
                     settled: set[int]) -> tuple[list[int], list[int]]:
    """Split a body's callees into unrecovered cheat code and unclassified.

    Runtime callees do not block: their behaviour is library behaviour and
    a replay can treat them as given. A cheat callee that is neither
    recovered nor triaged does block, because the caller's behaviour is
    partly that callee's. Anything unclassified blocks too, more weakly,
    which is why the two are reported in separate columns.
    """
    blockers: list[int] = []
    unknown: list[int] = []
    for callee in edges.get(rva, []):
        if callee == rva or callee in settled:
            continue
        info = classification.get(callee)
        if info is not None and info["classification"] == "runtime":
            continue
        if info is not None and info["classification"] == "cheat":
            blockers.append(callee)
        else:
            unknown.append(callee)
    return blockers, unknown


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    parser.add_argument("--min-size", type=int, default=0,
                        help="smallest body to include, in bytes")
    parser.add_argument("--max-size", type=int, default=SIZE_LIMIT,
                        help="first body size to exclude, in bytes")
    parser.add_argument("--out", default=str(OUT),
                        help="where to write the queue")
    parser.add_argument("--hubs", action="store_true",
                        help="rank unresolved cheat callees by how many "
                             "candidates each one blocks")
    parser.add_argument("--limit", type=int, default=40,
                        help="rows to print in --hubs mode")
    arguments = parser.parse_args()
    out_path = Path(arguments.out)

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")

    rows = load_candidates(arguments.min_size, arguments.max_size)
    members = {row["rva_int"] for row in rows}
    callers, callees = load_degrees(members)

    classification = load_classification()
    edges = load_edges()
    settled = load_triaged() | load_recovered()
    priority_callers = load_priority_callers(members)
    vendored_callers = load_vendored_callees(image, dict(
        (row["rva_int"], row["size"]) for row in rows))

    lines = ["rva,body_bytes,depth,shape,instructions,writes_memory,call_sites,"
             "closure_callees,source,vendored_idiom,priority_callers,"
             "true_leaf,ready,blocked_by,unclassified_callees\n"]
    tally: dict[str, list[int]] = {}
    leaves = 0
    ready_count = 0
    blocked_map: dict[int, list[int]] = {}
    for row in rows:
        rva = row["rva_int"]
        label, count, writes, has_call, indirect = shape(image, rva, row["size"])
        tally.setdefault(label, []).append(row["size"])
        idiom = vendored_idiom(image, rva, row["size"])
        entries = priority_callers.get(rva, [])
        blockers, unknown = blocking_callees(rva, edges, classification, settled)
        for callee in blockers:
            blocked_map.setdefault(callee, []).append(rva)
        leaf = not has_call and not indirect and callees.get(rva, 0) == 0
        ready = not blockers and not unknown and not indirect
        leaves += 1 if leaf else 0
        ready_count += 1 if ready else 0
        lines.append(f'{row["rva"]},{row["size"]},{row["depth"]},{label},{count},'
                     f'{"yes" if writes else "no"},{callers.get(rva, 0)},'
                     f'{callees.get(rva, 0)},{row["source"]},{idiom},'
                     f'"{" ".join(hex(caller) for caller in entries)}",'
                     f'{"yes" if leaf else "no"},{"yes" if ready else "no"},'
                     f'"{" ".join(hex(callee) for callee in blockers)}",'
                     f'"{" ".join(hex(callee) for callee in unknown)}"\n')
    text = "".join(lines)

    if arguments.hubs:
        print(f"{len(blocked_map)} unresolved cheat callees block candidates "
              f"in [{arguments.min_size}, {arguments.max_size}) bytes")
        print(f"{'callee':>10} {'blocks':>6} {'bytes':>6} {'depth':>5} class")
        ranked = sorted(blocked_map.items(), key=lambda item: -len(item[1]))
        for callee, blocked in ranked[:arguments.limit]:
            info = classification.get(callee, {})
            print(f"0x{callee:07X} {len(blocked):6d} "
                  f"{int(info.get('body_bytes', 0)):6d} "
                  f"{int(info.get('depth', 0)):5d} "
                  f"{info.get('classification', 'unknown')}")
        return 0

    if arguments.check:
        if not out_path.is_file():
            raise SystemExit(f"missing {out_path}")
        if out_path.read_text(encoding="utf-8") != text:
            raise SystemExit("phase 1 queue drift")
        print(f"phase 1 queue verified: {len(rows)} candidates")
        return 0

    out_path.write_text(text, encoding="utf-8")
    print(f"cheat-classified in [{arguments.min_size}, {arguments.max_size}) bytes: "
          f"{len(rows)} functions, {sum(row['size'] for row in rows)} bytes")
    print()
    for label in ("float", "integer", "store", "trivial", "dispatch"):
        sizes = tally.get(label, [])
        if sizes:
            print(f"  {label:<9}{len(sizes):>4} functions {sum(sizes):>6} bytes")
    print()
    flagged = sum(1 for row in rows
                  if vendored_idiom(image, row["rva_int"], row["size"]))
    reachable = sum(1 for row in rows if row["rva_int"] in priority_callers)
    print()
    print(f"  carrying a vendored STL idiom: {flagged} (deprioritise these)")
    shims = sum(1 for row in rows if row["rva_int"] in vendored_callers)
    print(f"  calling into vendored code: {shims} (thin STL shims)")
    print(f"  called directly by a labelled entry: {reachable} (rank by these)")
    # The evidence/inference split is the figure that decides what is really
    # schedulable. A `cheat` label that came from band or caller inference is
    # a proposal, not a finding: the tool that produces it says so itself, and
    # at least one inferred label here (0x57130, 11 bytes that return their
    # argument) is contradicted by reading the body. Confirm before recovering.
    evidenced = [row for row in rows if row["source"] == "evidence"]
    provable = [row for row in rows
                if shape(image, row["rva_int"], row["size"])[0]
                in ("integer", "float", "store")]
    provable_evidenced = [row for row in provable if row["source"] == "evidence"]
    print(f"  classified cheat by EVIDENCE: {len(evidenced)}; "
          f"the rest ({len(rows) - len(evidenced)}) by inference only")
    print(f"  provable shape AND evidenced: {len(provable_evidenced)} "
          f"of {len(provable)} provable-shaped (schedule from these)")
    print(f"  true leaves (no call, no indirect branch, no out-edge): {leaves}")
    print(f"  ready to replay (no unresolved callee at all): {ready_count}")
    print()
    print("Replay is informative for float/integer/store; a dispatch thunk's")
    print("behaviour is its callee's, so those are deferred, not done.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
