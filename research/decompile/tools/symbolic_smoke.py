#!/usr/bin/env python3
"""Prove that symbolic execution actually works on this payload.

This script is the capability gate for symbolic work in this tree.  It is
NOT part of the offline test suite and it does NOT run under the pinned
analysis venv: angr 10.0.5 there segfaults (exit 139) the moment a solver
is asked to evaluate anything.  Run it with the separate angr venv:

    D:/new/research/tools/angr-venv/Scripts/python.exe tools/symbolic_smoke.py --check

Three steps, in order, each refusing to pass on a plausible-looking
non-result:

  (a) solver        -- construct a solver, solve ``x * 3 == 21`` to 7, and
                       check that 7 is the *only* answer.
  (b) image load    -- load payload/active-image-b1.bin as a raw blob at
                       base 0 (file offset == RVA, AMD64).  The image is
                       not a loadable PE -- its PE header fields are
                       zeroed -- so the blob backend is the only option.
                       Verified by sha256 of the whole file and by reading
                       the first bytes of a known body back out of the
                       loaded project.
  (c) lift+explore  -- lift and symbolically execute RVA 0x192AB0, the
                       430-byte path-cursor advance.  That body already has
                       an independently proved reference model and a frozen
                       1,356-vector fixture in
                       tests/utility-recovery/, so angr's answers are
                       checked against ground truth rather than against
                       their own plausibility.

                       Two sub-steps: concrete replay of fixture vectors
                       through the angr/VEX engine, compared field by field
                       against the fixture's recorded (ret, cursor,
                       selected, enabled); and one genuinely symbolic run
                       where the cursor index is a free 32-bit variable and
                       the solver is asked to enumerate the index values
                       that drive the body down each path.

Exit status is 0 only if every step passes.
"""

from __future__ import annotations

import argparse
import hashlib
import logging
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
FIXTURE = ROOT / "tests/utility-recovery/p2_192ab0_vectors.txt"

BODY_RVA = 0x192AB0
BODY_SIZE = 430
BODY_SHA256 = "28055850f44a6aa1d7ea193af996229cb8c0834f0e34d9375299b4fe7141e63c"

# The layout the already-proved Unicorn oracle uses, rebased for a blob at
# zero (the oracle maps the image at 0x10000000; here RVA == address).
BLOCK_RVA = 0xB69000
BLOCK_SPAN = 0x2760
ARRAY_BASE = 0x20000000
ARRAY_SPAN = 0x4000
ARRAY_OFFSET = 0x400
BIT_BASE = 0x21000000
BIT_SPAN = 0x1000
BIT_OFFSET = 0x100
STACK_BASE = 0x70000000
STACK_ENTRY = STACK_BASE + 0x8008
SENTINEL = 0x7F000000

RECORD_SIZE = 0x1A0
RECORD_COUNT = 8

SELECTED = 0x42B
ENABLED = 0x67B
CURSOR = 0x12F8
BEGIN = 0x2590
END = 0x2598
BITS = 0x2740
BIT_LIMIT = 0x2758

MAGIC = 0x4EC4EC4EC4EC4EC5

# How many fixture vectors to replay concretely.  Each one is a fresh angr
# state and a full symbolic-engine walk of the body, which costs roughly a
# second, so the default is a sample rather than all 1,356.
CONCRETE_VECTORS = 24

# The symbolic stage needs a hard step budget: the body's scan loop is
# driven by the symbolic index, so an unbounded explore does not finish.
SYMBOLIC_STEP_BUDGET = 400


def s32(value: int) -> int:
    value &= 0xFFFFFFFF
    return value - 0x100000000 if value >= 0x80000000 else value


def s64(value: int) -> int:
    value &= 0xFFFFFFFFFFFFFFFF
    return value - 0x10000000000000000 if value >= 0x8000000000000000 else value


def count_from_span(span: int) -> int:
    shifted = s64(span) >> 5
    product = (shifted * MAGIC) & 0xFFFFFFFFFFFFFFFF
    return s32(product & 0xFFFFFFFF)


