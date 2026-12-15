#!/usr/bin/env python3
"""Phase 0: derive the payload's direct call graph from image bytes, not pseudocode.

Disassembles every catalogued function body in active-image-b1.bin with
Capstone and records statically resolvable control-flow edges:

  call rel32 / call rel8-less-forms  -> kind "call"
  jmp  rel32 / jmp rel8              -> kind "tail" when the target leaves the
                                        caller's own body, otherwise ignored as
                                        intra-function flow

Indirect transfers (call/jmp through a register, memory operand or RIP-relative
slot) cannot be resolved from bytes alone. They are counted per function and
reported, never guessed. Vtable dispatch lives there, so the closure this
produces is a lower bound and says so in its own output.

Reads the image and the function index. Writes priority-data/full-callgraph.csv
and priority-data/closure-nodes.csv. Executes nothing from the payload.

--check recomputes and fails on drift instead of writing.
"""
from __future__ import annotations

import argparse
import bisect
import csv
import hashlib
import json
from pathlib import Path

from capstone import Cs, CS_ARCH_X86, CS_MODE_64, CS_OP_IMM
from capstone.x86 import X86_INS_CALL, X86_INS_JMP

ROOT = Path(__file__).resolve().parents[1]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
INDEX = ROOT / "priority-data/functions-index.csv"
PRIORITY = ROOT / "priority-data/priority-rvas.json"
RECORDED = ROOT / "priority-data/priority-callgraph.csv"
EDGES_OUT = ROOT / "priority-data/full-callgraph.csv"
NODES_OUT = ROOT / "priority-data/closure-nodes.csv"
# active-image-b1.bin covers RVA [0, 0x1162000); the oracle's .boot entry at
# 0x1162000 is outside it and is excluded rather than read past the end.
IMAGE_RVA_END = 0x1162000


def load_functions() -> list[tuple[int, int]]:
    out = []
    with INDEX.open(encoding="utf-8", newline="") as handle:
        for row in csv.DictReader(handle):
            rva = int(row["rva"], 16)
            size = int(row["body_bytes"] or 0)
            if size and rva + size <= IMAGE_RVA_END:
                out.append((rva, size))
    out.sort()
    return out


class Owners:
    """Maps an address to the catalogued function that contains it."""

    def __init__(self, functions: list[tuple[int, int]]) -> None:
        self.starts = [rva for rva, _ in functions]
        self.start_set = set(self.starts)
        self.sizes = dict(functions)

    def owner(self, address: int) -> int | None:
        if address in self.start_set:
            return address
        position = bisect.bisect_right(self.starts, address) - 1
        while position >= 0:
            start = self.starts[position]
            if address < start + self.sizes[start]:
                return start
            # Bodies overlap in 157 places, so keep walking back a little
            # rather than trusting the first candidate.
            if start + self.sizes[start] <= address - 0x2000:
                break
            position -= 1
        return None


def extract(image: bytes, functions: list[tuple[int, int]], owners: Owners):
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    md.detail = True
    edges: dict[tuple[int, int, str], int] = {}
    indirect: dict[int, int] = {}
    unresolved_targets: dict[int, int] = {}
    interior_targets: dict[tuple[int, int], int] = {}
    decoded = 0

    recovery_bytes = 0
    truncated: set[int] = set()

    for rva, size in functions:
        end = rva + size
        position = rva
        # Capstone's sweep halts on the first undecodable byte, and these
        # bodies carry embedded data (0x2FDE50 stops 1,911 bytes early and
        # hides three real calls past that point). Resume one byte on from
        # every stall instead of losing the tail.
        while position < end:
            progressed = False
            for instruction in md.disasm(image[position:end], position):
                progressed = True
                position = instruction.address + instruction.size
                decoded += 1
                if instruction.id not in (X86_INS_CALL, X86_INS_JMP):
                    continue
                operands = instruction.operands
                if len(operands) != 1 or operands[0].type != CS_OP_IMM:
                    indirect[rva] = indirect.get(rva, 0) + 1
                    continue
                target = operands[0].imm
                if instruction.id == X86_INS_JMP and rva <= target < end:
                    continue  # intra-function branch, not an edge
                kind = "call" if instruction.id == X86_INS_CALL else "tail"
                owner = owners.owner(target)
                if owner is None:
                    unresolved_targets[target] = unresolved_targets.get(target, 0) + 1
                    continue
                if owner != target:
                    interior_targets[(rva, target)] = interior_targets.get((rva, target), 0) + 1
                    continue
                if owner == rva:
                    continue  # self-recursion adds nothing to the closure
                key = (rva, owner, kind)
                edges[key] = edges.get(key, 0) + 1
            if not progressed:
                position += 1
                recovery_bytes += 1
                truncated.add(rva)

    return (edges, indirect, unresolved_targets, interior_targets, decoded,
            recovery_bytes, truncated)


