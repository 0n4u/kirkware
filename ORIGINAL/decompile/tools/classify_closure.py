#!/usr/bin/env python3
"""Phase 0b: classify each closure function as cheat logic, vendored library or runtime.

The work set from Phase 0 is 1,600 functions, but some of it is statically
linked third-party code. Oracle-replaying a vendored library whose source is
already on disk is wasted effort, so each closure member is labeled from
evidence before anything is scheduled.

Evidence is the set of string literals a function references through
RIP-relative addressing, matched against three literal sets:

  cheat   - config keys harvested from this tree's own extracted default
            evidence and from priority-rvas.json
  imgui   - literals that appear in the launcher ImGui fork's own sources
  runtime - a fixed, documented list of CRT/STL diagnostic literals

Precedence is cheat > imgui > runtime, because a function carrying a config
key is feature code regardless of what else it touches. A function with no
literal evidence is "unknown" and is never guessed at; unknowns are the honest
remainder and are reported as such.

Reads the hash-pinned image, the Phase 0 closure and the fork sources. Writes
priority-data/closure-classification.csv. Executes nothing from the payload.
--check recomputes and fails on drift instead of writing.
"""
from __future__ import annotations

import argparse
import csv
import hashlib
import json
import re
from pathlib import Path

from capstone import Cs, CS_ARCH_X86, CS_MODE_64, CS_OP_MEM
from capstone.x86 import X86_REG_RIP

ROOT = Path(__file__).resolve().parents[1]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
NODES = ROOT / "priority-data/closure-nodes.csv"
PRIORITY = ROOT / "priority-data/priority-rvas.json"
IMGUI = ROOT.parent / "patched-build/source/third_party/imgui-1.90-wip-18995"
OUT = ROOT / "priority-data/closure-classification.csv"
FLIRT_MATCHES = ROOT / "priority-data/crt-flirt-matches.csv"
# A FLIRT match against a real MSVC library build -- 32-byte prefix, CRC16 and
# exact function length all agreeing -- is the strongest evidence available
# here, so it outranks literals, bands and callers. Produced by
# tools/build_crt_flirt.py plus tools/apply_crt_flirt.py.
#
# One guard. Ambiguity concentrates in the smallest functions: of the closure
# matches under 16 bytes, 81 resolve to several library names and only 4 to
# one, because a 32-byte pattern over a 5-byte body carries almost no concrete
# bytes. A tiny ambiguous match is recorded in the CSV but is NOT used to
# reclassify, since a few bytes of epilogue can coincide with a library
# function by accident. Larger bodies are safe: above 128 bytes, 201 of 260
# closure matches resolve to a single name.
FLIRT_MINIMUM_AMBIGUOUS_SIZE = 16

# Config-key evidence already extracted and gated elsewhere in this tree.
DEFAULT_EVIDENCE = (
    "priority-data/explicit-scalar-defaults.json",
    "priority-data/explicit-color-defaults.json",
    "priority-data/long-color-defaults.json",
    "priority-data/explicit-string-defaults.json",
    "priority-data/explicit-multiselect-defaults.json",
)
# Prefixes used by this payload's own config namespace. Harvested keys are
# preferred; these catch keys no extractor covered yet.
CHEAT_PREFIXES = ("esp_", "chams_", "legit_", "rage_", "misc_", "exploits_",
                  "entities_", "menu_", "netlogger_", "backtrack")
