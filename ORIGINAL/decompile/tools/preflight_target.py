#!/usr/bin/env python3
"""Decide whether a function is worth recovering, before anyone recovers it.

This exists because 0x3B850 was scheduled, worked and fully proved -- 1,600
vectors, 53 mutants, all killed -- before anyone noticed it is MSVC's
`std::basic_ios<char>::init`, i.e. the compiler's standard library, which this
project does not hand-recover. The proof was sound and the target was wrong.
It was queued as `cheat` because the cheat-literal test outranked the runtime
test and both sets contain the string "ios_base::badbit set".

Everything this prints was available at the time. None of it was looked at.
So it is now one command, and it is meant to be run on every candidate before
a recovery is scheduled:

    python tools/preflight_target.py 0x56f80
    python tools/preflight_target.py --ready --band 128 512   # screen a queue

It answers four questions:

1. **Where does the `cheat` label come from** -- evidence, or band/caller
   inference? Inference is a proposal. `tools/infer_closure_classes.py` says
   so itself at the end of every run.
2. **Does the body carry a standard-library exception message?** Those strings
   are emitted by `<ios>`, `<stdexcept>` and the container headers, and their
   presence is strong evidence the body *is* library code.
3. **Is there a FLIRT match, and is it trustworthy?** A match under 16 bytes,
   or one naming several candidate symbols, identifies little: 0x57130 is 11
   bytes that return their argument and FLIRT names it `_Max_limit<__int64>`
   at exact length agreement.
4. **What does it call, and is that vendored?** A function whose callees are
   all vendored may be a thin shim; a function that merely *uses* `std::map`
   is still application code, so this is reported, not decided.

The verdict is advisory and deliberately cannot be the last word: the only
thing that settles what a function is, is reading it. What this does is make
the cheap checks unmissable.
"""
from __future__ import annotations

import argparse
import csv
import hashlib
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
DATA = ROOT / "priority-data"

# Unambiguous standard-library exception messages. Deliberately the same list
# the classifier now ranks above its cheat-literal test.
LIBRARY_MESSAGES = (
    b"ios_base::failbit set", b"ios_base::badbit set", b"ios_base::eofbit set",
    b"bad_alloc", b"bad_array_new_length", b"bad_cast", b"bad_typeid",
    b"bad_function_call", b"bad_weak_ptr", b"bad_optional_access",
    b"string too long", b"vector too long", b"deque too long",
    b"list too long", b"map/set too long", b"unordered_map/set too long",
    b"invalid string position", b"invalid stoi argument",
    b"stoi argument out of range", b"filesystem error",
)
SHORT_MATCH = 16


def referenced_literals(image: bytes, rva: int, size: int) -> list[str]:
    """Literals the body REFERENCES, not just ones stored inside it.

    This distinction is the whole point. "ios_base::badbit set" is not in
    0x3B850's bytes -- it sits in .rdata and the body loads its address with
    `lea reg, [rip+disp]`. A body-only scan therefore misses exactly the
    string that identifies the function as library code.
    """
    import sys
    sys.path.insert(0, str(ROOT / "tools"))
    import classify_closure  # noqa: E402  (path set above on purpose)
    found = classify_closure.references(image, [(rva, 0, size)])
    return sorted(found.get(rva, set()))


def rows(path: Path) -> list[dict]:
    if not path.is_file():
        return []
    with path.open(encoding="utf-8", newline="") as handle:
        return list(csv.DictReader(handle))


def load() -> dict:
    evidence = {int(r["rva"], 16): r for r in rows(DATA / "closure-classification.csv")}
    inferred = {int(r["rva"], 16): r for r in rows(DATA / "closure-classification-inferred.csv")}
    flirt = {int(r["rva"], 16): r for r in rows(DATA / "crt-flirt-matches.csv")}
    vendored = {int(r["rva"], 16): r for r in rows(DATA / "vendored-triage.csv")}
    app = {int(r["rva"], 16): r for r in rows(DATA / "application-triage.csv")}
    sizes = {}
    for name in ("functions-index.csv", "closure-nodes.csv"):
        for row in rows(DATA / name):
            sizes[int(row["rva"], 16)] = int(row["body_bytes"])
    edges: dict[int, set[int]] = {}
    for row in rows(DATA / "full-callgraph.csv"):
        edges.setdefault(int(row["caller_rva"], 16), set()).add(
            int(row["callee_rva"], 16))
    return {"evidence": evidence, "inferred": inferred, "flirt": flirt,
            "vendored": vendored, "app": app, "sizes": sizes, "edges": edges}


def strings_in(body: bytes) -> list[str]:
    return [match.decode("ascii", "replace")
            for match in re.findall(rb"[\x20-\x7e]{6,}", body)]


def clones(image: bytes, rva: int, size: int,
           sizes: dict[int, int]) -> list[int]:
    """Other recorded bodies of the same length that are near-identical.

    A template or a force-inlined helper instantiated several times produces
    bodies that differ only in their rip-relative displacements and
    immediates. 0x347290, 0x347410 and 0x347710 are 379 bytes each and
    94.5% byte-identical, differing in 21 bytes at displacement offsets --
    three instantiations of one routine, and four separate queue entries.
    Worth knowing before scheduling all of them.
    """
    body = image[rva:rva + size]
    found: list[int] = []
    for other, other_size in sizes.items():
        if other == rva or other_size != size:
            continue
        candidate = image[other:other + size]
        if len(candidate) != size:
            continue
        same = sum(1 for left, right in zip(body, candidate) if left == right)
        if same >= size * 0.9:
            found.append(other)
    return sorted(found)