def closure(seeds: set[int], edges: dict[tuple[int, int, str], int]) -> dict[int, int]:
    adjacency: dict[int, set[int]] = {}
    for caller, callee, _ in edges:
        adjacency.setdefault(caller, set()).add(callee)
    depth = {seed: 0 for seed in seeds}
    frontier = set(seeds)
    level = 0
    while frontier:
        level += 1
        nxt: set[int] = set()
        for rva in frontier:
            for callee in adjacency.get(rva, ()):
                if callee not in depth:
                    depth[callee] = level
                    nxt.add(callee)
        frontier = nxt
    return depth


def render(edges, depth, functions) -> tuple[str, str]:
    sizes = dict(functions)
    edge_lines = ["caller_rva,callee_rva,kind,count\n"]
    for (caller, callee, kind), count in sorted(edges.items()):
        edge_lines.append(f"{caller:#x},{callee:#x},{kind},{count}\n")
    node_lines = ["rva,depth,body_bytes\n"]
    for rva, level in sorted(depth.items(), key=lambda item: (item[1], item[0])):
        node_lines.append(f"{rva:#x},{level},{sizes.get(rva, 0)}\n")
    return "".join(edge_lines), "".join(node_lines)


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    actual = hashlib.sha256(image).hexdigest()
    if actual != IMAGE_SHA256:
        raise SystemExit(f"image hash mismatch: {actual}")

    functions = load_functions()
    owners = Owners(functions)
    (edges, indirect, unresolved, interior, decoded,
     recovery_bytes, truncated) = extract(image, functions, owners)

    seeds = {int(entry["rva"], 16) for entry in json.loads(PRIORITY.read_text(encoding="utf-8"))}
    seeds_in_index = {seed for seed in seeds if seed in owners.start_set}
    depth = closure(seeds_in_index, edges)

    # Correctness gate: every edge the earlier Ghidra-derived graph recorded
    # between two catalogued function starts must appear in the derivation.
    recorded = set()
    with RECORDED.open(encoding="utf-8", newline="") as handle:
        for row in csv.DictReader(handle):
            caller = int(row["caller_rva"], 16)
            callee = int(row["callee_rva"], 16)
            if caller in owners.start_set and callee in owners.start_set:
                recorded.add((caller, callee))
    derived_pairs = {(caller, callee) for caller, callee, _ in edges}
    missing = sorted(recorded - derived_pairs)

    edge_text, node_text = render(edges, depth, functions)
    if arguments.check:
        for path, text in ((EDGES_OUT, edge_text), (NODES_OUT, node_text)):
            if not path.is_file():
                raise SystemExit(f"missing {path}")
            if path.read_text(encoding="utf-8") != text:
                raise SystemExit(f"call graph drift: {path.name}")
        print(f"call graph verified: {len(edges)} edges, {len(depth)} closure nodes")
    else:
        EDGES_OUT.write_text(edge_text, encoding="utf-8")
        NODES_OUT.write_text(node_text, encoding="utf-8")

    sizes = dict(functions)
    by_depth: dict[int, int] = {}
    for level in depth.values():
        by_depth[level] = by_depth.get(level, 0) + 1

    print(f"functions disassembled:   {len(functions)} ({decoded} instructions decoded)")
    print(f"sweep restarts:           {recovery_bytes} bytes skipped in "
          f"{len(truncated)} functions with embedded data")
    print(f"direct edges derived:     {len(edges)} "
          f"({sum(1 for _, _, k in edges if k == 'call')} call, "
          f"{sum(1 for _, _, k in edges if k == 'tail')} tail)")
    print(f"indirect transfer sites:  {sum(indirect.values())} "
          f"across {len(indirect)} functions")
    print(f"targets outside any body: {len(unresolved)} distinct")
    print(f"interior-target edges:    {len(interior)} dropped (target mid-function)")
    print(f"recorded-graph edges:     {len(recorded)} checkable; missing from derivation: {len(missing)}")
    if missing:
        for caller, callee in missing[:10]:
            print(f"  MISSING {caller:#x} -> {callee:#x}")
    print(f"seeds:                    {len(seeds_in_index)} of {len(seeds)} are catalogued starts")
    print(f"closure:                  {len(depth)} functions, "
          f"{sum(sizes.get(rva, 0) for rva in depth)} body bytes")
    for level in sorted(by_depth):
        print(f"  depth {level}: {by_depth[level]} functions, "
              f"{sum(sizes.get(rva, 0) for rva, lv in depth.items() if lv == level)} bytes")
    print("Indirect sites are unresolved, so this closure is a lower bound.")
    return 1 if missing else 0


if __name__ == "__main__":
    raise SystemExit(main())