# CRT/STL diagnostic text. Fixed list, not a heuristic: each of these is
# emitted by the C++ runtime and by nothing in this payload's own code.
RUNTIME_LITERALS = (
    "ios_base::failbit set", "ios_base::badbit set", "ios_base::eofbit set",
    "bad_alloc", "bad_array_new_length", "bad_cast", "bad_typeid",
    "bad_function_call", "bad_weak_ptr", "bad_optional_access",
    "string too long", "vector too long", "deque too long", "list too long",
    "map/set too long", "unordered_map/set too long",
    "invalid string position", "invalid stoi argument", "stoi argument out of range",
    "directory_iterator::directory_iterator", "recursive_directory_iterator",
    "create_directories", "filesystem error",
    "Unknown exception", "std::exception", "locale",
)
MINIMUM_LITERAL = 4
MAXIMUM_LITERAL = 160
# Word-at-a-time zero-byte detection masks. These two constants appear in the
# C runtime's string primitives (strcmp, strlen, memchr and relatives) and in
# nothing a cheat author writes by hand, so a body containing either is a
# runtime primitive regardless of what the band or its callers suggest.
# 0x56BEE0 -- 103 bytes, 108 call sites -- is strcmp by this rule and had been
# classified "cheat" purely by inference.
RUNTIME_MASKS = (
    (0x8080808080808080).to_bytes(8, "little"),
    (0xFEFEFEFEFEFEFEFF).to_bytes(8, "little"),
)
# SSE2 string scanning: compare 16 bytes at a time, extract the match mask,
# find the first set bit. The three together are how the C runtime's strchr,
# strlen and memchr are vectorised, and they do not co-occur in hand-written
# gameplay code. Opcodes rather than mnemonics so the check needs no second
# disassembly pass: pcmpeqb (66 0F 74), pmovmskb (66 0F D7), bsf (0F BC).
# 0x4BDD7C -- 126 bytes, 101 call sites -- is strchr by this rule: it masks
# the pointer to a 16-byte boundary, builds a start mask with `or eax,-1` plus
# `shl eax,cl`, and compares against both zero and the broadcast target byte.
# The zero-byte-mask rule above does not catch it, because it never needs one.
SSE_SCAN_OPCODES = (bytes.fromhex("660f74"), bytes.fromhex("660fd7"),
                    bytes.fromhex("0fbc"))
# Runtime routines this tree has already identified by other means. Source:
# docs README correction, "CA20/10CE0 are string constructor/destructor
# routines, not config-object construction". They carry 2,702 and 1,827 call
# sites respectively, so leaving them in the cheat queue skews every count.
KNOWN_RUNTIME_RVAS = {0xCA20, 0x10CE0}
# A literal is only evidence when it discriminates. A first pass accepted
# four-character matches and labelled 0x17E800 "imgui" on the word "false" and
# 0x1944E0 "cheat" on "enable" -- words that appear in every codebase. So a
# literal counts only when it is long enough to be specific, or carries a
# marker that belongs to exactly one side, AND appears in only one set.
DISCRIMINATING_LENGTH = 8
DISTINCTIVE_MARKERS = ("##", "ImGui", "imgui", "m_", "Dear ")
PRINTABLE = re.compile(rb"[\x20-\x7e]+")


def load_image() -> bytes:
    image = IMAGE.read_bytes()
    actual = hashlib.sha256(image).hexdigest()
    if actual != IMAGE_SHA256:
        raise SystemExit(f"image hash mismatch: {actual}")
    return image


def load_flirt() -> dict[int, tuple[str, int]]:
    """rva -> (library function name, number of distinct candidate names)."""
    if not FLIRT_MATCHES.is_file():
        return {}
    out: dict[int, tuple[str, int]] = {}
    with FLIRT_MATCHES.open(encoding="utf-8", newline="") as handle:
        for row in csv.DictReader(handle):
            out[int(row["rva"], 16)] = (row["flirt_name"], int(row["candidates"]))
    return out


def load_closure() -> list[tuple[int, int, int]]:
    with NODES.open(encoding="utf-8", newline="") as handle:
        return [(int(row["rva"], 16), int(row["depth"]), int(row["body_bytes"]))
                for row in csv.DictReader(handle)]


def cheat_keys() -> set[str]:
    keys: set[str] = set()
    for entry in json.loads(PRIORITY.read_text(encoding="utf-8")):
        keys.update(entry.get("strings", ()))
    for relative in DEFAULT_EVIDENCE:
        path = ROOT / relative
        if not path.is_file():
            continue
        blob = json.loads(path.read_text(encoding="utf-8"))
        stack = [blob]
        while stack:
            item = stack.pop()
            if isinstance(item, dict):
                for key, value in item.items():
                    if key == "key" and isinstance(value, str):
                        keys.add(value)
                    stack.append(value)
            elif isinstance(item, list):
                stack.extend(item)
    return {key for key in keys if len(key) >= MINIMUM_LITERAL}