def reference(index, selected, enabled, bit_limit, span, bits, entries):
    """The recovered semantics, copied from the proved oracle's own
    independent model, used here to judge angr rather than the reverse."""
    count = count_from_span(span)
    idx = s32(index)

    def scan(start: int) -> int:
        current = start
        while True:
            if current >= count:
                return current
            if s32(entries[current][2]) < 0:
                return current
            current = s32(current + 1)

    if idx < 0:
        return True, scan(s32(idx + 1)), selected, enabled
    if idx < count:
        type_ = s32(entries[idx][0])
        if type_ != 0x0B and (type_ == 0x1A or type_ <= 0x0B or type_ >= 0x1D):
            next_ = s32(entries[idx][1])
            if 0 <= next_ < count:
                return True, scan(next_), selected, enabled
    if idx >= s32(bit_limit):
        return True, scan(s32(idx + 1)), selected, enabled
    word = bits[(idx & 0xFFFFFFFF) >> 5]
    if (word >> (idx & 0x1F)) & 1:
        return True, scan(s32(idx + 1)), 0, enabled
    if selected != 0 and s32(idx + 1) < count:
        return True, scan(s32(idx + 1)), 0, enabled
    return False, idx, 0, 0


def parse_fixture(path: Path):
    """Yield (case, expected) from the frozen oracle fixture."""
    rows = []
    for line in path.read_text().splitlines():
        line = line.strip()
        if not line or line.startswith("#"):
            continue
        head, tail = line.split("|", 1)
        fields = head.split()
        expected_fields = tail.split("|")[0].split()
        index = int(fields[0], 16)
        selected = int(fields[1], 16)
        enabled = int(fields[2], 16)
        bit_limit = int(fields[3], 16)
        span = int(fields[4], 16)
        bits = [int(fields[5 + i], 16) for i in range(4)]
        entries = []
        base = 9
        for i in range(RECORD_COUNT):
            entries.append(tuple(int(fields[base + i * 3 + j], 16)
                                 for j in range(3)))
        expected = (
            int(expected_fields[0]),
            s32(int(expected_fields[1], 16)),
            int(expected_fields[2], 16),
            int(expected_fields[3], 16),
        )
        rows.append(((index, selected, enabled, bit_limit, span, bits,
                      entries), expected))
    return rows


def build_memory(case):
    """Return the byte blocks the body reads, as (address, bytes) pairs."""
    index, selected, enabled, bit_limit, span, bits, entries = case
    array_address = ARRAY_BASE + ARRAY_OFFSET
    bit_address = BIT_BASE + BIT_OFFSET

    array = bytearray(b"\xCD" * ARRAY_SPAN)
    for number, (type_, next_, presence) in enumerate(entries):
        base = ARRAY_OFFSET + number * RECORD_SIZE
        struct.pack_into("<I", array, base + 0x000, type_ & 0xFFFFFFFF)
        struct.pack_into("<I", array, base + 0x110, next_ & 0xFFFFFFFF)
        struct.pack_into("<I", array, base + 0x14C, presence & 0xFFFFFFFF)

    bitfield = bytearray(b"\xCD" * BIT_SPAN)
    for number, word in enumerate(bits):
        struct.pack_into("<I", bitfield, BIT_OFFSET + number * 4,
                         word & 0xFFFFFFFF)

    block = bytearray(b"\xCD" * BLOCK_SPAN)
    struct.pack_into("<i", block, CURSOR, s32(index))
    block[SELECTED] = selected
    block[ENABLED] = enabled
    struct.pack_into("<Q", block, BEGIN, array_address)
    struct.pack_into("<Q", block, END,
                     (array_address + span) & 0xFFFFFFFFFFFFFFFF)
    struct.pack_into("<Q", block, BITS, bit_address)
    struct.pack_into("<i", block, BIT_LIMIT, s32(bit_limit))

    return [
        (BLOCK_RVA, bytes(block)),
        (ARRAY_BASE, bytes(array)),
        (BIT_BASE, bytes(bitfield)),
    ]