def report(rva: int, context: dict, image: bytes, brief: bool = False) -> str:
    size = context["sizes"].get(rva)
    if size is None:
        return f"0x{rva:X}: not a recorded function"
    body = image[rva:rva + size]
    concerns: list[str] = []
    notes: list[str] = []

    evidence = context["evidence"].get(rva)
    inferred = context["inferred"].get(rva)
    label = (inferred or {}).get("classification", "not in closure")
    source = (inferred or {}).get("source", "-")
    if evidence and evidence.get("classification") == "cheat" and evidence.get("evidence"):
        notes.append(f'cheat by EVIDENCE: {evidence["evidence"]}')
    elif label == "cheat":
        concerns.append(f"cheat by {source} only -- inference is not evidence; "
                        "confirm from the bytes before scheduling")
    else:
        notes.append(f"classified {label} ({source})")

    # The check that would have caught 0x3B850. It must look at the literals
    # the body REFERENCES through rip-relative loads, not only bytes stored
    # inside it: the message that identifies 0x3B850 lives in .rdata, and a
    # body-only scan reproduced the very mistake this tool exists to prevent.
    referenced = referenced_literals(image, rva, size)
    haystack = body + b"\x00" + "\x00".join(referenced).encode("ascii", "replace")
    found = [m.decode() for m in LIBRARY_MESSAGES if m in haystack]
    if found:
        concerns.append("body contains a standard-library exception message: "
                        + ", ".join(repr(f) for f in found)
                        + " -- this is probably library code")

    match = context["flirt"].get(rva)
    if match:
        count = int(match.get("candidates", 1) or 1)
        agrees = match.get("length_agrees") == "yes"
        detail = (f'FLIRT {match.get("flirt_name", "?")[:48]}, {count} candidate'
                  f'{"s" if count != 1 else ""}, length '
                  f'{"agrees" if agrees else "DISAGREES"}')
        if size < SHORT_MATCH or count > 1:
            concerns.append(detail + " -- too short or too ambiguous to trust")
        else:
            notes.append(detail)

    if rva in context["vendored"]:
        concerns.append("already in vendored-triage.csv as "
                        + context["vendored"][rva]["family"]
                        + " -- it is out of recovery scope")
    if rva in context["app"]:
        notes.append("in application-triage.csv as "
                     + context["app"][rva]["family"])

    twins = clones(image, rva, size, context["sizes"])
    if twins:
        notes.append(f"{len(twins)} other body/bodies are >=90% byte-identical "
                     f"to this one ({', '.join(f'0x{t:X}' for t in twins[:4])})"
                     f" -- one template or inline instantiated several times, so"
                     f" recovering one should settle them all")

    callees = sorted(context["edges"].get(rva, ()))
    vend = [c for c in callees if c in context["vendored"]]
    if callees and len(vend) == len(callees):
        # Every callee vendored and no distinctive literal of its own is the
        # shape of a thin library wrapper. 0x347180 calls exactly the four
        # proven std::sort internals and nothing else: it is std::sort.
        concerns.append(f"ALL {len(callees)} of its direct callees are "
                        f"triaged vendored -- this is the shape of a library "
                        f"entry point wrapping library internals")
    elif callees:
        notes.append(f"{len(callees)} direct callees, {len(vend)} of them "
                     f"vendored (using the library is not being the library)")

    verdict = "CHECK THE BODY FIRST" if concerns else "no cheap objection"
    lines = [f"0x{rva:X}  {size} B  body_sha256 "
             f"{hashlib.sha256(body).hexdigest()[:16]}...  -> {verdict}"]
    if brief:
        if concerns:
            lines.append("    " + concerns[0])
        return "\n".join(lines)
    for concern in concerns:
        lines.append("  ! " + concern)
    for note in notes:
        lines.append("    " + note)
    text = referenced or strings_in(body)
    if text:
        lines.append("    literals: "
                     + ", ".join(repr(s[:40]) for s in text[:6]))
    return "\n".join(lines)


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("rva", nargs="*", help="function RVAs, e.g. 0x56f80")
    parser.add_argument("--ready", action="store_true",
                        help="screen every ready candidate in a queue file")
    parser.add_argument("--queue", default=str(DATA / "phase2-queue.csv"))
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    context = load()

    targets: list[int] = [int(value, 16) for value in arguments.rva]
    brief = False
    if arguments.ready:
        brief = True
        targets += [int(row["rva"], 16)
                    for row in rows(Path(arguments.queue))
                    if row.get("ready") == "yes"]
    if not targets:
        raise SystemExit("give an RVA, or --ready to screen a queue")

    flagged = 0
    for rva in targets:
        text = report(rva, context, image, brief=brief)
        print(text)
        if "CHECK THE BODY FIRST" in text:
            flagged += 1
        if not brief:
            print()
    if brief:
        print()
        print(f"{flagged} of {len(targets)} candidates have a cheap objection "
              f"that should be settled before any recovery is scheduled")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