def imgui_literals() -> set[str]:
    if not IMGUI.is_dir():
        raise SystemExit(f"ImGui fork not found: {IMGUI}")
    pattern = re.compile(r'"((?:[^"\\\n]|\\.){4,160})"')
    found: set[str] = set()
    for path in sorted(IMGUI.rglob("imgui*.cpp")) + sorted(IMGUI.rglob("imgui*.h")):
        text = path.read_text(encoding="utf-8", errors="replace")
        for match in pattern.finditer(text):
            literal = match.group(1)
            if "\\" in literal or len(literal) < MINIMUM_LITERAL:
                continue
            found.add(literal)
    return found


def read_literal(image: bytes, address: int) -> str | None:
    if not 0 <= address < len(image):
        return None
    end = image.find(b"\x00", address, address + MAXIMUM_LITERAL + 1)
    if end < 0:
        return None
    raw = image[address:end]
    if len(raw) < MINIMUM_LITERAL:
        return None
    match = PRINTABLE.fullmatch(raw)
    return raw.decode("ascii") if match else None


def references(image: bytes, closure: list[tuple[int, int, int]]) -> dict[int, set[str]]:
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    md.detail = True
    out: dict[int, set[str]] = {}
    for rva, _, size in closure:
        literals: set[str] = set()
        end = rva + size
        position = rva
        while position < end:
            progressed = False
            for instruction in md.disasm(image[position:end], position):
                progressed = True
                position = instruction.address + instruction.size
                for operand in instruction.operands:
                    if operand.type != CS_OP_MEM or operand.mem.base != X86_REG_RIP:
                        continue
                    target = instruction.address + instruction.size + operand.mem.disp
                    literal = read_literal(image, target)
                    if literal is not None:
                        literals.add(literal)
            if not progressed:
                position += 1
        out[rva] = literals
    return out


def discriminating(literal: str) -> bool:
    """True when a literal is specific enough to carry a classification."""
    if literal.startswith(CHEAT_PREFIXES):
        return True
    if any(marker in literal for marker in DISTINCTIVE_MARKERS):
        return True
    return len(literal) >= DISCRIMINATING_LENGTH


# Exception-message strings that only the C++ standard library emits. These
# must outrank the cheat-literal test, and the reason is expensive: the cheat
# literal set also contains "ios_base::badbit set", so eleven closure
# functions were classified `cheat` on the strength of an MSVC <ios> message.
# One of them, 0x3B850, was scheduled and fully recovered -- 1,600 vectors and
# 53 mutants -- before anyone noticed it is `std::basic_ios<char>::init`, i.e.
# the compiler's standard library, which this project explicitly does not
# hand-recover. Only unambiguous library messages belong in this tuple: loose
# markers like "locale" stay in RUNTIME_LITERALS, where a cheat literal can
# still outrank them.
VENDORED_MESSAGES = (
    "ios_base::failbit set", "ios_base::badbit set", "ios_base::eofbit set",
    "bad_alloc", "bad_array_new_length", "bad_cast", "bad_typeid",
    "bad_function_call", "bad_weak_ptr", "bad_optional_access",
    "string too long", "vector too long", "deque too long", "list too long",
    "map/set too long", "unordered_map/set too long",
    "invalid string position", "invalid stoi argument",
    "stoi argument out of range",
)