def make_state(project, case, symbolic_index=False):
    import angr
    import claripy

    state = project.factory.blank_state(
        addr=BODY_RVA,
        add_options={
            angr.options.ZERO_FILL_UNCONSTRAINED_MEMORY,
            angr.options.ZERO_FILL_UNCONSTRAINED_REGISTERS,
        },
    )
    for address, payload in build_memory(case):
        state.memory.store(address, payload, disable_actions=True,
                           inspect=False)
    state.memory.store(SENTINEL, b"\xC3" * 0x10, disable_actions=True,
                       inspect=False)
    state.regs.rsp = STACK_ENTRY
    state.memory.store(STACK_ENTRY, claripy.BVV(SENTINEL, 64),
                       endness=project.arch.memory_endness)

    index_var = None
    if symbolic_index:
        index_var = claripy.BVS("cursor_index", 32, explicit_name=True)
        state.memory.store(BLOCK_RVA + CURSOR, index_var,
                           endness=project.arch.memory_endness)
    return state, index_var


def observe(state):
    """Read back what the body is specified to change."""
    endness = state.project.arch.memory_endness
    ret = state.solver.eval(state.regs.rax & 0xFF)
    cursor = s32(state.solver.eval(
        state.memory.load(BLOCK_RVA + CURSOR, 4, endness=endness)))
    selected = state.solver.eval(state.memory.load(BLOCK_RVA + SELECTED, 1))
    enabled = state.solver.eval(state.memory.load(BLOCK_RVA + ENABLED, 1))
    return ret, cursor, selected, enabled


def step_a():
    print("[a] solver")
    import claripy

    x = claripy.BVS("x", 64)
    solver = claripy.Solver()
    solver.add(x * 3 == 21)
    answers = solver.eval(x, 2)
    print("    claripy %s -> eval(x) = %s" % (claripy.__version__
                                              if hasattr(claripy, "__version__")
                                              else "?", answers))
    if list(answers) != [7]:
        raise SystemExit("[a] FAIL: expected exactly [7], got %r" % (answers,))
    if solver.satisfiable(extra_constraints=(x != 7,)):
        raise SystemExit("[a] FAIL: solver thinks x != 7 is also satisfiable")
    print("    PASS: x = 7, uniquely")


def step_b():
    print("[b] image load")
    import angr

    raw = IMAGE.read_bytes()
    digest = hashlib.sha256(raw).hexdigest()
    print("    %s  %d bytes" % (digest, len(raw)))
    if digest != IMAGE_SHA256:
        raise SystemExit("[b] FAIL: image sha256 drift")

    project = angr.Project(
        str(IMAGE),
        main_opts={"backend": "blob", "base_addr": 0, "arch": "amd64"},
        auto_load_libs=False,
    )
    loader = project.loader
    print("    backend %s  arch %s  min 0x%x  max 0x%x"
          % (type(loader.main_object).__name__, project.arch.name,
             loader.main_object.min_addr, loader.main_object.max_addr))
    if loader.main_object.min_addr != 0:
        raise SystemExit("[b] FAIL: base is not 0")
    if project.arch.name != "AMD64":
        raise SystemExit("[b] FAIL: arch is not AMD64")

    body = loader.memory.load(BODY_RVA, BODY_SIZE)
    if body != raw[BODY_RVA:BODY_RVA + BODY_SIZE]:
        raise SystemExit("[b] FAIL: loaded bytes at 0x%x differ from the file"
                         % BODY_RVA)
    if hashlib.sha256(body).hexdigest() != BODY_SHA256:
        raise SystemExit("[b] FAIL: body sha256 drift at 0x%x" % BODY_RVA)
    print("    PASS: file offset == RVA, body sha256 matches")
    return project