def classify(literals: set[str], cheat: set[str], imgui: set[str]) -> tuple[str, str]:
    usable = {literal for literal in literals if discriminating(literal)}
    # A standard-library exception message is library evidence no matter which
    # literal set also happens to contain it.
    for literal in sorted(usable):
        for marker in VENDORED_MESSAGES:
            if marker in literal:
                return "runtime", "library message " + literal
    # A literal both sets contain proves nothing about which side owns it.
    exclusive_cheat = cheat - imgui
    exclusive_imgui = imgui - cheat
    hits = sorted(usable & exclusive_cheat)
    if not hits:
        hits = sorted(literal for literal in usable
                      if literal.startswith(CHEAT_PREFIXES))
    if hits:
        return "cheat", hits[0]
    hits = sorted(usable & exclusive_imgui)
    if hits:
        return "imgui", hits[0]
    literals = usable
    for literal in sorted(literals):
        for marker in RUNTIME_LITERALS:
            if marker in literal:
                return "runtime", literal
    return "unknown", ""


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = load_image()
    closure = load_closure()
    cheat = cheat_keys()
    imgui = imgui_literals()
    literal_map = references(image, closure)
    flirt_matches = load_flirt()
    # priority-data/vendored-triage.csv holds hand identifications of vendored
    # CRT and STL functions, each with a body_sha256 and the evidence that
    # settled it. It ranks just under a FLIRT match and above literals, bands
    # and callers, because a disassembly read with its hash recorded is
    # stronger than a band inference.
    #
    # It was already in the tree and the classifier was not reading it. Every
    # one of its 55 rows sat inside the cheat count, and all 55 were still
    # being offered by the Phase 1 queue -- which is how three separate
    # recovery attempts in one night each landed on std::vector::emplace_back,
    # a std::string element constructor and sprintf_s.
    # Hand-evidenced application code. This takes precedence over everything,
    # including a FLIRT match, because a read body beats a signature: 0x57130
    # is 11 bytes that return their argument and FLIRT names it
    # `_Max_limit<__int64>` at exact length agreement, which is a different
    # function. Only rows whose evidence was recorded and reviewed belong here.
    application = {}
    application_path = ROOT / "priority-data/application-triage.csv"
    if application_path.is_file():
        with application_path.open(encoding="utf-8", newline="") as handle:
            for row in csv.DictReader(handle):
                application[int(row["rva"], 16)] = row["family"]

    triaged = {}
    triage_path = ROOT / "priority-data/vendored-triage.csv"
    if triage_path.is_file():
        with triage_path.open(encoding="utf-8", newline="") as handle:
            for row in csv.DictReader(handle):
                triaged[int(row["rva"], 16)] = row["family"]
    usable_flirt = sum(1 for rva, (_, count) in flirt_matches.items()
                       if count == 1 or dict((r, s) for r, _, s in closure).get(rva, 0)
                       >= FLIRT_MINIMUM_AMBIGUOUS_SIZE)

    rows = ["rva,depth,body_bytes,classification,literal_count,evidence\n"]
    tally: dict[str, list[int]] = {}
    for rva, depth, size in closure:
        literals = literal_map[rva]
        body = image[rva:rva + size]
        flirt = flirt_matches.get(rva)
        if rva in application:
            label = "cheat"
            evidence = "triaged-app " + application[rva]
        elif flirt and (flirt[1] == 1 or size >= FLIRT_MINIMUM_AMBIGUOUS_SIZE):
            name, count = flirt
            label = "runtime"
            evidence = (f"FLIRT {name}" if count == 1
                        else f"FLIRT ambiguous, {count} names, first {name}")
        elif rva in triaged:
            label = "runtime"
            evidence = "triaged " + triaged[rva]
        elif rva in KNOWN_RUNTIME_RVAS:
            label, evidence = "runtime", "identified in tree docs as a string ctor/dtor"
        elif any(mask in body for mask in RUNTIME_MASKS):
            label, evidence = "runtime", "word-at-a-time zero-byte mask"
        elif all(opcode in body for opcode in SSE_SCAN_OPCODES):
            label, evidence = "runtime", "SSE2 string scan: pcmpeqb+pmovmskb+bsf"
        else:
            label, evidence = classify(literals, cheat, imgui)
        tally.setdefault(label, []).append(size)
        escaped = evidence.replace('"', '""')
        rows.append(f'{rva:#x},{depth},{size},{label},{len(literals)},"{escaped}"\n')
    text = "".join(rows)

    if arguments.check:
        if not OUT.is_file():
            raise SystemExit(f"missing {OUT}")
        if OUT.read_text(encoding="utf-8") != text:
            raise SystemExit("closure classification drift")
        print(f"closure classification verified: {len(closure)} functions")
        return 0

    OUT.write_text(text, encoding="utf-8")
    print(f"FLIRT matches available: {len(flirt_matches)} "
          f"({usable_flirt} usable after the small-ambiguous guard)")
    print(f"cheat config keys harvested: {len(cheat)}")
    print(f"ImGui fork literals:         {len(imgui)}")
    print(f"closure functions:           {len(closure)}")
    print()
    total_bytes = sum(size for _, _, size in closure)
    for label in ("cheat", "imgui", "runtime", "unknown"):
        sizes = tally.get(label, [])
        share = (sum(sizes) / total_bytes * 100) if total_bytes else 0.0
        print(f"  {label:<8} {len(sizes):>5} functions  {sum(sizes):>7} bytes  {share:5.1f}% of closure bytes")
    print()
    print("Precedence is cheat > imgui > runtime; 'unknown' means no literal")
    print("evidence was found and is not a claim that the function is feature code.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