def step_c(project, vectors):
    print("[c] lift and explore 0x%X" % BODY_RVA)
    import angr
    import claripy

    block = project.factory.block(BODY_RVA)
    print("    lifted first block: %d instructions, jumpkind %s"
          % (block.instructions, block.vex.jumpkind))
    if block.instructions < 2:
        raise SystemExit("[c] FAIL: lifter produced nothing useful")

    rows = parse_fixture(FIXTURE)
    print("    fixture: %d vectors, replaying %d" % (len(rows), vectors))

    checked = 0
    for case, expected in rows[:vectors]:
        state, _ = make_state(project, case)
        simgr = project.factory.simulation_manager(state)
        simgr.explore(find=SENTINEL, num_find=1)
        if not simgr.found:
            raise SystemExit("[c] FAIL: vector %d never reached the sentinel "
                             "(active=%d deadended=%d errored=%d)"
                             % (checked, len(simgr.active),
                                len(simgr.deadended), len(simgr.errored)))
        got = observe(simgr.found[0])
        model = reference(*case)
        model = (1 if model[0] else 0, model[1], model[2], model[3])
        if got != expected:
            raise SystemExit(
                "[c] FAIL: vector %d angr %r != fixture %r"
                % (checked, got, expected))
        if got != model:
            raise SystemExit(
                "[c] FAIL: vector %d angr %r != reference model %r"
                % (checked, got, model))
        checked += 1
    print("    PASS: %d/%d concrete replays match the frozen fixture and the "
          "reference model exactly" % (checked, checked))

    # The genuinely symbolic part: leave the cursor index free and let the
    # solver tell us which indices take which path.  The body contains a
    # forward scan loop whose trip count is the symbolic index itself, so
    # the index has to be bounded or the explorer never terminates -- that
    # is the first real cost of symbolic execution on this payload and it
    # shows up on a 430-byte leaf.
    case = rows[0][0]
    state, index_var = make_state(project, case, symbolic_index=True)
    # claripy's bare >= / <= are UNSIGNED on a BVS, so a signed window has
    # to be spelled out with SGE/SLE or the state is instantly unsat.
    state.solver.add(claripy.SGE(index_var, -2))
    state.solver.add(claripy.SLE(index_var, 8))
    if not state.satisfiable():
        raise SystemExit("[c] FAIL: the index window itself is unsatisfiable")
    simgr = project.factory.simulation_manager(state)
    simgr.explore(find=SENTINEL, num_find=64, n=SYMBOLIC_STEP_BUDGET)
    print("    symbolic cursor (index constrained to [-2, 8], step budget "
          "%d): %d paths found, %d active left, %d deadended, %d errored"
          % (SYMBOLIC_STEP_BUDGET, len(simgr.found), len(simgr.active),
             len(simgr.deadended), len(simgr.errored)))
    if len(simgr.found) < 2:
        raise SystemExit("[c] FAIL: symbolic index produced %d paths, so no "
                         "branching happened" % len(simgr.found))

    buckets = {}
    for found in simgr.found:
        ret = found.solver.eval(found.regs.rax & 0xFF)
        witness = found.solver.eval(index_var)
        buckets.setdefault(ret, []).append(s32(witness))
    for ret in sorted(buckets):
        sample = sorted(buckets[ret])[:6]
        print("        return 0x%02x from %d path(s), index witnesses %s"
              % (ret, len(buckets[ret]), sample))

    # Every witness the solver handed back must replay to the same answer
    # through the independent reference model.  This is the step that
    # separates a real symbolic result from a plausible one.
    confirmed = 0
    for ret, witnesses in buckets.items():
        for witness in witnesses:
            replay = list(case)
            replay[0] = witness & 0xFFFFFFFF
            model = reference(*replay)
            if (1 if model[0] else 0) != ret:
                raise SystemExit(
                    "[c] FAIL: solver witness index %d claims return 0x%02x "
                    "but the reference model returns %r"
                    % (witness, ret, model[0]))
            confirmed += 1
    print("    PASS: %d solver witnesses across %d distinct return values all "
          "replay correctly through the reference model"
          % (confirmed, len(buckets)))


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--check", action="store_true",
                        help="run every step and exit non-zero on the first "
                             "failure (the default behaviour; accepted so "
                             "this reads like the other gates here)")
    parser.add_argument("--vectors", type=int, default=CONCRETE_VECTORS,
                        help="how many fixture vectors to replay concretely")
    parser.add_argument("--verbose", action="store_true",
                        help="let angr's own logging through")
    args = parser.parse_args()

    if not args.verbose:
        logging.getLogger("angr").setLevel(logging.ERROR)
        logging.getLogger("cle").setLevel(logging.ERROR)
        logging.getLogger("pyvex").setLevel(logging.ERROR)

    try:
        import angr
    except Exception as exc:  # noqa: BLE001
        print("cannot import angr: %s" % exc)
        print("run this with D:/new/research/tools/angr-venv/Scripts/python.exe")
        return 2

    print("angr %s on python %s" % (angr.__version__,
                                    sys.version.split()[0]))
    step_a()
    project = step_b()
    step_c(project, args.vectors)
    print("symbolic_smoke: ALL STEPS PASS")
    return 0


if __name__ == "__main__":
    sys.exit(main())
