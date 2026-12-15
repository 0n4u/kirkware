# Program: feature equivalence with the original payload

Written 2026-11-23. Every number here is re-derivable with
`python tools/scope_one_to_one.py` against `priority-data/functions-index.csv`,
`priority-data/priority-callgraph.csv` and `priority-data/priority-rvas.json`.

## What "1 to 1" can and cannot mean

**A byte-identical rebuilt binary is not achievable, and no amount of work
gets there.** Three independent reasons:

1. The specimen has a `.vmp` section. That code is virtualized by a commercial
   protector. Recovered C++ compiled by any toolchain does not reproduce
   protected bytes, and recovering the pre-protection source of a VMP'd region
   is not what the pseudocode in this tree represents.
2. Build provenance is unknown and unrecoverable from the image: compiler
   version, optimization level, inlining and ordering decisions, LTO, PGO
   profile. Two builds of identical source with different flags differ in
   bytes. We have no original build description.
3. The two specimens we hold are not byte-equal to each other.
   `INSTRUCTIONS.txt` records it: `.text` and `.vmp` match at identical RVAs,
   while headers, mutable `.data`, BSS zero-fill, `.reloc` and the oracle's
   extra `.boot` entry at `0x1162000` differ. There is no single byte-exact
   target to aim at.

**What is achievable, and what this program means by 1:1: per-function
behavioural equivalence, proven by instruction-level oracle replay.** For each
function in scope, a hand-written C++ model that produces bit-identical
observable output to the original bytes across the whole reachable input
domain, with semantic mutants confirmed dead. That is the standard already
demonstrated in this tree — 91,210 vectors on the bunnyhop decision, 24,336 on
the auto-pistol cadence, 2,110 on the projection leaf, 1,780 on the decoder
with zero field mismatches, 1,356 on each Base64 digit leaf. Reaching it for
every function in scope is a real, finite program. It is not the same claim as
a byte-identical rebuild, and this document never upgrades it to one.

## Measured scope

Phase 0 has landed. The numbers below come from
`tools/build_full_callgraph.py`, which disassembles every catalogued body in
the hash-pinned active image with Capstone and derives control-flow edges from
bytes rather than from pseudocode.

| Quantity | Value |
|---|---|
| Functions in the index | 15,648 |
| Catalogued bodies inside the active image | 15,647 |
| Total indexed body bytes | 5,794,270 |
| Instructions decoded | 1,412,428 |
| Direct edges derived | 46,345 (44,217 call, 2,128 tail) |
| Labeled priority entry points | 28 (27 are catalogued starts) |
| **Functions in the true closure** | **1,600** |
| **Body bytes in the closure** | **769,963** |
| Closure depth | 18 |
| Share of indexed functions | 10.2% |
| Share of indexed bytes | 13.3% |

**The old recorded graph understated the work set by 5.1× in functions and
3.0× in bytes.** It held 565 edges at depth 1 and implied 312 functions and
259,782 bytes. The derived graph reaches 1,600 functions and 769,963 bytes at
depth up to 18. The feature surface is a tenth of the binary, not a fiftieth.

Depth profile, which shows why depth 1 was never enough:

| Depth | Functions | Bytes |
|---|---|---|
| 0 | 27 | 137,014 |
| 1 | 286 | 123,127 |
| 2 | 277 | 164,489 |
| 3 | 335 | 148,057 |
| 4 | 230 | 70,380 |
| 5 | 100 | 30,191 |
| 6–10 | 266 | 77,438 |
| 11–18 | 79 | 19,267 |

Size distribution of the 1,600, which sets the phasing:

| Body bytes | Functions | Total bytes |
|---|---|---|
| 0–127 | 614 | 36,814 |
| 128–511 | 664 | 172,261 |
| 512–2,047 | 263 | 237,639 |
| 2,048–8,191 | 49 | 199,199 |
| 8,192+ | 10 | 124,050 |

Only 27 of the 1,600 carry an annotation and only 20 carry config strings, so
better than 98% of the work set is unlabeled.

### Three reasons this is still a lower bound

1. **12,901 indirect transfer sites across 3,420 functions** cannot be
   resolved from bytes alone — calls through a register, a memory operand or a
   RIP-relative slot. Vtable dispatch lives there, and this payload hooks
   vtables for a living.
2. **215 distinct call targets land outside every catalogued body.** Those are
   either analyzer gaps or functions the index never recorded; each one is a
   potential closure member that is currently invisible.
3. **1,652 functions carry embedded data** — 3,487 bytes the sweep had to skip.
   Recovery resumes one byte on, but a region that never decodes cleanly can
   still hide an edge.

### A correctness gate that already paid for itself

The derivation is checked against the 565 edges the earlier Ghidra-derived
graph recorded between catalogued starts. The first run failed on three
missing edges — `0x2FDE50 → 0xCA90`, `→ 0x10CE0`, `→ 0x1EB30`. Cause: Capstone's
linear sweep halts at the first undecodable byte, and `0x2FDE50` stopped
1,911 bytes into a 2,033-byte body, hiding real calls at `0x2FE238`,
`0x2FE24D` and `0x2FE25A`. With sweep recovery the derivation reproduces all
565 and the gate passes. Without that cross-check the truncated numbers would
have shipped as the answer.

### Phase 0b, which Phase 0 made necessary

The ten largest closure members include `0x1D0520` (9,187 bytes), the window
wrapper the menu contract test already identifies by its `"executor window"`,
`"automation editor"` and `"secretservice_console"` call sites — in other
words statically-linked ImGui, not cheat logic. Several other large unlabeled
members (`0x2150E0` 13,428, `0x1944E0` 10,778, `0x2195F0` 10,377, `0x17E800`
8,632, `0x4C8D14` 7,424) are candidates for the same category.

**Re-deriving a vendored library by oracle replay is wasted effort when the
fork sources are already on disk** at
`patched-build/source/third_party/imgui-1.90-wip-18995/`. So before any
recovery is scheduled, classify every closure member as cheat logic,
vendored library, or CRT/STL, by matching against the fork sources and the
runtime's known shapes. That classification could cut the work set
substantially, and until it exists any per-function schedule is padded with
work nobody should do.

## Where the work actually stands

Roughly fifteen bounded fragments exist across twelve of the 28 priority entry
points: bunnyhop mode-0, auto-pistol cadence, fake-duck, legit smoothing,
anti-aim, backtrack, rage spread, no recoil, the CreateMove orchestration
model, the chams material decision, the ESP projection leaf, two Base64 digit
leaves, the `0x455090` decoder and the config accessors. **Not one priority
entry point is complete.** Every one of those is a fragment of a function, a
bounded decision inside it, or a leaf it calls. Since Phase 1 began, forty
further bounded functions have been proven by oracle replay and mutation (see
"Running totals" and "Units fifteen to forty"), so the count of proven
fragments is now roughly fifty-five -- still without a single complete entry
point.

Also true, and easy to misread from the file count: `functions-index.csv`
reports `has_ghidra_pseudocode` true for only 7 functions. That column tracks
the seven seed config functions, not the 17,195-file batch export. Do not use
it to measure coverage.

## Definition of done, per function

A function is 1:1 when all eight hold. Anything less is a fragment and is
labeled as one.

1. RVA, body bytes and byte identity recorded against the
   `22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac`
   active image.
2. Callers, callees, data references and side effects enumerated from the
   disassembly, not from the pseudocode.
3. A C++ model in `recovered-cpp/`, written against the recovered contract,
   not a transcription of Ghidra output.
4. Instruction-level oracle replay over the whole reachable input domain,
   zero field mismatches, in the style of
   `tests/decoder-recovery/oracle-independent/verify_oracle.py`.
5. At least one semantic mutant killed per branch in the model.
6. A frozen vector fixture checked in beside the test.
7. Registered in `tests/run_offline.py` so it cannot silently rot.
8. ABI check: every returning vector preserves RSP and the GPR nonvolatiles.

## Phases

**Phase 0 — close the graph. DONE, 2026-11-23.** `tools/build_full_callgraph.py`
derives 46,345 direct edges from image bytes and expands the 28 seeds to a
fixed point: 1,600 functions, 769,963 bytes, depth 18. Outputs are
`priority-data/full-callgraph.csv` and `priority-data/closure-nodes.csv`; the
tool's `--check` mode is registered in `tests/run_offline.py` so the graph
cannot drift unnoticed. Remaining Phase 0 debt is the three lower-bound
causes above: 12,901 indirect sites, 215 off-body targets, 3,487 skipped
bytes.

**Phase 0b — classify the closure. DONE, 2026-11-23.** Two passes, kept in
separate artifacts because one is evidence and the other is not.

`tools/classify_closure.py` labels a function only from a string literal it
references through RIP-relative addressing, matched against 494 config keys
harvested from this tree's own gated default evidence and 1,139 literals taken
from the ImGui fork's sources. A literal counts only when it discriminates:
eight characters or more, or carrying a marker owned by one side (`##` ID
separators, `ImGui`, `imgui`, `m_` netprops, a config prefix), and present in
exactly one set. Output `priority-data/closure-classification.csv`.

`tools/infer_closure_classes.py` then adds two inferences for members with no
literal evidence. **band**: a statically linked library holds contiguous
address space, so an unlabeled function whose nearest evidence-labeled
neighbours on both sides agree, within 0x20000 each way, takes that class.
**callers**: an unlabeled function whose evidence-labeled closure callers all
agree takes that class. Where both fire and disagree the function stays
unknown and the conflict is counted. Output
`priority-data/closure-classification-inferred.csv`. All three Phase 0/0b
tools have `--check` modes registered in `tests/run_offline.py`.

| Class | Evidence | Inferred | Total functions | Total bytes | Share |
|---|---|---|---|---|---|
| cheat | 75 | 294 | 369 | 315,531 | 41.0% |
| imgui | 20 | 223 | 243 | 165,912 | 21.6% |
| runtime | 35 | 97 | 132 | 43,053 | 5.6% |
| unknown | — | — | 856 | 245,467 | 31.9% |

435 band inferences, 443 caller inferences, 30 conflicts left unresolved.

**The schedulable number: 369 functions and 315,531 bytes of probable cheat
logic**, down from a nominal 1,600. Another **375 functions and 208,965 bytes
— 27.1% of the closure — are ImGui or CRT/STL and should not be recovered by
hand at all**; the ImGui fork's sources are already on disk. 856 functions
remain honestly unclassified, and most are small: they carry no literal and
sit outside any identified band.

### Validation, and a false-positive class this pass had to fix

The inference was checked against three functions that
`tests/test_menu_original_contract.py` independently identifies as ImGui from
call-site name arguments, not from literals: `0x1D0520` the window wrapper,
`0x1CDBE0` the child wrapper, `0x1C7AC0` the style-var push reached with
ordinal 5. All three classify `imgui`, by three different bases —
`band+callers`, `band`, `callers`. Three independent hits.

The first run of the evidence pass was wrong and the totals above are the
corrected ones. With a four-character minimum and no exclusivity rule, generic
tokens carried classifications: `0x17E800` was labeled `imgui` on the literal
`false`, `0x1944E0` was labeled `cheat` on `enable`, `0x284800` was labeled
`imgui` on `%.3f`. After the discriminating-literal rule, `0x17E800` falls back
to `unknown` (honest — it has no specific literal), `0x1944E0` is still `cheat`
but now on `misc_pathfinder_enable`, and `0x284800` moves to `cheat` by caller
inference. Any classification resting on a common English word was noise.

### What this does not establish

An inferred class is a reason to spend ten minutes confirming a function is
vendored before skipping it, never a reason to skip it unchecked. Band
inference assumes contiguous layout, which holds for a linked library and can
fail across a section boundary or with profile-guided ordering. Caller
inference propagates from as few as one labeled caller. Treat the 243 inferred
ImGui functions as a triage queue, not a decided answer.

**Phase 1 — the cheat-classified leaves under 128 bytes. STARTED, 2026-11-23.**
The queue, derived from the Phase 0b artifacts: **149 cheat-classified
functions under 128 bytes, 8,814 bytes in total, of which 53 call nothing else
in the closure.** Eight of the 149 carry literal evidence; the rest are
inferred, which is expected — a 20-byte helper rarely references a string.

Reading the candidates' disassembly first changed the order. Most of the
smallest are vtable thunks (`mov rax,[rcx]` / `jmp [rax+N]`): pure dispatch
whose behaviour is the vtable's, not theirs, so oracle replay proves nothing
about them and they are deferred. The ones worth replaying are the arithmetic
leaves.

**First unit complete: RVA 0xE540**, 27 bytes, body_sha256
`cb801fe705c3e2cc73d41d9e51b04dd38e1fece703ba2a701bed0aa709e97545`. Reached
from 10 callers over 30 direct call sites, including the Ragebot entry at
`0x1BD0C0`. It takes three `const float*` in RCX/RDX/R8, reads three floats,
writes nothing, and returns one of the three pointers — a clamp by reference.

Two behaviours make it worth proving rather than assuming, and both are now
pinned by vectors:

- The second `comiss` tests the **original** `*value`, not the result of the
  first selection, and its `cmova` **overrides** the first. With inverted
  bounds the high pointer wins. The obvious `std::clamp` shape disagrees, and
  the vector `a=0.0, b=+inf, c=-inf` kills it: the original returns `high`.
- `comiss` plus `cmova` is an ordered compare, so any NaN operand skips both
  selections and the value pointer returns unchanged — even when the value
  itself is the NaN. The all-NaN vector kills the unordered-compare mutant.

Artifacts: `recovered-cpp/utility-recovery/clamp_ref_e540.{hpp,cpp}`,
`tests/utility-recovery/clamp_ref_e540_oracle.py` (Unicorn replay of the
original 27 bytes, no OS and no writable payload mapping),
`clamp_ref_e540_vectors.txt` (12,167 exhaustive triples over a curated
float domain: both NaN signs, both infinities, both zeros, denormals, ordinary
magnitudes), `clamp_ref_e540_test.cpp`, and
`verify_clamp_ref_e540.py` which rebuilds the model plus seven mutants.

Result: **12,167 of 12,167 vectors match** — 4,007 selecting value, 3,468 low,
4,692 high — and **all seven mutants die**. Both gates are registered in
`tests/run_offline.py`. By the eight-point definition of done above, this
function is 1:1 within the replayed domain; it is one leaf, and no feature
follows from it.

### Queue triage, and why size was the wrong ordering

`tools/phase1_queue.py` buckets every candidate by instruction mix rather than
by size, because not every small function is provable. Of the 146 candidates
(8,544 bytes) after the reclassification below: **31 float, 73 integer, 1
store, 8 trivial, 33 dispatch.** The 33 dispatch thunks are deferred, not done
— each is `mov rax,[rcx]` / `jmp [rax+N]`, so the observable behaviour is the
callee's and replaying the thunk's own bytes establishes nothing about it. 105
candidates are genuinely provable.

### Second unit: RVA 0x58280, a saturating counter

53 bytes, 66 call sites, no closure callees, body_sha256
`4b77ed50249c50af5f706ada2e68ba04461a19b7ca9b4595f07913eb8377c34c`. Every
RIP-relative operand resolves to one global, RVA `0x7EA560`. The transition is
`if (flag) ++g; else if (g) --g;` and **3,840 of 3,840 vectors match with all
six mutants killed**. Exactly one vector leaves the global untouched: flag 0
at zero. Three facts came from the vectors, not from reading:

- the flag is a spilled byte read back with `movzx` and tested against zero, so
  flag `0x02` increments — every non-zero byte does, not only 1
- the decrement guard is an equality test against zero, not a signed `>0`, so
  before=`0x80000000` still decrements to `0x7FFFFFFF`
- the increment is unguarded and wraps: flag 1 at `0xFFFFFFFF` gives `0`, so
  the saturation is one-sided

### Third unit: RVA 0x19040, a four-float store

29 bytes, 39 call sites, no closure callees, body_sha256
`fd595b9b7a59ef03beb6d67c7aee0c755aaa9d6bcaf43adcf38d415e5df8d3f0`.
`dest[0..3]` take arguments two through five, the fifth arriving on the stack
at `[rsp+0x28]`. **4,096 of 4,096 vectors match bitwise with all five
permutation mutants killed.** The domain uses mutually distinguishable bit
patterns, `0xDEADBEEF` among them, so a permuted model cannot pass by
coincidence, and the destination is prefilled with `0xCDCDCDCD` to catch an
unwritten slot — none occurred. The original writes `dest[3]` first; that is
recorded and deliberately not relied on, since no call site aliases its
destination. What the four slots mean is not established.

One mutant initially failed to compile rather than die: `-Werror` rejected the
unused argument in the "never write slot 3" variant. A mutant that cannot
build cannot be killed, so it now discards the argument explicitly.

### Classification corrected: CRT primitives were in the cheat queue

Triage turned up three functions classified `cheat` that are C runtime, with
2,702, 1,827 and 108 call sites between them:

- `0x56BEE0`, 103 bytes, is **`strcmp`** — word-at-a-time compare carrying the
  `0x8080808080808080` and `0xFEFEFEFEFEFEFEFF` zero-detect masks and the
  `and eax,0xfff` / `cmp eax,0xff8` page-crossing guard
- `0xCA20` is the `std::string` constructor and `0x10CE0` its destructor,
  which this tree's own README correction already states

`tools/classify_closure.py` now applies two rules ahead of the literal and
inference passes: a body containing either zero-detect mask is a runtime
primitive, and those two documented RVAs are pinned as runtime. Both are
evidence — byte patterns and an in-repo correction — not heuristics.

### Fourth unit: RVA 0x5DB0, a three-component zero test

44 bytes, 18 call sites, no closure callees, body_sha256
`c5495d7e0f098f1630aae4f2360e949493ad909516eddf31c7a0cb41681959f1`. Reads
three consecutive floats through RCX and returns a byte in AL, true only when
all three compare equal to zero. **4,913 of 4,913 vectors match with all six
mutants killed**, and exactly eight vectors return true — the eight sign
combinations of zero. Each mutant died on the behaviour it changed:

- negative zero killed the bit-pattern model: the test is an ordered float
  compare, not `bits == 0`
- the smallest denormal `0x00000001` killed the epsilon model: there is no
  tolerance anywhere in it
- quiet NaN killed the "neither above nor below zero" model: the `jp` parity
  exit fires ahead of the `jne`, so an unordered compare never reaches true

Those three are exactly the mistakes a hand-written `IsZero` makes.

The oracle for this one pushes a sentinel return address and stops on it,
because the function has two `ret` sites. That replaced an earlier version
that caught and discarded the emulator's fault — a swallowed exception would
have hidden a genuine failure just as easily as a clean exit.

### Classification corrected again: SSE2 strchr

`0x4BDD7C` — 126 bytes, **101 call sites**, previously `cheat` by inference —
is SSE2 `strchr`: it masks the pointer to a 16-byte boundary, builds a start
mask with `or eax,-1` plus `shl eax,cl`, then compares 16 bytes at a time
against both zero and the broadcast target with `pcmpeqb`, extracts the match
with `pmovmskb` and locates it with `bsf`. The zero-byte-mask rule missed it
because this variant never needs one.

`tools/classify_closure.py` now carries a third signature: those three
opcodes co-occurring in one body, matched on bytes. That is how the runtime
vectorises `strchr`, `strlen` and `memchr`, and it does not occur in
hand-written gameplay code. It moved four functions by evidence.

Runtime-by-evidence now breaks down as: 26 on `unordered_map/set too long`,
4 on the SSE scan signature, 3 on `bad locale name`, 2 on the documented
string ctor/dtor pair, 2 on `Unknown exception`, 2 on the word-at-a-time
masks, and one each on `string too long`, `invalid string position`,
`vector too long` and `map/set too long`.

### Deferred rather than recovered: RVA 0x4D3330

68 bytes, 11 call sites, float in and out. It is a rounding routine —
`0x4B000000` (2^23), `0x3F800000` (1.0), `0x3F000000` (0.5), the `0x96`
exponent bias, and `shr`/`adc`/`shl` producing round-half-away-from-zero.
That is `roundf` behaviour, and the bytes do not say whether it is the CRT's
copy or hand-written. Recovering vendored code is the waste this phase exists
to avoid, so it is flagged for a decision instead of ground through. It
remains `cheat` by inference in the artifacts, which is the honest state: the
signature rules have nothing to say about it either way.

### Units five through seven: the 0x5D00 vector family

Three primitives sharing one shape — RCX the left operand, RDX the destination
returned in RAX, the third operand a pointer in R8 or a scalar in XMM2 — so
they share one oracle and one model file.

| RVA | Bytes | Call sites | Operation | body_sha256 |
|---|---|---|---|---|
| `0x5D00` | 49 | 9 | subtract | `3bb83e028deb6cd63a3c37bbac90a4cf6eed700d18728f8a2e2fb95b287c5605` |
| `0x5D70` | 49 | 9 | add | `5a4fd057c7b9a3fa61ac390d2dd7bbd9bebdf5e0196f08eb1379b386c6cbaa61` |
| `0x5D40` | 38 | 4 | scale | `ba98b540c3a4ea5804a27c9ed654fa7c314899505c90a9d82eb131e38f403700` |

**4,188 original-byte vectors each, 1,536 of them with the destination
aliasing an operand, all nine mutants killed.** Each function interleaves
stores with loads — `0x5D00` writes `dest[0]` before reading `lhs[2]` — so the
aliased cases are part of the contract rather than undefined behaviour.

### A harness defect this family exposed: Unicorn's NaN payloads are not x86

The first green run failed 23 of 4,200 vectors, every one a NaN-against-NaN
case. Rather than adjust the model to match, I tested which side was right.
`tests/utility-recovery/nan_payload_probe.cpp` executes the payload's own
instruction form on this machine's FPU:

```
movss xmm0,[0xFFC00000] / subss xmm0,[0x7FC00000]
  native hardware -> 0xFFC00000      (destination operand's payload)
  Unicorn         -> 0x7FC00000      (source operand's payload)
```

**Unicorn is wrong.** When both operands of a scalar SSE arithmetic
instruction are NaN, real x86 returns the destination operand's payload;
QEMU's softfloat returns the other one. Plain C++ and `_mm_sub_ss` both agreed
with the hardware, so the model was right and the fixture was recording the
emulator.

This is a limit of the method, not of this one function, so the other
Unicorn-derived fixtures were audited rather than left as a worry.

**The two pre-existing float fixtures contain no NaN at all**:
`tests/gameplay-next/oracle_vectors.txt` (24,336 rows, 489 hex-32 tokens) and
`tests/gameplay-recovery/bhop_mode0_2f9181_oracle.txt` (91,210 rows, 79
tokens) — zero NaN bit patterns between them. The divergence cannot reach
either.

Of the seven recovered leaves, exposure is limited to the three that perform
SSE arithmetic:

| Leaf | Instructions | Exposed |
|---|---|---|
| `0xE540` | `comiss` only | No — comparison flags, and the model matched every NaN row |
| `0x5DB0` | `ucomiss` only | No — same |
| `0x19040` | `movss` stores | No — no arithmetic |
| `0x58280` | integer only | No — no SSE |
| `0x5D00` / `0x5D70` / `0x5D40` | `subss` / `addss` / `mulss` | **Yes** — handled by the exclusion plus the native oracle |

Note that the NaN-looking token counts in `counter_58280_vectors.txt` and
`store4_19040_vectors.txt` are an artifact of scanning for bit patterns: those
columns hold 32-bit counter values and deliberately non-float sentinels such
as `0xDEADBEEF`, which are never operands of a floating-point instruction.

The fix here, and the pattern for elsewhere: `vec3_ops_oracle.py` now excludes
operand pairs where both sides of a component are NaN, with the reason and the
probe cited at the exclusion, and reports the row count it dropped — 12 per
function. Single-NaN cases agree between emulator and hardware and are kept.

That exclusion created a second problem, and the mutation gate caught it:
operand order for the commutative members became unconstrained, so mutants 6
and 9 — add and scale with the operands reversed — survived. Reversing them is
observable *only* through NaN payload selection, which had just been removed
from the domain. Deleting those mutants would have hidden a real gap.

So the family now has **two oracles**. Unicorn covers the bounded value
domain; the host CPU covers operand order. `vec3_nan_order_test.cpp` executes
the three instruction forms the disassembly specifies —

```
0x5D00  movss xmm0,[rcx] / subss xmm0,[r8]    src1 = lhs,    src2 = rhs
0x5D70  movss xmm0,[r8]  / addss xmm0,[rcx]   src1 = rhs,    src2 = lhs
0x5D40  movaps xmm0,xmm2 / mulss xmm0,[rcx]   src1 = scalar, src2 = lhs
```

— over 25 two-NaN pairs and compares them against the models, 75 comparisons
in all. Mutants 6 and 9 die there. This is why the model uses `_mm_add_ss` and
`_mm_mul_ss` with deliberately non-obvious operand order instead of `a + b`:
the order is load-bearing, and plain C++ leaves it to the compiler.

### Still misclassified, noted not fixed: RVA 0x19DB0

33 bytes, 11 call sites, classified `cheat` by inference. It stores a pointer
at `[rcx]`, runs a byte-at-a-time length loop, stores the length at
`[rcx+8]`, and returns the object — a `std::string_view` or span constructor.
It is runtime code. No signature rule catches it: the loop is a plain
`inc`/`cmp byte`/`jne`, with none of the masks or SSE idioms the existing
rules key on, and a rule broad enough to match it would also match genuine
gameplay loops. Left as-is rather than widening a rule until it misfires.

### Units eight and nine

**RVA 0x1975B0 — ordinal assignment.** 97 bytes, 5 call sites, body_sha256
`d59ff6b2c69e2a3d71adb1769d79b552a9388613e396a2bf4ca972bd8d1b03ca`. Reads a
begin/end pair from globals `0xB6B650` and `0xB6B658` and walks an array of
`0x1A0`-byte elements, touching one 32-bit field at `+0x19C`. Two passes: an
unsigned maximum seeded at zero, then a second walk giving each still-zero
field the next value after it. **467 original-byte arrays, 171 of them
modified by the call, all six mutants killed.** Four behaviours are pinned,
each by the vector that kills its mutant:

| Behaviour | Killing vector |
|---|---|
| the maximum is unsigned | `(0, 0x80000000)` -> `(0x80000001, 0x80000000)`; a signed maximum hands out 1 |
| the increment wraps | `(0, 0xFFFFFFFF)` -> unchanged; the zero field gets no ordinal at all |
| each assignment increments | `(0, 0)` -> `(1, 2)`, not `(1, 1)` |
| the passes are separate | `(0, 1)` -> `(2, 1)`; a fused pass assigns 1 from a partial maximum |

Non-zero fields are never rewritten, which `(1)` -> `(1)` establishes against
the renumber-everything mutant.

**RVA 0x1A21B0 — state reset.** 68 bytes, 2 call sites, body_sha256
`2095e602d84050ccb8db6cb222d261e4fe2631199e89cb282b2bc2403628d763`. Takes no
arguments and writes only globals, all resolved from the disassembly: it
truncates the range at `0xB69BB0`/`0xB69BB8` by moving END to BEGIN, then
unconditionally writes `0xB69C50` = 0, `0xB69C88` = 0, `0xB69C8C` = 0,
`0xB69C90` = 0 and `0xB69C94` = `0x42200000`, which is 40.0f. **16
original-byte states, every slot seeded with a distinguishable value, all six
mutants killed** -- including the one that reads the function's `je` as
guarding the whole body, which the already-equal states kill.

One behaviour deliberately has no mutant: the `cmp`/`je` skips a store whose
value is already in place, so the branch saves an instruction and changes no
memory. It is unobservable, it is recorded in the header as such, and writing
a mutant for it would have produced a survivor that meant nothing.

### Unit ten, partial: RVA 0x2E3F00, a spinlock-protected publish

116 bytes, 2 call sites, no closure callees, body_sha256
`ac578bc4f79f605cb2a2ae1f8773f8a60e3b3b47679e1195e54e938d1fdb9db1`. Every
RIP-relative operand lands in one 0x20-byte window: a 32-bit lock at
`0x80A940`, a published byte at `+0x08`, a published qword at `+0x10`. It is a
test-and-test-and-set spinlock around a two-field publish -- `xchg` 1 into the
lock, and on finding it free copy `record[0]` to the byte slot and `record[8]`
to the qword slot, then release by storing 0.

**Recorded as a fragment, not a function.** Only the uncontended path is
replayable: with the lock already held there is no second thread to release it,
so the spin cannot terminate. The harness demonstrates that instead of
assuming it -- it seeds the lock to 1 and asserts the emulation exhausts its
512-instruction budget rather than reaching the return. The backoff ladder, its
doubling, its `0x40` cap and the retry `xchg` are read from the disassembly and
are **not** covered by any vector.

What is covered: **90 original-byte publishes, all six mutants killed**, over
the whole 0x20-byte window prefilled with `0xCD` so a write of the right value
at the wrong offset or width shows up. The window makes three facts visible
that a three-field dump would have hidden:

- the byte store is one byte wide -- `+0x09` through `+0x0F` keep their filler,
  so it is not a widened dword
- the qword comes from `record[8]`, not `record[0]`
- the lock reads 0 on return, and nothing else in the window is touched

### A harness bug this unit exposed: the stop address can be the function

The oracle initially reported that a held lock did **not** block the return,
which would have falsified the whole contended-path reading. It was the
harness. These oracles stop emulation by pushing a sentinel return address and
passing it as `until`, and the sentinel was derived as the code page plus
`0xF00`. `0x2E3F00` begins exactly `0xF00` into its page, so start and stop
were the same address and `emu_start` returned having executed nothing.

Every oracle that used that trick now maps a dedicated page for the stop
address instead. The two fixtures already frozen with the old scheme --
`0x1975B0` and `0x1A21B0` -- were regenerated and came back byte-identical,
confirming the change only moved where emulation stops. Neither had collided;
only a function starting at `0xF00` into its page could, and only one did.

Worth noting what caught it: a load-bearing assumption written as an assertion
in the harness rather than as a sentence in a comment. The run aborted instead
of writing 90 vacuous rows.

### More vendored code in the cheat queue, noted not fixed

Three of the largest remaining self-contained candidates are STL relocation
loops, not gameplay:

- `0x3B970`, 127 bytes, 2 call sites -- element stride `0x30`, string at +0
- `0x3B9F0`, 127 bytes, 2 call sites -- element stride `0x30`, string at +8
- `0x1B1050`, 109 bytes, 2 call sites -- element stride `0x28`, string at +0

All three move-construct an array element by element: zero the destination,
copy the string bytes with `movups`, then reset the source's small-string
buffer with `mov byte [src],0`, `mov qword [src+0x10],0` and `mov qword
[src+0x18],0xf` (the offsets shift with the member placement). That `0xf` is
the MSVC `std::string` SSO capacity sentinel, so these are `std::vector`
reallocation loops over three different structs containing strings. The
differing string offsets (+0 versus +8) and tails are the member layouts, not
different algorithms.

Two more turned up while picking this batch, both still classified `cheat`:

- `0x11830`, 80 bytes, **556 call sites** -- MSVC's deallocation path. It
  checks the request against `0x1000`, recovers the allocation base from
  `[rax-8]`, validates the offset against `0x1F`, then tail-jumps to the free
  thunk at `0x49C290` or falls into the failure handler at `0x4C2024`.
- `0x1E9A0`, 29 bytes, **280 call sites** -- not vendored, but not a leaf
  either: it is a three-instruction wrapper around `0x200C0` (668 bytes) that
  adds `0x30` to the result, which `INSTRUCTIONS.txt` records as the config
  accessors' return convention. Its behaviour is its callee's, so it belongs
  with that callee in a later phase, not in Phase 1.

All of them are left classified as they are. A signature keyed on the `0xf`
SSO store plus paired `movups` copies would catch the three relocation loops,
and one keyed on the `[rax-8]` base recovery would catch the deallocator, but
each would be narrow enough to be luck and broad enough to misfire, and
`0x19DB0` from the previous batch stays unmatched by both. Three signature
rules earn their keep because each covers a class. Five vendored functions
found by hand in three batches says the real answer is not a fifth rule but a
different method -- diffing the closure against the function set of an actual
MSVC CRT and STL build -- and that is worth its own step rather than more
pattern-guessing.

### Unit eleven: RVA 0x2F6CF0, the anti-aim random range

67 bytes, called by the Anti-aim entry at 0x2F7110, body_sha256
`3ba0dbcff1c44a7a5ed9636b19e9a0300819612c65c4f678c2f9994ef445cad9`. A uniform
random float in [a, b]: `a + (rand() / 32767.0f) * (b - a)`.

Two values were read out of the image rather than guessed. The divisor at RVA
`0x68371C` is `0x46FFFE00`, exactly **32767.0** -- RAND_MAX, not 32768 -- and
`0x4C241C` is MSVC's `rand`, an LCG stepping `state * 0x343FD + 0x269EC3` and
returning `(state >> 16) & 0x7FFF`, which the CRT FLIRT pass had already named
`rand` independently of this recovery.

`rand()` is a parameter, not a call: it reaches its state through the
per-thread data block, which no offline harness can supply, so the replay
substitutes the value and sweeps it. **1,690 original-byte vectors, all six
mutants killed.** The kill on mutant 1 is the one worth keeping: dividing by
32768 instead of 32767 gives `0x38000000` where the original gives
`0x38000100`, so the constant is pinned to the bit.

### Two harness faults in one unit

**The substitution was silently inert.** The first version patched
`mov eax, imm32` over the call per vector, and every result came back equal to
`low`. Unicorn caches translated blocks, so after the first vector -- which
substituted zero -- the cached translation kept feeding `eax = 0` and the
random term vanished. It looked like a plausible fixture. The fix was to patch
`mov eax, ecx` plus nops once, before any emulation, and vary a register
instead of an immediate, which removes the class of problem.

**A mutant was being killed for the wrong reason.** When the native NaN probe
was wired in, a path error meant the "native" binary was actually the fixture
test built without its argument, so it exited non-zero and every mutant looked
killed by it. Mutant 7 had not been killed at all. Worth stating plainly: a
gate that reports a kill because the probe failed to run is worse than no gate.

### A limit found, not papered over: the model cannot pin NaN payloads

With the path error fixed, the native probe failed the *green* model: 48 of 64
NaN-payload comparisons diverge. The cause is not the model's operand order,
which follows the instruction stream, but that clang at -O2 may swap the
operands of a commutative SSE op -- IEEE add and multiply are commutative
except for which NaN survives, and the compiler is entitled to treat that as
unobservable. Intrinsics with an explicit order do not hold it.

So `randrange_nan_order_test.cpp` now **reports instead of gating**: it
requires exact agreement on ordinary values (36 of 36) and prints the NaN
divergence (48 of 64). Mutant 7, whose only observable effect was that order,
is excluded with the reason recorded in the file rather than deleted quietly.
The deviation is in the model's own header: for any input where no operand is
NaN the model is exact.

**This qualifies the 0x5D00 family's claim.** That family's native NaN probe
passes, but on this evidence its pass is register-allocation luck under one
compiler rather than a structural guarantee. Its operand-order assertion should
be read as "true for this toolchain", not "pinned".

### The queue was ranked wrong, and now is not

This batch spent its first three picks on vendored code. Ranked by raw call
sites, the queue's top was `std::_Deallocate` at 556 sites, a `std::wstring`
tidy at 157, and two `std::string` concatenations -- every one an STL template
that the CRT FLIRT pass structurally cannot see. Two columns were added to
`tools/phase1_queue.py`:

- **`vendored_idiom`** flags the MSVC inline sequences that mark such a
  template: the deallocation adjustment (`[ptr-8]` base recovery, `add 0x27`,
  `cmp 0x1F`) and `std::string`'s `0xF` capacity sentinel being written or
  compared. Across the queue it flags **6 of 116**, four of which had already
  been identified by hand -- precise enough to use, narrow enough not to
  overreach.
- **`priority_callers`** records which labelled entry points call a function
  directly. **92 of 116 candidates** are called by one, and that ordering puts
  the anti-aim, legitbot, ragebot and backtrack helpers at the top where raw
  call counts had buried them under library code.

`0x2F6CF0` came from the new ordering: it is reachable in one hop from the
Anti-aim entry.

### Units twelve and thirteen: the strided searches at 0x35F90 and 0x35F70

A matched pair, both called by ESP option processing at 0x30E10, both 0x30-stride
linear searches with no closure callees, differing only in the field compared.

| RVA | Bytes | Field | body_sha256 |
|---|---|---|---|
| `0x35F90` | 26 | 32-bit at element+0x00 | `7b2629f5a29b1fbba48ffba292f2180770e60e2e7c8e13d06edb92e94c39ad67` |
| `0x35F70` | 27 | 64-bit at element+0x20 | `ced7b1dd3f525d9abbd2c9d6c01dc61b5bc4cce68754f37fab23a69bf6df64e0` |

**9,330 original-byte searches each, 4,644 of them finding a match, all six
mutants killed on both fixtures.** Lengths zero through four over six field
values including `0x80000000` and `0xFFFFFFFF`, so a model comparing as signed
has somewhere to die.

Three behaviours are pinned rather than assumed:

- the range check precedes the first compare, so an empty range writes the end
  pointer and reads no element
- the increment check FOLLOWS the compare, so the last element is examined --
  mutant 1 moves the check ahead of the compare and dies on a single-element
  range
- on no match the END pointer is written, never the begin pointer -- mutant 4
  rewinds to begin and dies immediately

The element buffer in the test is built at the real 0x30 stride and prefilled
with the same 0xAB the harness used, so a model reading the wrong field offset
sees filler rather than a convenient zero.

### A third false kill, and the gate rule that ends the class

Mutant 2 changes the stride to 0x28. It was reported killed, and it was not:
with a 0x28 step the pointer never lands on a `last` that sits on a 0x30
boundary, so the probe ran off its buffer and **segfaulted -- exit 139**, which
the gate was counting as a kill.

That is the third time a probe has been credited for failing to run: the vec3
family had mutants surviving an excluded domain, the anti-aim unit had a path
error building the fixture test in place of the native one, and now a crash.
Each was caught by looking at why a kill happened rather than that it happened.

So the rule is now mechanical rather than remembered. **`verify_find_strided.py`
requires exit code 1 -- a comparison failure -- and raises on any other
non-zero exit**, naming the mutant and the code. A crash, a usage error or a
parse failure now fails the gate instead of flattering it. Mutant 2 was also
given a `<` bound in place of `!=`, documented at the mutation, so it reports a
wrong index instead of dying.

### The rule propagated, and what it proved

An audit found this was not one script lagging behind: **nine of the ten**
mutation gates tested `returncode != 0`, so every one of them would have
credited a crash, a usage error or a parse failure as a mutant kill. 69 kills
across thirteen units rested on a check that could not tell a failure from a
fatality.

All ten now share one guard, `check_exit`, which returns true only on exit 1
and raises on any other non-zero exit, naming the mutant and the code. Re-running
every gate under it: **10 passed, 0 failed**, so none of the 69 kills had been a
crash. The claims were sound; they are now enforced rather than lucky.

A rule that has never been seen to fire is not a rule, so the guard has its own
test. `tests/utility-recovery/test_kill_rule.py` imports `check_exit` out of
each of the ten gates and checks all three outcomes -- exit 0 is not a kill,
exit 1 is, and 2, 139, 3221225477 or -11 each raise with the mutant number and
the code in the message. **61 tests pass.** Writing it also caught that
`verify_find_strided.py` had the rule inline rather than as the shared helper,
so the ten now share one implementation instead of two.

### Unit fourteen: RVA 0x5DE0, the vector length

58 bytes, called by the CreateMove gameplay orchestration at 0x2FC560,
body_sha256
`07a986cf028100afd1f2aa7ac3a389a7d9b3d0cbc9a0959d60ef32ca9b9b509a`. Reads three
consecutive floats and returns their Euclidean length. **5,780 original-byte
vectors, all six mutants killed.**

Accumulation order is part of the contract and is not the obvious one: the
original squares y, then x, then z, and sums as **(y*y + x*x) + z*z**. That is
what the rounding follows.

**A dead branch, observed dead rather than assumed.** A `ucomiss` of 0.0
against the sum with `ja` would hand off to the CRT `sqrtf` at 0x5695E0, which
the FLIRT pass named. A sum of three squares is never negative, and an
unordered compare against NaN sets CF so does not take it either. Instead of
asserting that, the harness maps the **whole image** so the tail call would
really execute, and hooks the target instruction to watch. Of 5,780 vectors,
**zero** reached it. The model keeps the branch for fidelity and no mutant is
written against it, because nothing can kill a branch no input reaches. The
replay test also fails if a regenerated fixture ever reports one taking it.

### A mutant that was not a mutation

Mutant 1 originally swapped the two operands of one add: `(x*x + y*y)` where
the original has `(y*y + x*x)`. It survived, and it should have: **float
addition is commutative bit-for-bit** except for which NaN payload survives,
and the fixture excludes the two-NaN case on purpose. The probe was testing
nothing.

What moves the rounding is **association**, not commutation. Mutant 1 is now
`y*y + (x*x + z*z)`, and it dies on `(4.0, 4.0, 0.1)` by one ulp --
`40b50c30` against `40b50c31`.

This is worth carrying forward. The surviving operand-order mutants in the
0x5D00 family and in 0x2F6CF0 are the same shape: outside NaN payloads they are
not mutations at all, which is why only a native probe could kill them. A
commutative swap is not a mutation. An association change, an operand
substitution or a dropped term is.

### Unit fifteen: RVA 0xCC40, the legitbot angular step

66 bytes, called by the Legitbot entry at 0xD100, body_sha256
`d01626ae539b196c6aaa83b7d52e82d4a50f96caf7b7c8bf8b88b5b37a61ee7f`. A
shortest-path angular step:

    current + remainderf(target - current, 360.0f) * factor

**1,008 original-byte vectors, all six mutants killed.** Two values came out of
the image: the modulus at RVA `0x6836A0` is `0x43B40000`, exactly 360.0, and
the callee at `0x4C2070` is the CRT's `remainderf`, which the FLIRT pass named.

**Nothing was substituted.** Unlike the anti-aim unit, whose `rand()` needs
per-thread state, `remainderf` is pure arithmetic, so the harness maps the whole
image and the real 938-byte routine executes inside the emulator. A hook on its
entry confirms it: **1,008 of 1,008** vectors entered it, and the replay test
fails if a regenerated fixture ever shows one that did not.

IEEE remainder rather than `fmod` is the substance of the function, and the
vectors pin it:

| current | target | factor | result | what it shows |
|---|---|---|---|---|
| 0 | 201 | 1 | **−159** | the short way round, not +201 |
| 0 | 180 | 1 | **+180** | the half-turn tie stays positive |
| 0 | 360 | 1 | **0** | a full turn is no turn |
| 90 | −90 | 0.5 | **0** | half of a −180 step |

Mutant 1 is `fmodf` in place of `remainderf` and dies at target 201 with factor
0.1: the original gives `0xC17E6667` (−15.9), the mutant `0x41A0CCCD` (+20.1).

### A third harness limit, from the dump's own provenance

Infinite angles are excluded, and the reason is one the tree already records.
An infinite first argument to `remainderf` is a domain error, and the routine
dispatches that case through a function pointer in mutable `.data` --
which `INSTRUCTIONS.txt` warns about directly: "do not reuse oracle initialized
values or infer runtime state from raw dumps". The dump carries no
loader-initialised value there, so the indirect call goes nowhere.

Measured rather than assumed: over the wider domain, **1,022 of 1,372 vectors
completed and every one of the 350 failures involved an infinite angle**,
faulting on an indirect fetch outside the image. An infinite smoothing factor
is kept, because it never reaches `remainderf`.

That is the third distinct class of domain limit now documented, each from a
different cause: Unicorn's NaN payload selection, a spinlock with no second
thread, and now a dumped image with no loader-initialised dispatch pointers.

### Provenance note, 2026-11-24: thirteen units this record could not account for

A tally of the `*_validation.json` files found **thirteen mutation-gated units
in this tree that the session narrative above does not cover**: distance3_5e20
(0x5E20), record_76d0 (0x76D0), zerofill_constructors (0x190C0/0x96F0/0x9710),
globalget_153e0 (0x153E0), netvar_access, color_hsv, global_reset,
target_select (0x194150), normalize3 (0x5E70), path_quantize (0x1A5520),
normalize3_div (0x1B1800), bitbuf_append (0x15570) and ray_init (0x1BF6E0).
File timestamps place them between 09:51 and 13:41, in a window the narrative
jumps over.

They were checked rather than assumed, and they stand up:

- every one has a model in `recovered-cpp/utility-recovery/`
- every RVA is in the cheat closure at a plausible size, several of them past
  the 128-byte Phase 1 limit, so the work carried on into larger functions
- all thirteen are registered in `tests/run_offline.py`, which now holds 56
  checks
- all thirteen report zero surviving mutants
- all thirteen carry the shared `check_exit` guard, the strict exit-1 kill rule
  introduced partway through the session

That last point is the telling one. A separate, independent effort would not
have adopted a guard invented minutes earlier in this same tree. The evidence
points to continuous work in one line whose middle stretch is missing from this
record, not to a second author. Recorded here rather than folded silently into
a total, because an evidence file is only worth what its provenance is worth.

### Tree-wide totals, derived from the evidence files

| Quantity | Value |
|---|---|
| Mutation-gated units | 27 |
| Original-byte vectors, arrays, states, publishes and searches | 114,952 |
| Mutants killed | 258 |
| Mutants surviving | 0 |

The full suite passes at exit 0 with 223 pytest tests and the closing line
"All bounded offline recovery gates PASS; no gameplay parity implied".

### 2026-11-28: the cheat count was inflated, and Phase 1 is finished

Four parallel recovery attempts were launched at small functions the queue
ranked highest. **Three of them came back having recovered nothing, correctly.**
Their targets were:

| Targets | What they actually are |
|---|---|
| 0x36990, 0x367A0, 0x36450 | `std::vector::emplace_back` fast paths, strides 0x18 and 0x30, growth tails carrying the deallocation idiom |
| 0x3483C0, 0x348410 | `std::string` element constructors building `{string, string}` pairs with the literals "bool" at 0x663B1C and "int" at 0x663B34 |
| 0x153F0, 0x15450 | `sprintf_s` and `_scprintf`, forwarding to UCRT `__stdio_common_vsprintf_s` at 0x4C5730 and `__stdio_common_vsprintf` at 0x4C54DC |

Three separate causes, all mine.

**First: the queue was labelling block copies as float code.** `FLOAT_MNEMONICS`
in `tools/phase1_queue.py` included `movss`, `movsd`, `xorps`, `andps` and
`orps`. A compiler emits those to copy or zero bytes, so every STL container
and string routine in the payload came back as "float". The set now holds only
SSE arithmetic, comparison and conversion. **Float candidates under 128 bytes
fell from 25 to 11**, and then to zero once the rest of this was applied: 14 of
25 were never float at all.

**Second: the STL detector was pinned to one field offset.** The SSO sentinel
regexes matched a capacity write or compare only at displacement 0x18, which is
where `basic_string` keeps it when the string is the whole object. Inside a
container element it sits elsewhere -- the emplace at 0x367A0 writes its
sentinel at `[r8+0x20]` -- so every nested case was missed. The displacement is
now a wildcard.

**Third, and the costly one: the tree already held the answer and the queue was
not reading it.** `priority-data/vendored-triage.csv` carries 55 hand
identifications of vendored CRT and STL functions, each with a body_sha256 and
the evidence that settled it. **All 55 sat inside the cheat count, and all 55
were still being offered by the Phase 1 queue.** Two of the four agent target
sets were already named in it. Those three attempts re-derived, from scratch,
what this file had recorded.

The triage file is now an evidence source in `tools/classify_closure.py`,
ranking just under a FLIRT match and above literals, bands and callers, and
`tools/phase1_queue.py` excludes those RVAs outright rather than merely
deprioritising them. A `vendored_callee` column also propagates the signal one
hop, because a 75-byte element constructor carries no marker of its own -- the
SSO threshold lives in the `basic_string` routines it calls.

Corrected classification:

| Class | Before | After | Change |
|---|---|---|---|
| cheat | 316 / 302,485 B | **222** / 281,952 B | −94 |
| imgui | 238 / 165,235 B | 236 / 164,414 B | −2 |
| runtime | 758 / 188,859 B | **863** / 209,790 B | +105 |
| unknown | 288 / 113,384 B | 279 / 113,807 B | −9 |

**Phase 1 is complete.** The queue under 128 bytes now holds 43 candidates: 17
integer and 26 dispatch thunks, and no float, store or trivial candidates at
all. A dispatch thunk's behaviour is its callee's, so replaying one establishes
nothing about it. There is no cheap seam left at this size -- the remaining 222
cheat functions are Phase 2 and above, composites with real callees, which the
0xCC40 recovery showed can be replayed whole by mapping the entire image.

### The template pass, run the same night

FLIRT reads linked library functions and cannot see header-instantiated
templates, which is why `std::vector::emplace_back` and `std::string` element
constructors kept surfacing as cheat candidates. So the missing signatures were
manufactured: four probe translation units instantiating the families the
triage file names -- string construction, copy, move, substr, compare and the
inline `<stdio.h>` wrappers; `vector` of a POD, of a `{int, string, char}`
element and of `int`; `map`, `unordered_map` and `list` keyed by string;
`filesystem`, `error_code`, `ostringstream` and the throw and catch paths.

Compiled with the MSVC on this machine, 14.44.35207, at `-MT -O2 -EHsc
-std:c++17 -GR-` to match the payload's likely flags, then signed with
`rz-sign` per object: **1,183 unique template patterns**, merged with the
14,192 library patterns for 15,055 in all.

Result: closure matches rose from **558 to 602**, and 34 of the named hits are
`basic_string` members -- precisely the class that had been invisible. Modest
in count, and exactly on target.

Final classification after both passes:

| Class | Session start | After triage fix | After templates |
|---|---|---|---|
| cheat | 316 | 222 | **207** |
| imgui | 238 | 236 | 236 |
| runtime | 758 | 863 | **887** |
| unknown | 288 | 279 | **270** |

**The schedulable cheat surface is 207 functions, down from 316 at the start of
the night** -- a 35% reduction, entirely by identifying work that should never
have been scheduled. Every one of the 109 removed carries either a FLIRT match,
a template signature match, or a hash-backed triage row with the evidence that
settled it.

Version drift bounds this: the payload's MSVC version is unknown and these
signatures come from 14.44, so 44 closure hits out of 1,183 template patterns
is a floor rather than a ceiling. A pass with the payload's actual toolset, if
it can ever be identified, would find more. The 270 remaining unknowns are the
same population and the same caveat applies.

### Phase 1 closed, Phase 2 queued

`tools/phase1_queue.py` now takes a size window, so one tool with one set of
columns and one set of exclusions serves every phase instead of a second tool
drifting away from it. It also reads the evidence directory and excludes RVAs
that already have a mutation-gated model -- the Phase 2 shortlist had been
offering 0x1A5520, 0x15570 and 0x1B1800, all three of which were already
recovered.

With triaged, vendored-shim and recovered functions all excluded:

| Window | Candidates | float | integer | dispatch | Bytes |
|---|---|---|---|---|---|
| under 128 B | 24 | 0 | 0 | **24** | 1,156 |
| 128 B and up | 152 | 13 | 45 | 94 | 268,507 |

**Phase 1 is finished.** Every candidate left under 128 bytes is a dispatch
thunk -- `mov rax,[rcx]` then `jmp [rax+N]` -- whose observable behaviour is
its callee's, so replaying its own bytes establishes nothing about it. There is
no provable unit remaining at that size.

Phase 2 holds 58 candidates of provable shape, 13 float and 45 integer. The
top of that queue by size, each annotated with the labelled entry that reaches
it: 0x880F0 (132 B, ESP per-frame draw), 0x1E820 (142 B, chams draw and
DrawModelExecute), 0x56F80 (151 B, rage spread), 0x1B1B90 (162 B, ragebot
entry), 0xCB90 (170 B, legitbot entry), 0x2F4450 (256 B, CreateMove
orchestration). The 0xCC40 recovery showed the method these need: map the whole
image and let real callees execute, rather than substituting them.

The 96 dispatch entries at 213,837 bytes are the bulk of the remaining volume
and need a different technique entirely -- resolving indirect targets, which is
what the 12,901 unresolved indirect sites and angr are for. That count rose by
two, and the queue from 152 candidates to 154 at 274,928 bytes -- and then
back to 153 at 274,498 once 0x192AB0 was recovered -- when the
`load_recovered()` defect below stopped suppressing functions a free-text note
had mentioned; the 58 provable-shape bodies, 13 float and 45 integer, are
unchanged.

**The duplication is resolved: one queue tool.**
`tools/phase2_candidates.py` already existed and did the same join -- function
index, closure classification, vendored triage, direct call graph, dropping
recovered and triaged RVAs -- for the 128..511 band. Generalising
`phase1_queue.py` over a size window duplicated it before that was noticed.

The two were compared rather than assumed compatible: over 128..511 the older
tool returned 40 candidates and the generalised queue 76, and **the 40 were a
strict subset of the 76** -- no disagreement, the older tool simply filtered
harder. But the older tool held two things the generalised queue did not, so a
straight deletion would have lost information:

- **a true-leaf flag**: no `call`, no indirect `jmp`, and no recorded
  out-edge. That is a different claim from the `dispatch` shape label, and it
  is the one that matters for replay, because a true leaf's behaviour is its
  own.
- **a hub ranking**: for each unrecovered cheat callee, how many queued bodies
  it blocks. Recovering a hub unblocks several bodies at once, which is the
  only ordering argument the queue has.

Both were ported into `tools/phase1_queue.py` and then checked against the
original rather than eyeballed. Over 128..511 the two tools now agree exactly:
the same 25 blocking callees with the same block counts, and the same two true
leaves, 0x7930 (459 B, float) and 0x192AB0 (430 B, integer). With that proved,
`tools/phase2_candidates.py` was deleted; its last contents hashed to
`98a4db101b045ffa0992bcbb36660c1a75c4d3dca8f5d9b40b80e6190ff1407e`.
The queue now carries four more columns -- `true_leaf`, `ready`, `blocked_by`,
`unclassified_callees` -- and both queue files were regenerated.

**The port found a defect in the queue's own evidence reading.**
`load_recovered()` scanned each `*_validation.json` blob for any hex literal.
`netvar_access_validation.json` records `"0x6CB0 netvar offset lookup hooked at
entry"` as a **dependency**, and that sentence made 0x6CB0 look recovered. It
is not recovered -- and it is the single largest hub in the band, 1,067 bytes
blocking **eight** queued bodies, so the most valuable unblocking target in
Phase 2 was being silently withheld from every shortlist, including the ones
handed to the recovery agents. It now reads only the fields that name a unit's
own functions: an `rva`/`rvAs`/`rvas` value, the leading token of each `pair`
or `family` entry, and the hex in the file name. Free-text `note`,
`dependency` and `oracles` fields are ignored, and a validation file that
yields no RVA by any of those routes is now a hard error rather than a silent
omission. The recovered set is 44 RVAs across 31 validation files.

**Both half-built units are now finished.** 0x192AB0 and 0x1B18A0 had an
oracle each and, for 0x192AB0, a fixture and a header, but no model, no mutant
set and no kill record -- an oracle alone establishes a fixture, not
behaviour, so both were correctly still queued. They are units thirty-one and
thirty-two below. Finishing 0x1B18A0 turned out to mean fixing its oracle
first, which was not actually complete; that is written up with the unit,
because the three defects it had are the kind that make a harness look green
while proving nothing.

**No half-built unit is left in the tree.** Every `*_oracle.py` now has both a
verify script and a `*_validation.json`, which is the check that caught these
two. Three units -- `b64_digit_454f50`, `b64url_digit_454ff0` and its sibling
-- have a validation file and no oracle of that name: they predate this
harness, carry build paths from the old workspace tree, and record their
mutants under a `mutations` key, which is why their 27 kills were missing from
every total until the counting was derived. They are gated and passing, but
they do not follow the current conventions and should not be used as a
template.

Only `check_vendored_triage.py` is registered as a suite gate; the queue tool
still is not.

### The fourth agent, and a triage row in dispute

The fourth recovery attempt delivered two of its four targets and declined the
other two, which is the right split.

**Recovered: 0x2A6A00 and 0x2A6B00**, 49 bytes each, body_sha256
`129a5d58b214a46da085bf194fe70107f396081af48cda5a2096e783a7bcd65e` and
`ecb3c44a93839a937d612435e968e986f57aceeeca2cd4c366647a3aea9b3c89`. Each loads
an 8-byte key from `*arg0`, asks whether it occurs in its own global range, and
writes `found ? 1 : 0` as a single byte at `*arg1`. **373 vectors each, 8 of 8
mutants killed**, output compared across a whole prefilled 32-byte window so a
wrong store width or offset dies, and the gate carries the shared `check_exit`
guard.

Its substitution is documented and bounded: the callee is MSVC's vendored
`__std_find_trivial_8`, which dispatches on `__isa_enabled` at RVA 0x6F8BDC,
and Unicorn 2.1.4 has no 256-bit AVX, so `vinsertf128` raises
`UC_ERR_INSN_INVALID`. One image byte is patched once before emulation,
`0x6F8BDC: 0x6E -> 0x4E`, clearing only the AVX2 bit -- the value that global
holds on a non-AVX2 machine. The AVX2 block loop therefore never runs, and as a
partial cross-check the 114 of 373 vectors whose list spans under 32 bytes are
re-run against a second emulator holding the unpatched image and must agree.

**Declined: 0x38200 and 0x38240.** The first is `std::_Destroy_range` over a
0x30 stride whose callee is `basic_string::_Tidy_deallocate`; the second a
range relocation whose per-element work is `std::string` move-assignment. Both
carry the deallocation idiom and the 0xF sentinel.

**The dispute.** `vendored-triage.csv` already contains 0x2A6A00 and 0x2A6B00,
with matching hashes, classified family `exception-compare` on the evidence
"calls 0x49F6C0 on two globals; stores setne byte". That is an observation
rather than an identification, and the deeper read disagrees: the callee is a
generic vectorised `find` for 8-byte elements, and the searched ranges are
application-owned global pairs at 0xB6B810/0xB6B818 and 0xB6B828/0xB6B830. A
membership test written in application code that happens to call a library
`find` is not itself library code.

This matters more than one label, because the triage file is now an evidence
source in the classifier: both RVAs read `runtime / evidence / triaged
exception-compare`, which means the queue will never offer them again. A wrong
triage row is now load-bearing. Recorded in
`priority-data/triage-disputes.csv` with both readings and left unresolved
rather than overwritten, since the row is someone else's evidence. The recovery
itself stands either way -- it is a faithful replay of 49 bytes.

### Two more units this record cannot account for

Central registration also picked up `p2_192ab0_oracle.py` and
`p2_1b18a0_oracle.py`, neither of which appears in this narrative. They join the
thirteen already noted above. The `p2_` prefix suggests Phase 2 work, which is
consistent with the same missing stretch.

Tree-wide, counted by `tools/evidence_totals.py` rather than remembered:
**41 mutation-gated units, 117,636 vectors, 603 mutants killed, zero
survivors**, and 97 registered checks in
`tests/run_offline.py`.

### Running totals (as of unit twenty-eight)

The closure classification after the CRT/FLIRT diff:

| Class | Evidence | Inferred | Functions | Bytes |
|---|---|---|---|---|
| cheat | 75 | 241 | **316** | **302,485** |
| imgui | 20 | 218 | 238 | 165,235 |
| runtime | 514 | 244 | 758 | 188,859 |
| unknown | - | - | 288 | 113,384 |

Phase 1 queue: 116 candidates -- 25 float, 59 integer, 1 trivial, 31 dispatch
deferred. **54 provable candidates remain** after the thirty-one recovered
from that set below, and all 54 are vendored STL/CRT bodies recorded in
`priority-data/vendored-triage.csv`. **The genuine hand-recovery backlog is
empty**; every remaining provable queue row is compiler library code.

**Thirty-nine functions recovered** (38 from the 316-function cheat closure,
plus the imgui-classified colour helper `0x1C72D0`; 35 complete, 4 fragments),
across 96,009 original-byte vectors, arrays, publishes, searches, steps,
distances, records, clears, address computations, netvar reads, colour
conversions, global-state resets, target selections, vector normalisations,
pathfinder quantisations, bit-field appends, ray-record construction and
two-axis scaled-delta construction plus 111 native comparisons, with **232
mutants killed** and zero mismatches.

Family fixtures are counted once in the cumulative vector total. In the table
below the same fixture is repeated on each member so every RVA carries its own
evidence; the `(shared)` marker says so.

| RVA | Bytes | Call sites | Vectors | Mutants |
|---|---|---|---|---|
| `0xE540` | 27 | 30 | 12,167 | 7 |
| `0x58280` | 53 | 66 | 3,840 | 6 |
| `0x19040` | 29 | 39 | 4,096 | 5 |
| `0x5DB0` | 44 | 18 | 4,913 | 6 |
| `0x5D00` | 49 | 9 | 4,188 | 3 |
| `0x5D70` | 49 | 9 | 4,188 | 3 |
| `0x5D40` | 38 | 4 | 4,188 | 3 |
| `0x1975B0` | 97 | 5 | 467 | 6 |
| `0x1A21B0` | 68 | 2 | 16 | 6 |
| `0x2E3F00` | 116 | 2 | 90 | 6 (fragment) |
| `0x2F6CF0` | 67 | 2 | 1,690 | 6 |
| `0x35F90` | 26 | 1 | 9,330 | 6 (pair) |
| `0x35F70` | 27 | 1 | 9,330 | 6 (pair) |
| `0x5DE0` | 58 | 2 | 5,780 | 6 |
| `0xCC40` | 66 | 2 | 1,008 | 6 |
| `0xCC40` | 66 | 2 | 1,008 | 6 |
| `0x5E20` | 72 | 2 | 21,405 | 6 |
| `0x76D0` | 67 | 1 | 4,132 | 6 |
| `0x190C0` | 13 | 8 | 96 | 8 (shared) |
| `0x96F0` | 24 | 1 | 96 | 8 (shared) |
| `0x9710` | 33 | 1 | 96 | 8 (shared) |
| `0x153E0` | 8 | 9 | 16 | 4 (fragment) |
| `0x7370` | 83 | 1 | 44 | 10 (family) |
| `0x73D0` | 41 | 4 | 44 | 10 (family) |
| `0x7400` | 41 | 3 | 44 | 10 (family) |
| `0x7430` | 41 | 19 | 44 | 10 (family) |
| `0x13080` | 41 | 4 | 44 | 10 (family) |
| `0x130B0` | 41 | 1 | 44 | 10 (family) |
| `0x2F990` | 83 | 2 | 44 | 10 (family) |
| `0x1D440` | 109 | 7 | 944 | 14 (pair) |
| `0x1C72D0` | 415 | 11 | 944 | 14 (pair) |
| `0x1A6DD0` | 125 | 4 | 84 | 14 (pair) |
| `0x1A4D20` | 368 | 2 | 84 | 14 (pair, fragment) |
| `0x194150` | 92 | 2 | 192 | 12 (fragment) |
| `0x5E70` | 131 | 1 | 336 | 12 |
| `0x1A5520` | 137 | 4 | 320 | 12 |
| `0x1B1800` | 157 | 1 | 367 | 12 |
| `0x15570` | 149 | 20 | 900 | 15 |
| `0x1BF6E0` | 501 | 2 | 768 | 16 |
| `0xCB90` | 170 | 2 | 850 | 16 |
| `0x2F4450` | 256 | 2 | 1,358 | 26 |
| `0x192AB0` | 430 | 3 | 1,356 | 34 |
| `0x1B18A0` | 368 | 2 | 3,252 | 22 |
| `0x6CB0` | 1,067 | 1 | 1,928 | 38 |
| `0x7930` | 459 | 1 | 1,400 | 42 |
| `0x1B1B90` | 162 | 2 | 2,600 | 31 |
| `0x56F80` | 151 | 1 | 3,740 | 49 |
| `0x3B850` | 277 | 1 | 1,600 | 53 |

`tools/phase1_queue.py --check` and both gates for each recovered leaf are
registered in `tests/run_offline.py`. The netvar family has one oracle and one
verifier covering all seven RVAs.

**Phase 2 — 107 functions, 128–511 bytes.** Still mostly single-purpose.
Domain enumeration starts to need constraint reasoning rather than brute
force. The band opened with `0x5E70` (131 B, depth 1), `0x1A5520`
(137 B, leaf), `0x1B1800` (157 B, depth 1), `0x15570` (149 B, leaf),
`0x1BF6E0` (501 B, leaf), `0xCB90` (170 B, depth 1) and `0x2F4450`
(256 B, depth 1), recovered as units twenty-four through thirty. 0x192AB0
(430 B, a true leaf) and 0x1B18A0 (368 B, depth 2) followed as units
thirty-one and thirty-two. The band's own queue, regenerated against the
evidence, now stands at 75 candidates, and the whole 128-and-above queue at
153 candidates over 274,498 bytes.

**Phase 3 — 56 functions, 512–2,047 bytes.** Branch-heavy. Each needs its
input domain partitioned before replay; mutant counts rise with branch counts.

**Phase 4 — 22 functions, 2,048–8,191 bytes.** Fragment-by-fragment, the way
fake-duck (750 active plus 54 inactive vectors, with a mid-function R15D
live-in from the prologue) and the auto-pistol cadence were done. A whole
function at this size is not a single unit of work.

**Phase 5 — the 5 giants.** Decompose first, schedule second. `0x340590`
alone carries over a hundred distinct config keys. These are the functions
where "1:1" will be a long sequence of proven fragments plus a proven
composition, and the composition proof is its own problem.

**Phase 6 — integration.** Each proven model joins the active translation
unit set behind the existing compile+link gate, which already fails closed on
a missing symbol. Two known debts come due here first: the 11 orphaned
`sdk_offline_resolver_test*.cpp` TUs, and `recovered-cpp/CMakeLists.txt`,
whose `target_sources` disagrees with the gate's `UNITS`. Then a real build —
project build system, warning-gated, no launcher-fork substitution.

**Phase 7 — live acceptance.** Nothing before this point proves the payload
runs. The D3D9 hook links but has never executed; it wants a `Valve001`
window, a dummy device for the shared `d3d9.dll` vtable, and MinHook patches
at vtable indices 42 and 16. This phase needs your machine and the game, and
it is the only phase I cannot do from here.

## Effort, stated honestly

The tree's own record shows roughly fifteen bounded fragments produced between
2026-10-26 and 2026-10-30. At that observed rate, 311 functions is on the
order of a hundred working days, the five giants are each multi-week on their
own, and the closure is a lower bound — so the true figure is larger, by an
amount Phase 0 exists to determine. Any single number before Phase 0 lands
would be invented.

## Tooling assessment, 2026-11-24

### How much of this is a VMProtect problem: 1% of the closure, 0% of the work

Measured from the oracle's own section table rather than argued. The `.vmp`
section is real and large -- `0xBBF000` to `0x1161B40`, 5,909,312 bytes, about a
third of the image. The closure does not live in it:

| Section | Closure functions | Bytes | Classes present |
|---|---|---|---|
| `.text` | 1,593 | 761,899 | 354 cheat, 242 imgui, 181 runtime, 816 unknown |
| `.vmp` | **7** | **8,064** | unknown only |

Zero of the 354 cheat-classified functions are in `.vmp`. All ten recovered
leaves are in `.text`. The seven `.vmp` members are 1.0% of the closure's bytes
and every one is unclassified, so devirtualizing them would hand back seven
anonymous functions and close nothing that is currently blocking.

That is also consistent with Phase 0: a plain linear sweep decoded 1,412,428
instructions across 15,647 bodies and needed byte-level recovery for only 3,487
bytes. Virtualized code does not disassemble like that.

### The four linked tools, against that measurement

- **NoVmp** (GPL-3.0, C++, 2.2k stars, last updated Aug 2021) devirtualizes
  VMProtect x64 3.0-3.5 into VTIL, optionally recompiling to x64. It needs an
  unpacked binary, which `active-image-b1.bin` already is. Its README calls it
  "mostly a PoC", and lists no jump-table support and incomplete handling of
  relocation-stripped binaries. Applicable in principle to the seven `.vmp`
  functions; worth 1% of the closure.
- **decompai** (Python, 247 stars) is an LLM agent over objdump/gdb/Ghidra for
  **x86 Linux ELF only**, needs an OpenAI or Gemini key, and reports solving
  "3/5 difficulty" CTF exercises. Wrong architecture, wrong format, and it
  produces plausible prose rather than an oracle-checkable model. Not usable
  here.
- **decompdecomp** (AGPL-3.0, 261 stars) matches a function only when the
  rebuilt object is byte-identical to the original, using the game's own
  compiler. The standard is stronger than the one this program uses, and that
  is exactly why it does not apply: the payload's compiler version and flags
  are unknown, which is reason 2 of the three that rule out a byte-identical
  rebuild here. It targets ROMs and console images; its own README says "No
  whole game has been decompiled yet".
- **github.com/topics/vmprotect** (52 repos, first 20 read) holds
  devirtualizers for VMProtect .NET (`VMUnprotect`, `de4vmp`, `VMPBypass`),
  IDA-side helpers (`VmpHelper`, `VMPLift`, `VMP3-Disasm`), anti-anti-debug
  (`KozDbg`), and several items that are protectors rather than analysis tools
  (`vxlang-page`, `covirt`, `jnvm`, `cvm.h`). `JonathanSalwan/VMProtect-devirtualization`
  is symbolic-execution plus LLVM for pure single-block functions. Nothing in
  the listing addresses indirect-call resolution or library-code
  identification, which are what the closure is actually short of.

So the VMP ecosystem is not where the leverage is. It would be if the payload's
gameplay lived behind the virtualizer; the section table says it does not.

### What does address the real blockers, and it was already in the drawer

Two tools already in this tree map onto the two things that are genuinely
limiting the program.

**rizin 0.9.1 for the vendored-code class.** `tools/rizin-v0.9.1/.../bin/`
ships `rz-sign`, which generates and parses **FLIRT** signatures, and rizin
applies them during analysis. That is the CRT diff, by evidence rather than by
pattern-guessing. The pipeline was tested end to end and works:

1. MSVC 14.44.35207 is installed, so the static libraries are on disk --
   `libcmt.lib` (6,534,094 bytes), `libvcruntime.lib` (2,087,406),
   `libcpmt.lib` (21,684,758), and the SDK's `libucrt.lib` (43,370,172).
2. `rz-sign` cannot read a `.lib` archive directly -- it reports no analyzed
   functions. `llvm-ar x` from the llvm-mingw install extracts the COFF
   objects, 55 of them from `libvcruntime.lib` alone.
3. `rz-sign -o out.pat object.obj` then works: one object,
   `c11_atomic_support.obj`, produced 211 signatures.

The asymmetry is what makes this worth doing: a FLIRT match is proof a function
is vendored, while a miss proves nothing. Version drift matters -- the payload
was built with an unknown MSVC version and these signatures come from 14.44 --
so expect an incomplete hit rate and treat the misses as unresolved, not as
gameplay.

**angr 10.0.5 for the 12,901 indirect sites.** It imports and runs in the
analysis venv. Those unresolved indirect transfers across 3,420 functions are
the main reason the closure is a floor, and this payload hooks vtables for a
living, so they are not noise. `claripy` is absent from the venv, which will
need resolving before any symbolic work.

`rz-diff` is also present if a whole-binary comparison against a reference
build is ever wanted.

## The CRT diff, run 2026-11-24

Built with `tools/build_crt_flirt.py` and `tools/apply_crt_flirt.py`, both
using only what was already installed. Provenance in
`priority-data/crt-flirt-provenance.json`; matches in
`priority-data/crt-flirt-matches.csv`.

`llvm-ar` extracted **2,138 COFF objects** from the four static libraries --
`libvcruntime.lib` 55, `libcmt.lib` 1,190, `libcpmt.lib` 144, `libucrt.lib`
749 -- and `rz-sign` produced **14,192 unique FLIRT patterns** from them
(23,894 before dedupe; 5,533 carry a CRC, 8,660 are short enough not to).

Matching runs against the boundaries Phase 0 established, not a fresh
disassembly: every entry in `functions-index.csv` at its recorded RVA and size,
read from the hash-pinned image. **1,597 of 15,647 indexed functions match,
558 of them inside the closure.**

### It was wrong first, by a factor of six

The first run reported 9,258 matches. The length field had been treated as
advisory, and a 7-byte pattern -- `__vcrt_GetModuleFileNameW`, seven concrete
bytes then 25 wildcards and no CRC -- matched 60 unrelated long functions. One
of them was `0x1A21B0`, a leaf this tree had already recovered by replay.
FLIRT's length field *is* the function length; requiring it dropped the count
to 1,597 and cleared every recovered leaf.

### Validated against eight functions identified by hand

These were classified by reading disassembly over the previous batches, with no
signature involved. FLIRT is an independent method, so agreement is evidence
and disagreement is informative:

| Function | Hand analysis | FLIRT |
|---|---|---|
| `0x56BEE0`, 103 B | strcmp | **`strcmp`**, length 103, one name |
| `0x4BDD7C`, 126 B | SSE2 strchr | **`strchr`**, length 126, one name |
| `0xCA20` / `0x10CE0` | std::string ctor / dtor | no match |
| `0x11830`, 80 B | deallocator | no match |
| `0x3B970` / `0x1B1050` | std::vector relocation loops | no match |
| `0x19DB0` | string_view ctor | no match |

The two hits also validate the CRC implementation, which was written from the
algorithm rather than copied: both functions exceed 32 bytes, so neither can
match on prefix alone.

**The misses have a cause worth recording.** Every miss is an STL template --
`std::string`, `std::vector`, `string_view` -- and template code is instantiated
in the consumer's own translation unit, not linked out of `libcpmt.lib`. FLIRT
finds linked library functions; it cannot find header-instantiated templates.
So the hand-written signature rules and the FLIRT pass are complementary rather
than redundant, and the earlier decision to stop adding pattern rules was right
for a different reason than the one given at the time.

### Fifteen cheat-classified functions were CRT, six beyond doubt

Unique-name matches among functions previously classified `cheat`:
`0x4C2070` → `remainderf` (938 B), `0x566040` → `_hypotf` (318 B),
`0x5695E0` → `sqrtf` (155 B), `0x4D3330` → `roundf` (68 B),
`0x4C241C` → `rand` (41 B), `0x348FE0` → `__acrt_initialize` (19 B).

`0x4D3330` is the function deferred in the previous batch with "probable
`roundf`, and the bytes do not say whether it is the CRT's copy". It is
`roundf`, exactly 68 bytes. Deferring it instead of spending a recovery on it
was the right call, and this is the evidence that settles it.

### Guard on the small ambiguous matches

Ambiguity concentrates in the shortest bodies: of the closure matches under 16
bytes, 81 resolve to several library names and only 4 to one, because a 32-byte
pattern over a 5-byte body carries almost no concrete bytes. Those are recorded
in the CSV but are **not** used to reclassify. Above 128 bytes, 201 of 260
resolve to a single name. Overall: 363 unique-name, 195 ambiguous.

### Effect on the program

| Class | Before | After | Change |
|---|---|---|---|
| cheat | 354 / 313,875 B | **316** / 302,485 B | −38 |
| imgui | 242 / 165,787 B | 238 / 165,235 B | −4 |
| runtime | 181 / 49,940 B | **758** / 188,859 B | +577 |
| unknown | 823 / 240,361 B | **288** / 113,384 B | −535 |

Runtime evidence rose from 43 functions to 514. The unclassified share of
closure bytes fell from 31.9% to 14.7%. The Phase 1 queue went from 138
candidates to 116 -- 25 float, 59 integer, 1 trivial, 31 dispatch deferred.

**The schedulable surface is now 316 functions**, down from the 1,600-function
closure and the 354 the hand rules left. Ten were recovered when this pass
ran; thirty-seven are recovered as of unit twenty-seven.

### Open points

- The pattern file is derived from this machine's MSVC 14.44.35207 and lives in
  scratch, not in the tree. Whether to check in patterns derived from
  Microsoft's static libraries is a licensing question for the owner, not a
  technical one, so the durable artifact is the match CSV plus its provenance
  record.
- Version drift is unmeasured. The payload's MSVC version is unknown; a
  different toolset would shift the hit rate in either direction, and 288
  functions remain unclassified.
- `libcpmt.lib` contributed least, which is expected given the template
  finding. A second pass against a *compiled* program using the same STL
  headers would catch instantiated templates that no static library contains.

### Unit fifteen: RVA 0xCC40, the shortest-path angular step

66 bytes, two call sites, called by the **Legitbot entry** at 0xD100, body_sha256
`d01626ae539b196c6aaa83b7d52e82d4a50f96caf7b7c8bf8b88b5b37a61ee7f`. Three
floats in, one out:

```
current + remainderf(target - current, 360.0f) * factor
```

Both constants were read out of the image rather than guessed. The modulus at
RVA 0x6836A0 is `0x43B40000`, exactly 360.0. The callee at 0x4C2070 is the CRT's
`remainderf`, which the FLIRT pass named independently. **Nothing is
substituted in this unit**: `remainderf` is pure arithmetic, so the whole 18 MB
image is mapped and the real 938-byte routine executes inside Unicorn. A hook
on its entry confirms **1,008 of 1,008 vectors entered it** rather than
branching around it, and the replay test fails if a regenerated fixture ever
reports otherwise.

IEEE remainder, not `fmod`, is the whole point: the remainder against 360 lands
in [-180, 180], so the step takes the short way round. Four vectors pin it:

| current | target | factor | result | why |
|---|---|---|---|---|
| 0 | 201 | 1 | **-159** | `fmod` would give +201 |
| 0 | 180 | 1 | **+180** | the half-turn tie stays positive |
| 0 | 360 | 1 | **0** | a full turn is no turn |
| 90 | -90 | 0.5 | **0** | half of a -180 step |

**1,008 original-byte vectors, all six mutants killed**, each by a real
comparison failure rather than a crash:

- mutant 1, `fmodf` instead of `remainderf` -- killed by `(0, 201, 0.1)`,
  expected `c17e6667`, model `41a0cccd`
- mutant 2, a half turn as the modulus -- killed by `(0, 180, 0.1)`
- mutant 3, no wrap at all -- killed by `(0, 201, 0.1)`
- mutant 4, wrap after scaling instead of before -- killed by `(0, 90, +inf)`
- mutant 5, step added to the target -- killed by `(0, -0, 0)`
- mutant 6, delta computed the other way round -- killed by `(0, 90, 0.1)`

Two domain limits, both of the harness and not of the function. NaN angles are
excluded because `subss` and `addss` would each see two NaN operands and
Unicorn mispicks the payload there; the final 1,008-vector domain contains no
NaN angle, and the wider 1,372-vector probe is where the exclusion was
measured. **Infinite angles are excluded** because `remainderf`'s domain-error
path dispatches through a function pointer in mutable `.data`, which this
dumped image does not carry: of the 1,372 wider vectors, 1,022 completed and
all 350 failures involved an infinite angle, faulting on an indirect fetch
outside the image. An infinite *factor* is kept -- it never reaches
`remainderf`, and it produces the x86 indefinite QNaN `0xFFC00000` where the
product is `0 * inf`, which the model reproduces.

Operand order follows the instruction stream: `subss xmm3, xmm7` has the
target as destination and the current value as source, `mulss xmm0, xmm6` the
remainder and the factor, `addss xmm0, xmm7` the product and the current value.
No commutative-swap mutant is written, for the reason unit fourteen established.

**Fifteen of 316 recovered** (fourteen complete, one fragment), across 65,291
original-byte vectors, arrays, publishes, searches and steps plus 111 native
comparisons, with **75 mutants killed** and zero mismatches. Both gates are
registered in `tests/run_offline.py` beside the other Phase 1 units.

What the three arguments are at any call site -- a pitch, a yaw, a per-tick
fraction -- is not established here. This is one leaf of the legit-aim path,
not the path.

### Unit sixteen: RVA 0x5E20, the two-point distance

72 bytes, two call sites, called by the **Chams draw body** at 0x1A4B0 and by
0x1E4210, body_sha256
`56d90488178972e8dabcbaa2c56d4d28d444e6f8c3013b5bf5be8cbdae010133`. The
two-point sibling of `0x5DE0`: two pointers to three consecutive floats, one
float out.

```
sqrt((y*y + x*x) + z*z)        x = a[0]-b[0], y = a[1]-b[1], z = a[2]-b[2]
```

The association is load-bearing, as in `0x5DE0`, but the pairing is new: the
offsets are `[rcx+8]/[rdx+8]` for z, `[rcx]/[rdx]` for x and `[rcx+4]/[rdx+4]`
for y. A zero `b` would hide a wrong offset behind zeros, so the domain is two
layers:

- **Domain A, 5,780 vectors** -- every triple of the wide value set against
  `(0,0,0)`: signs, denormals, infinities, `FLT_MAX`, a quiet NaN, and 4096.0
  so the accumulation order is observable.
- **Domain B, 15,625 vectors** -- a five-value set crossed over *both* points,
  5^6, so a wrong slot or a cross-point pairing cannot hide.

**21,405 original-byte vectors, all six mutants killed.** Each kill is a real
comparison failure:

- mutant 1, association `(y*y + z*z) + x*x` -- killed by `(2, 0.1, 0.1)`,
  expected `400051d2`, model `400051d1`
- mutant 2, sum accumulated in double and rounded once -- same vector, same
  one-ulp divergence
- mutant 3, z term dropped -- killed by `(0, 0, 1)`
- mutant 4, z read from the y slot -- killed by `(0, 0, 1)`
- mutant 5, b's x and z slots swapped -- killed by `a=(0,0,1), b=(0,0,1)`
- mutant 6, square root omitted -- killed by `(0, 0, 2)`

The out-of-line path is the same CRT `sqrtf` at 0x5695E0, reached by `ja` only
if a sum of three squares is negative, which it never is. The whole image is
mapped and the target hooked: **zero of 21,405 vectors took it**. The replay
test fails if a regenerated fixture ever reports otherwise.

**Sixteen of 316 recovered** (fifteen complete, one fragment), across 86,696
original-byte vectors, arrays, publishes, searches, steps and distances plus
111 native comparisons, with **81 mutants killed** and zero mismatches. Both
gates are registered in `tests/run_offline.py`.

### Unit seventeen: RVA 0x76D0, the two-point record builder

67 bytes, one call site, called by **ESP option processing** at 0x30E10, which
passes three stack pointers and ignores the return, body_sha256
`62000278cf45efc7de542a36624ef9909d5e9de5e2fce0c48d3c90b0be96341b`. It fills a
0x50-byte record:

```
dest[0..2]  = A
dest+0x10   = B.x - A.x
dest+0x14   = B.y - A.y
dest+0x18   = B.z - A.z
dest+0x48   = 0x0101
```

The write set is not inferred from the caller. The body is 15 instructions
ending in `ret` with exactly five stores, all inside the window, and the rest
of the record is untouched. So the fixture pre-fills the window with 0xCD and
freezes **all 0x50 bytes**, and the replay test puts 0xA5 guard regions on both
sides so a stray model write fails even where the fixture cannot see it. The
destination is compared byte for byte, not field by field; a wrong offset shows
up as a concrete byte offset.

The subtraction direction is B minus A, and the deltas sit at +0x10, not in the
zero gap at +0x0C. Both are pinned:

- **Domain A, 4,096 vectors** -- 4^6 over `[0, 1, -1, 0.1]` for all six
  components.
- **Domain B, 36 vectors** -- each slot in turn set to `-0.0`, `+inf`, `-inf`,
  `FLT_MAX`, the smallest denormal or a quiet NaN, the rest held at a distinct
  pattern. At most one NaN per vector, so the emulator's two-NaN divergence
  cannot arise.

**4,132 original-byte vectors, all six mutants killed**, each on a real byte
mismatch:

- mutant 1, deltas computed A−B -- killed by `a=0, b=(0,0,1)`
- mutant 2, deltas at +0x1C/+0x20/+0x24 -- killed on the first all-zero row
- mutant 3, dy and dz swapped -- killed by `a=0, b=(0,0,1)`
- mutant 4, one byte instead of the 0x0101 word -- killed on the first row
- mutant 5, A.z never copied -- killed on the first row
- mutant 6, base point copied from B -- killed by `a=0, b=(0,0,1)`

One harness limit is recorded in the header: the oracle uses three distinct
buffers, so pointer aliasing is not exercised. The observed caller passes three
distinct stack slots, and with aliases the original's store between the A.z and
B.x loads could change what is read; that ordering is visible in the
disassembly but not replayed.

**Seventeen of 316 recovered** (sixteen complete, one fragment), across 90,828
original-byte vectors, arrays, publishes, searches, steps, distances and
records plus 111 native comparisons, with **87 mutants killed** and zero
mismatches. Both gates are registered in `tests/run_offline.py`.

### Unit eighteen: RVAs 0x190C0, 0x96F0 and 0x9710, the zero-fill constructors

Three leaves with one shape and three different write sets -- 13, 24 and 33
bytes, body_sha256 `cc000c54...`, `872de2cc...` and `e7e62eb1...`. Each takes a
pointer in RCX, stores zeros and returns the pointer in RAX. They are grouped
because the only thing that distinguishes them is store granularity:

| RVA | Stores | Written range | Gaps |
|---|---|---|---|
| `0x190C0` | qword +0, +8 | `+0x00..0x0F` | none |
| `0x96F0` | qword +0, +8, +0x10, +0x18; dword +0x20 | `+0x00..0x23` | none |
| `0x9710` | qword +0, +0x10, +0x20, +0x30; dword +8, +0x18, +0x28, +0x38 | four 12-byte runs | `+0x0C`, `+0x1C`, `+0x2C`, `+0x3C` |

`0x190C0` is called by the Chams draw body at 0x1A4B0 and seven other sites;
`0x96F0` and `0x9710` by ESP option processing at 0x30E10. No observed caller
consumes the return, but `mov rax, rcx` is in all three bodies, so the models
return the pointer and the fixture pins it.

The gate prefills each destination with four non-zero patterns at eight start
alignments and freezes the entire window. That caught a mistake in the first
draft: `0x96F0`'s qword at `+0x18` covers `+0x1C..0x1F`, so its clear is
contiguous and the "contiguous memset" mutant was not a mutation -- it survived,
as it should. It was replaced with a narrowed store. **96 original-byte
vectors, all eight mutants killed**: a contiguous clear of `0x9710` that fills
its four gaps, qword-widened dword stores, a narrowed qword at `0x96F0`, a
dropped final dword, an over-long clear of `0x190C0`, a single-qword clear of
`0x190C0`, and a wrong return value.

The record layouts are established; the field types are not. The interleaved
`0x9710` shape is what a compiler emits for 8-byte and 4-byte members paired in
one struct, but nothing here says what those members hold.

**Twenty of 316 recovered** (nineteen complete, one fragment), across 90,924
original-byte vectors, arrays, publishes, searches, steps, distances, records
and clears plus 111 native comparisons, with **95 mutants killed** and zero
mismatches. Both gates are registered in `tests/run_offline.py`.

### Unit nineteen: RVA 0x153E0, the global address getter

8 bytes, nine call sites, body_sha256
`fe02b690771a13904e5298bb00077020abfdf5f98368696dbc20c4b4bf22f8c3`:

```
lea rax, [rip + 0xb56881]
ret
```

It returns `load_base + 0xB6BC68` and reads no argument register. Four load
bases and four register patterns pin both halves: the result moves with the
base and is identical for all argument values.

The FLIRT pass names this `_SetWinRTOutOfMemoryExceptionCallback`. That
function must read its callback argument from RCX and store it; this body never
reads RCX. An eight-byte `lea rax,[rip+x]; ret` is a generic shape, so the name
is rejected on the body rather than accepted on the signature.

This is the **second fragment**, not a complete replacement. The original takes
no arguments and returns `base + 0xB6BC68`; a model outside the loaded image
has no RIP, so the load base is explicit. The address computation is exact, the
ABI is not preserved. The object's role is data provenance: its first qword is
0x24, and the initializer at 0x49D238 ORs 0x24 into it, so it behaves as a flag
word, but what the flags mean is not established here.

**16 original-byte vectors, all four mutants killed**: a wrong global eight
bytes early, the RVA returned as an absolute address, an off-by-one, and the
getter's own address.

The three MSVC string-relocation loops (`0x3B970`, `0x3B9F0`, `0x1B1050`) are
recorded in the vendored section above and deliberately not hand-recovered;
`0x3B9F0` is the third instantiation of the same loop, with the string at +8
instead of +0.

**Twenty-one of 316 recovered** (nineteen complete, two fragments), across
90,940 original-byte vectors, arrays, publishes, searches, steps, distances,
records, clears and address computations plus 111 native comparisons, with
**99 mutants killed** and zero mismatches. Both gates are registered in
`tests/run_offline.py`.

### Unit twenty: RVAs 0x73D0, 0x7400, 0x7430, 0x13080, 0x130B0, 0x7370 and 0x2F990, the netvar accessor family

Seven wrappers, 302 bytes, one body shape. Five return a 32-bit property and
two return a 12-byte Vector through an out parameter:

| RVA | Bytes | Property | Form | Call sites | Priority caller(s) |
|---|---|---|---|---|---|
| `0x73D0` | 41 | `m_iHealth` | u32 | 4 | `0x30E10` |
| `0x7400` | 41 | `m_iTeamNum` | u32 | 3 | `0x1A4B0`, `0x30E10`, `0x31FC20` |
| `0x7430` | 41 | `m_fFlags` | u32 | 19 | `0x1A4B0`, `0x2F7110`, `0x2F8F20`, `0x2F9D60`, `0x31FC20` |
| `0x13080` | 41 | `m_nTickBase` | u32 | 4 | `0x1B4120` |
| `0x130B0` | 41 | `m_iClip1` | u32 | 1 | `0x1BD0C0` |
| `0x7370` | 83 | `m_vecPunchAngle` | Vector | 1 | `0x1B6360` |
| `0x2F990` | 83 | `m_vecVelocity[0]` | Vector | 2 | `0x2FC560` |

The five 41-byte bodies are byte-identical apart from the four-byte
RIP-relative displacement of the key literal. The two 83-byte bodies are
byte-identical apart from the same displacement. The compiler emitted one
template seven times, which is stronger family evidence than seven separately
matched shapes:

| RVA | body_sha256 |
|---|---|
| `0x73D0` | `a28f30cd08133ded460946e5b6aa9b1a8ebc264dfa8518f09e20c2f7419b8d29` |
| `0x7400` | `c1ba14364d3547a35df88bc212d68968f32cbd3b345ebf6cc6c80b0ac645234f` |
| `0x7430` | `ef1cf05363ee6f3f079c7e80a61dae7ccd712451ca0259ebcc6c59fef355ea49` |
| `0x13080` | `3c40f7769bc42ee09d422d906cdc246c595655dc78d511ef3d93b8682e2b4477` |
| `0x130B0` | `50dae154437380449564c1074a05215714885120c777baec2cd7fc8dab8ec8d7` |
| `0x7370` | `39d19d2d372e8ed401e96ce35b01736b7260c6d072eb35b3d882c22ec63412df` |
| `0x2F990` | `f83649b39053c53c4df75846f7751dafb093f7bbd0c85b8f4bdab2c20749199c` |

The dword body, using `0x7430` as the example:

```
4053                 push rbx
4883ec20             sub  rsp,0x20
488d15 e3c36300      lea  rdx,[rip+0x63c3e3]   ; "m_fFlags" at RVA 0x643820
488bd9               mov  rbx,rcx
e86bf8ffff           call 0x6CB0
4885c0               test rax,rax
7506                 jne  0x7450
4883c420             add  rsp,0x20
5b                   pop  rbx
c3                   ret                     ; absent -> 0
8b0418               mov  eax,[rax+rbx]      ; *(u32*)(entity + offset)
4883c420             add  rsp,0x20
5b                   pop  rbx
c3                   ret
```

The vector body has the same control flow and replaces the final load with:

```
f20f100438           movsd xmm0,[rax+rdi]    ; first two floats
8b443808             mov  eax,[rax+rdi+8]    ; third float
f20f1103             movsd [rbx],xmm0
894308               mov  [rbx+8],eax
488bc3               mov  rax,rbx            ; return the out parameter
```

Absent writes 12 zero bytes to the out parameter and returns it. Present
copies exactly 12 bytes and returns the out parameter. Nothing else is read or
written.

**What the callee at 0x6CB0 is, and why it is not in this unit.** It is a
1,067-byte netvar resolver, called by all seven wrappers. It calls two virtual
methods on the entity (vtable offsets 0x20 and 0x10), takes the receive table
at `+0x18`, then hashes the table pointer and the property name into a global
cache. The hash is FNV-1a 64-bit (`0xcbf29ce484222325`, `0x100000001b3`); the
cache is a bucket array guarded by SRW locks, with TLS-index initialization,
heap allocation, `memcmp` and an `_invoke_watson` path for a corrupt container.
That is a branch-heavy unit of its own, and it depends on client.dll's receive
tables and on CRT state that this image alone does not supply. The oracle
therefore **hooks 0x6CB0 at entry** and supplies the offset. This is the single
unmodelled dependency, and it is named in the model header, the fixture header
and the validation JSON rather than hidden.

**The oracle.** The whole 18 MB image is mapped at `0x10000000`; the entity and
out pages sit at `0x60000000` and `0x62000000`; the stack and sentinel are
separate. The hook checks, on every call, that exactly one lookup happened,
that RCX is still the original entity pointer, that RDX is `image_base +
key_rva`, and that the bytes at RDX are the exact key plus NUL. A wrong literal
or a changed entity fails the oracle; the hook then writes the chosen offset to
RAX, pops the return address and resumes. The wrapper bodies themselves are
never patched or substituted.

**308 vectors**: 7 wrappers, 2 entity bases, 22 cases each. The cases are 18
offsets (0, 1, 2, 3, 4, 8, 0xC, 0x10, 0x1C, 0x20, 0x24, 0x40, 0xFF, 0x100,
0x1FF, 0x3FF, 0x7FF, 0xFF4) and four special windows (all zero, all ones,
alternating `AA`/`55`, and `1.0, 2.0, 4.0` followed by signaling-NaN bytes).
Offset 0 is the absent branch. Offsets 1, 2 and 3 are deliberately unaligned,
so an alignment assumption would fail; `0xFF4` is the last 12-byte read that
fits in the entity page. The oracle also asserts the full write set: for the
dword form the 16-byte out guard stays `CD`; for the vector form bytes 12-15
stay `CD`; the entity page is byte-identical before and after; RBX, RBP, RDI,
RSI, R12-R15 keep their canaries; RSP is balanced. All 308 pass.

**Ten semantic mutants, all killed**, one or more per branch and form:

| # | Mutation | First kill |
|---|---|---|
| 1 | absent dword reads `entity[0]`; absent vector copies `entity[0..11]` | `out[0] got=31 want=00` |
| 2 | absent returns all ones; absent vector writes four `FF` bytes only | `out[0] got=ff want=00` |
| 3 | non-zero offset read one byte late | `out[0] got=63 want=32` |
| 4 | non-zero offset scaled by two | `out[0] got=63 want=32` |
| 5 | 16-bit dword load | `rax got=6332 want=c5946332` |
| 6 | vector copies only 8 bytes, leaving z untouched | `out[8] got=cd want=ba` |
| 7 | vector copies 16 bytes, overrunning the 12-byte destination | `out[12] got=7e want=cd` |
| 8 | vector returns `out + 4` | RAX is four bytes into the out object |
| 9 | dword value plus one | `rax got=c5946333 want=c5946332` |
| 10 | vector swaps x and y | `out[0] got=f6 want=32` |

**The model** is `recovered-cpp/utility-recovery/netvar_access.{hpp,cpp}`:
`NetvarDword` and `NetvarVec3` plus seven named entry points. Loads and stores
go through `std::memcpy`, so unaligned offsets and aliasing are defined in the
model, matching the original's `mov eax`/`movsd` behaviour. The absent path
writes exactly 12 zero bytes, not 16.

**What this proves, and what it does not.** The fixture proves the wrapper
arithmetic, the zero branch, the exact 4- or 12-byte read window, the write
sets, the ABI, and that the seven literals really are the ones the bodies
reference. It does **not** prove that `0x6CB0` resolves those literals on a
live client. `m_vecVelocity[0]` is the sharpest case: Source's
`RecvProp::m_pVarName` is normally `m_vecVelocity`, and the `[0]` suffix is a
dumper convention. The wrapper passes `m_vecVelocity[0]` exactly; whether the
resolver's search matches it is a property of the resolver and of client.dll,
not of the wrapper. That is precisely why the dependency is called out rather
than hand-waved. Nor does this prove any caller: `0x7430` has 19 call sites
across five priority entries, and none of those entries is complete. These are
seven leaves, not seven features. No live run was performed.

**Next for this family.** Recover `0x6CB0` as its own unit, then re-run the
family without the hook against a fabricated receive table and a populated
cache. That would upgrade the evidence from "wrapper with a supplied offset" to
an end-to-end netvar read. The other accessor-shaped bodies in the same band
were inspected against this template and are vendored map adaptors, not
interface getters; see the vendored triage below.

### Unit twenty-one: RVAs 0x1C72D0 and 0x1D440, the HSV/colour pair

`0x1C72D0` is 415 bytes with 11 call sites across five callers. The class
table calls it imgui, but it is pure colour arithmetic, and `0x1D440` -- a
genuine cheat leaf with 7 call sites (four inside the chams body `0x1A4B0`,
two in `0x31FC20`, one in `0x1E4210`) -- depends on it. Recovering only the
wrapper would have left the shape of every cham colour unproven, so the pair
is one unit.

| RVA | Bytes | body_sha256 |
|---|---|---|
| `0x1C72D0` | 415 | `ec335a21880c56a2a922808c77dd8aa5ac977c14fa5b36fdf52d34f8604f34f2` |
| `0x1D440` | 109 | `6e2656562d3189699e25710730d7a72b4d6839ef99683a91b51885fba706c8b7` |
| jump table `0x1C7470` | 24 | `e00b89bff1e5bbf5b66fd347156c71803016e92feea14fdc2074b5580991ab97` |
| `fmodf` `0x567440` | 856 | `116e039709c91bb56b96100303f4be9b1ca5b19b4447bbd27959392a2fb1e104` |

**The ABI is not the C one.** `0x1C72D0` reads its three output pointers from
`R9`, `[rsp+0x28]` and `[rsp+0x30]`. `RCX`, `RDX` and `R8` are never read; the
probe deliberately fills them with canaries. The model takes ordinary pointer
arguments; the oracle places them exactly where the body looks.

**The arithmetic.** Saturation zero short-circuits to three stores of `v`, in
the order blue, green, red. Otherwise `fmodf(h, 1.0f)` is divided by the float
at `0x6831BC` (`0x3E2AAAAB`, the float nearest 1/6), the quotient is truncated
by `cvttss2si`, and an unsigned `cmp eax,5; ja` selects one of six cases or the
default. The default serves index 5 and every out-of-range index. Because
truncation is toward zero, a hue in `(-1/6, 0)` still takes case 0, while a hue
at or below `-1/6` takes the default and can produce components outside
`[0,1]`: for `h=-0.6, s=v=1` the blue component is `1.5999999...`
(bits `3FCCCCCE`). The model preserves that quirk instead of clamping.

`0x1D440` computes `h = xmm2 * xmm3`, calls `0x1C72D0` with saturation and
value both 1.0, writes the three floats and `0x3F800000` to the caller's
16-byte output, and returns that pointer. The factor order matters only for
NaN payloads, which the fixture excludes.

**The dependency is executed, not hooked.** `fmodf` at `0x567440` is
FLIRT-proven (856 bytes, length agrees). On the fixture's finite domain it
runs on its fast path; two code hooks on its slow helpers `0x4E0570` and
`0x4E06D0` abort the vector if reached, so the exclusion of NaN and infinity
is enforced rather than assumed. Hues of 1e6 and 3.4e38 in both signs were
checked to stay on the fast path.

**944 vectors.** Every float around each of the seven sextant boundaries
`k/6`, both signs, at three `(s,v)` pairs; 33 curated cases including zero and
negative saturation, huge and tiny scales, `-0.0`, and hues from 1e-45 to 1e6
in both signs; 96 LCG hues over `[-4,4)` at four `(s,v)` pairs; nine
pointer-alias cases across five arrangements (red=green, green=blue,
red=blue, all three); and eight RGBA scale factors (1, -1, 0, -0.0, 2, 0.5,
1e6, 0.1) over every boundary and curated hue. The alias cases pin the grey
path's blue/green/red store order: for a grey call with red aliased to blue,
the surviving word is `v`, which the sextant order would not produce.

Every vector asserts: writes stay inside the designated output words; RBX, RBP,
RDI, RSI, R12-R15 and XMM6-XMM8 keep canaries; RSP is balanced; RIP is the
sentinel; `0x1D440` returns the out pointer.

**Fourteen semantic mutants, all killed:**

| # | Mutation | First kill |
|---|---|---|
| 1 | grey path fills red only, zeroes green and blue | `out got=0 want=3f000000` |
| 2 | no reduction modulo one | `out got=3f800000 want=0` |
| 3 | divisor one ULP high | `out got=3f7ffffd want=3f800000` |
| 4 | case 0 swaps green and blue | `out got=0 want=3f7fffff` |
| 5 | case 1 uses the rising term instead of the falling one | `out got=0 want=3f800000` |
| 6 | case 2 swaps green and blue | `out got=0 want=3f800000` |
| 7 | case 3 swaps red and green | `out got=3f800000 want=0` |
| 8 | case 4 uses the depression term instead of the rising one | `out got=0 want=35000000` |
| 9 | default uses the rising term instead of the falling one | `out got=0 want=3f800000` |
| 10 | integer part kept in the fraction | `out got=0 want=3f800000` |
| 11 | depression term loses the value scale | `out got=3f000000 want=3f800000` |
| 12 | alpha zeroed | `rgba got=0 want=3f800000` |
| 13 | hue factors added instead of multiplied | `rgba got=3f7ffffc want=3f800000` |
| 14 | returns `out + 4` | returned pointer is four bytes into the out object |

**What this proves, and what it does not.** The fixture proves the arithmetic
bit-for-bit on the finite domain, all six sextant cases and the default, the
negative-hue quirk, the store order under five alias arrangements, the wrapper
composition and the opaque alpha. It does not prove `fmodf`'s NaN or infinity
paths, and it does not prove any caller: the chams sites in `0x1A4B0` and the
`0x31FC20` path remain compositions to be proven when those bodies are
recovered. The jump table lives outside the 415-byte body but inside the
mapped image; the oracle executes it, and its 24 bytes are hash-pinned, so a
table drift fails the oracle rather than silently changing the mapping.

Unit twenty-one contributes 944 of the frozen vectors and 14 of the killed
mutants; both of its gates are registered in `tests/run_offline.py`. Running
totals across all units are in the "Running totals" section above.

### Unit twenty-two: RVAs 0x1A6DD0 and 0x1A4D20, the global-state reset pair

`0x1A6DD0` is 125 bytes with four call sites (`0x1A2210`, `0x1A6E50`,
`0x1A71F0`, `0x1E4210`). It has no arguments and no return; it clears three
enable bytes, calls `0x1A4D20` with `RCX = 0`, then clears or rewinds nine
more globals. `0x1A4D20` is 368 bytes with two call sites (`0x1A47A0`,
`0x1A56E0`), and with a null entity it performs the bulk of the reset: ten
begin/end extent rewinds, the container clear at `0x29BF0`, the `-2` sentinel,
the `40.0f` constant at `0xB69C94`, and the enable byte at `0xB6970B`.

| RVA | Bytes | body_sha256 |
|---|---|---|
| `0x1A6DD0` | 125 | `573a297a5cd323a7472f3a5b92b6a46cfc4fdc0d3ccc69ce6d4e6246385651e9` |
| `0x1A4D20` | 368 | `12777fbba4cbc42569563b8ff5694c7727ddcc334c1fccbecbc095827edc0a62` |
| container clear `0x29BF0` | 195 | `cb35368086050fe48e4e29f37ecda39aa8f10e649ed7ebc80796e1327d6ef2e6` |

**What the pair writes.** The modelled state is the 0x3000-byte payload global
block at RVA `0xB69000`. Inside it, ten extent pairs are compared and their
end pointer is rewound to the begin pointer when the two differ:

| # | begin | end |
|---|---|---|
| 1 | `0xB69AD8` | `0xB69AE0` |
| 2 | `0xB69B10` | `0xB69B18` |
| 3 | `0xB69AF0` | `0xB69AF8` |
| 4 | `0xB69B28` | `0xB69B30` |
| 5 | `0xB69B40` | `0xB69B48` |
| 6 | `0xB69BC8` | `0xB69BD0` |
| 7 | `0xB69C58` | `0xB69C60` |
| 8 | `0xB69BE0` | `0xB69BE8` |
| 9 | `0xB69C70` | `0xB69C78` |
| 10 | `0xB69C00` | `0xB69C08` |

`0x1A4D20` also clears the byte `0xB69B5C` before the rewinds and the qword
`0xB69B08` between the fourth and fifth; clears the dword `0xB69B58`; writes
`0xFFFFFFFE` to `0xB69BF8`; clears the container at `0xB69A80` (size field
`0xB69A90`); then clears the dword `0xB6B5FC`, the qword `0xB6B5D0`, the byte
`0xB6942A`, and sets the byte `0xB6970B` to 1. `0x1A6DD0` wraps that with its
own three byte clears (`0xB69B5C`, `0xB69AD0`, `0xB69AC0`) and, after the
call, the qword `0xB69BA0`, dword `0xB69BA8`, the current/end pair
`0xB69BB0`/`0xB69BB8` (conditional rewind), dword `0xB69C50`, dword
`0xB69C94` = `0x42200000` (40.0f), byte `0xB69C88`, dword `0xB69C8C` and byte
`0xB69C90`.

**The container clear is entered and must stay empty.** `0x29BF0` tests its
size field and, at zero, returns without touching memory, so the fixture needs
no hook for a result. A code hook asserts the body was entered; a second hook
aborts if the vendored node-free path at `0x29C50` is reached; a third hook
aborts if the entity path at `0x1A4E73` is reached, since `RCX = 0`. Those
assertions turn the fixture's domain restriction into a failure instead of a
silent skip.

**Eighty-four vectors.** Seeds are zero, all ones, `0xDEADBEEF` and
`0x12345678`; initial bytes come from an LCG or a uniform fill. Each vector
sets all ten extent pairs, plus the current/end pair on the reset path, to
equal or unequal according to an 11-bit mask: the four structural masks
`0x7FF`, `0`, `0x555`, `0x2AA`, each single-bit mask, and eight LCG masks.
Guard pages of `0xCD` sit on both sides of the 0x3000-byte block; RBX, RBP,
RDI, RSI, R12-R15 and XMM6-XMM8 hold canaries; RSP balance, the sentinel RIP
and the untouched container size are asserted for every vector. The fixture
records every changed byte, so an accidental write outside the modelled set
fails as loudly as a missed one.

**Fourteen semantic mutants, all killed:**

| # | Mutation | First kill |
|---|---|---|
| 1 | dropped `0xB69B5C` clear in the callee | `offset=0b5c got=ff want=00` |
| 2 | second extent rewound with its low bit flipped | `offset=0b18 got=01 want=00` |
| 3 | mandatory qword clear at `0xB69B08` dropped | `offset=0b08 got=ff want=00` |
| 4 | third extent rewind dropped | `offset=0af8 got=15 want=00` |
| 5 | sentinel `-2` replaced by all ones | `offset=0bf8 got=ff want=fe` |
| 6 | `30.0f` instead of `40.0f` | `offset=0c96 got=f0 want=20` |
| 7 | enable byte cleared instead of set | `offset=070b got=00 want=01` |
| 8 | origin clear shrinks from eight bytes to four | `offset=25d4 got=ff want=00` |
| 9 | eight-byte clear eats the neighbouring dword | `offset=0bac got=00 want=ff` |
| 10 | current/end rewind dropped | `offset=0bb8 got=15 want=00` |
| 11 | both trailing byte clears dropped | `offset=0c88 got=ff want=00` |
| 12 | second reset byte clear dropped | `offset=0ad0 got=ff want=00` |
| 13 | scattered `0xB6942A` clear dropped | `offset=042a got=ff want=00` |
| 14 | callee never invoked | `offset=070b got=00 want=01` |

**What this proves, and what it does not.** The fixture proves the exact
memory effect of both bodies on the null-entity path, including both sides of
all ten rewinds, the conditional current-pointer rewind, the store widths,
the sentinel and the float constant. It does not prove the entity path of
`0x1A4D20` (the virtual call and the 12-byte copy to `0xB6B678`/`0xB6B680`),
the non-empty-container path of `0x29BF0`, or any caller. Field meanings are
unknown; the model resets bytes, not typed objects. The reset is a fragment of
the larger shutdown or map-change flow, and it is recorded that way.

Unit twenty-two contributes 84 of the frozen vectors and 14 of the killed
mutants; both of its gates are registered in `tests/run_offline.py`.

### Unit twenty-three: RVA 0x194150, the requested-target selection fragment

`0x194150` is 92 bytes with two call sites (`0x1A47A0`, `0x1A56E0`) and no
arguments. It is the last genuine non-vendored candidate in the Phase 1 queue,
and it is a fragment: after validating a pending target request it tail-jumps
into `0x192C60`, a 5,354-byte body that is not part of this unit.

| RVA | Bytes | body_sha256 |
|---|---|---|
| `0x194150` | 92 | `f6dc366d73177828a837ebd4a4d8ed108b10fb53a86914df58588fe5d9bdaa3e` |

**The checks, in order.** If the enable byte at `0xB6967B` is zero, return. If
the vector begin/end pair at `0xB6B590`/`0xB6B598` is equal, return. If the
request dword at `0x6FA77C` is negative, return. Otherwise compute the element
count and return when `request >= count`. On success it sets the selected byte
at `0xB6942B` to 1, stores the request as the target id at `0xB6A2F8`, writes
`-1` over the request, and jumps to `0x192C60`.

**The count is a modular-inverse division.** The records are `0x1A0` bytes,
which is `32 * 13`. The body computes `(end - begin) >> 5` with an arithmetic
shift, multiplies by `0x4EC4EC4EC4EC4EC5` (the inverse of 13 modulo `2^64`),
takes the low 32 bits and compares them with the request as a signed integer.
For a well-formed vector the product is exactly the element count. For a
malformed end-before-begin span it is whatever the same instruction sequence
produces, including a wrapped positive count for giant negative spans; the
model reproduces that rather than clamping. A giant negative span built from
`0x40000001` is in the fixture precisely to separate the arithmetic shift from
a truncating division, which disagree only there.

**The tail jump is a composition point, not an omission.** `0x192C60` begins
by testing the same byte `0xB6967B` that this fragment sets, so the transfer is
self-consistent: the fragment arms the next body's guard. The oracle stops on
entry to `0x192C60`, asserts the jump destination and an unchanged RSP (a jump,
not a call), and asserts that the early-return path reaches a sentinel with a
balanced stack. The 5,354-byte destination is left for its own unit.

**192 vectors.** The domain covers the enable byte at `0x00`, `0x01`, `0x7F`,
`0x80` and `0xFF`; empty vectors; counts 1, 2, 12, 13, 14, 25, 26, 27, 100 and
1000; requests at `-2`, `-1`, `0`, `1`, `count-1`, `count`, `count+1`,
`INT_MAX` and `INT_MIN`; end-before-begin spans of `0x20`, `0x1A0`, `0x1000`
and `0x100000`; spans that are not multiples of the record size; high-bit
pointer values; and the giant negative spans above. The block is filled from a
per-vector LCG so unrelated bytes differ. Guard banks around the block and the
request dword, eleven callee-saved/XMM canaries, RSP balance and the untouched
request on the return path are asserted for every vector.

**Twelve semantic mutants, all killed:**

| # | Mutation | First kill |
|---|---|---|
| 1 | enable test inverted | `jump got=1 want=0` |
| 2 | empty-vector guard inverted | `jump got=0 want=1` |
| 3 | negative-request guard dropped | `request=ffffffff jump got=1 want=0` |
| 4 | bound check accepts `request == count` | `request=00000001 jump got=1 want=0` |
| 5 | record size `0x1B0` instead of `0x1A0` | `jump got=0 want=1` |
| 6 | reciprocal constant loses its low bit | `jump got=0 want=1` |
| 7 | truncating division instead of arithmetic shift | `begin=60000001 jump got=1 want=0` |
| 8 | selected flag cleared instead of set | `offset=042b got=00 want=01` |
| 9 | target id stored one dword late | `offset=12f8 got=cd want=00` |
| 10 | request not consumed | `req got=00000000 want=ffffffff` |
| 11 | selection recorded but no jump | `jump got=0 want=1` |
| 12 | span subtracted in the wrong order | `jump got=0 want=1` |

**What this proves, and what it does not.** The fixture proves the guards, the
count arithmetic bit-for-bit including its malformed-span behaviour, the four
writes, the consumed request, and the tail-jump destination. It does not prove
`0x192C60`, the writer of `0x6FA77C` at `0x193310`, or the callers. The names
"enable", "selected", "target id" and "request" are inferred from use, not from
symbols; the model records bytes. Recovering this fragment empties the Phase 1
hand-recovery queue, but it does not complete any priority entry point.

Unit twenty-three contributes 192 of the frozen vectors and 12 of the killed
mutants; both of its gates are registered in `tests/run_offline.py`.

### Unit twenty-four: RVA 0x5E70, the 3-float vector normaliser

`0x5E70` is 131 bytes, depth 1, with one call site. It is the first Phase 2
unit, and unlike the Phase 1 leaves it is a complete body: it ends in a normal
`ret`, not a tail jump. The caller is `0x1BD0C0`, the 8,867-byte rage tick
entry, at `0x1BEA9E`; the immediately preceding call at `0x1BEA94` fills a
12-byte triple at `rsp+0x70`, this body normalises it in place, and the caller
copies the 12 bytes to `0x6FA9B0`/`0x6FA9B8`. The caller ignores the return
value.

| RVA | Bytes | body_sha256 |
|---|---|---|
| `0x5E70` | 131 | `af0ac78a39378fd4127e2e1d7bb18af2e5be4ce1fbee55537facefa85d106d7c` |

**The arithmetic.** Load `x`, `y`, `z`; compute `(y*y + x*x) + z*z`; take the
IEEE square root with `sqrtss`; compute `1.0f / (length + bias)`; multiply all
three components by that scale in place; leave `length` in `xmm0`. The
numerator is the payload dword at `0x6832B0` (`0x3F800000`, `1.0f`); the bias
is the payload dword at `0x683140` (`0x00000001`, `FLT_TRUE_MIN`).

The sum order is not cosmetic. Floating-point addition is not associative, so
`(y*y + x*x) + z*z`, `(x*x + z*z) + y*y` and `x*x + (y*y + z*z)` round to
different lengths on ordinary inputs. The two grouping mutants are killed by
random finite triples, not by special values.

**The sqrtf path is dead.** If `0.0f > sum`, the body calls the checked `sqrtf`
at `0x5695E0`. A sum of squares of binary32 values is never negative: each
square is `+0`, positive, `+inf` or `NaN`, and an unordered `ucomiss` does not
set the `ja` condition. The call is therefore unreachable for every input, and
the oracle hooks `0x5695E0` and asserts it is never entered across all 336
vectors. If it were reached with a negative nonzero, the checked `sqrtf` would
run its domain path at `0x569617`, call the CRT invalid-parameter handler at
`0x4E0570` and return `0xFFC00000`; that handler is not modelled. NaN inputs
would tail-jump to the 9-byte quieting stub at `0x4E06D0`. Both are recorded as
out of scope precisely because the branch cannot be reached from this body.

**336 exact-bit vectors.** The fixture covers every special pattern (`+0`,
`-0`, `FLT_TRUE_MIN`, largest subnormal, `FLT_MIN`, `1.0`, `-1.0`, `2.0`,
`-2.0`, `FLT_MAX`, `-FLT_MAX`, `+inf`, `-inf`, `+qNaN`, `-qNaN`, a qNaN with
payload 1, `+sNaN`, `-sNaN`) in each of the three slots; all eight signed-zero
triples; exact lengths such as 3-4-0, 5-12-0, 1-2-2 and 2-3-6; overflow and
underflow boundaries (`1e20`, `1e19`, `1.8e19`, `1.9e19`, `1e-19`, `1e-23`);
infinities and NaNs with one non-finite source at a time; and 200 random
finite triples across four exponent bands. The fixture stores input, output
and length as raw bit patterns. The probe places the vector in a 32-byte
0xCD-filled buffer and checks the 12 output bytes, the returned length and both
guard banks; the oracle additionally checks eight GPR and ten XMM
nonvolatiles, the caller-saved argument registers, RSP balance and the read
guard windows.

**The edges are the interesting part.** A zero vector produces `length = +0`,
then `1.0f / (0 + 2^-149) = 2^149`, which overflows to `+inf`; each `0 * inf`
is `0xFFC00000`, so the zero vector becomes three negative quiet NaNs. A
vector whose sum of squares exceeds `FLT_MAX` overflows that sum to `+inf`,
giving `length = +inf`, `scale = +0` and a zero output. A single infinite
component
leaves that component as `inf * 0 = NaN` and the other two as zero. The
`FLT_TRUE_MIN` bias is not observable in the output for any input: every
nonzero length is at least `2^-75`, so adding `2^-149` changes nothing, and at
zero both `1/0` and `1/2^-149` overflow to `+inf`. The model still uses the
exact constant; the bias mutant uses `FLT_MIN` instead, which keeps the scale
finite and changes the zero-vector result. A mutant setting the bias to zero
would survive, and is not claimed.

**Twelve semantic mutants, all killed:**

| # | Mutation | First kill |
|---|---|---|
| 1 | sum grouped `(x*x + z*z) + y*y` | `component=0 got=bf08ee67 want=bf08ee66` |
| 2 | sum right-grouped `x*x + (y*y + z*z)` | `component=0 got=3d0196b2 want=3d0196b1` |
| 3 | bias is `FLT_MIN` instead of `FLT_TRUE_MIN` | `zero component=0 got=00000000 want=ffc00000` |
| 4 | multiplication instead of reciprocal | `zero component=0 got=00000000 want=ffc00000` |
| 5 | scale is the biased length | `zero component=0 got=00000000 want=ffc00000` |
| 6 | y and z stores swapped | `in=00000000,00000001,00000000 component=1 got=ffc00000 want=7f800000` |
| 7 | x and y stores swapped | `in=00000001,00000000,00000000 component=0 got=ffc00000 want=7f800000` |
| 8 | returns the scale | `zero length got=7f800000 want=00000000` |
| 9 | returns the squared length | `in=40000000,00000000,00000000 length got=40800000 want=40000000` |
| 10 | z left unscaled | `zero component=2 got=00000000 want=ffc00000` |
| 11 | x biased instead of scaled | `zero component=0 got=7f800000 want=ffc00000` |
| 12 | bias folded into the radicand | `zero component=0 got=00000000 want=ffc00000` |

**What this proves, and what it does not.** It proves the complete taken path
of a whole body, including exact sum rounding, NaN payload propagation, the
zero-vector overflow, the infinity cases and the returned `xmm0` bits. It does
not prove the dead `sqrtf` handler, the caller's `0x5F00` producer, the
consumer at `0x6FA9B0`, or that the triple is an aim direction; that reading
comes from the call site inside the rage entry, not from a symbol. The body is
complete, but the priority entry point that contains it is not.

### Unit twenty-five: RVA 0x1A5520, the pathfinder coordinate quantiser

`0x1A5520` is 137 bytes, a leaf with no calls, no writable globals and four
call sites across two callers: `0x1A55B0` twice and the CreateMove hub
`0x2FC560` twice (`0x2FD2D2`, `0x2FD2E1`). `0x1A55B0` is the config-gated
wrapper. It builds the 33-byte key `misc_pathfinder_quantize_movement` at
`0x66C938`, looks it up in the config map at `0xB6E200` through `0x10600`, and
only when the returned byte at `+0x30` is nonzero does it apply this body to
the two adjacent floats at `[object+0x14]` and `[object+0x18]`. The CreateMove
site applies the same pair behind its own flag. The fields are two floats; the
model records the per-value transform, not the struct.

| RVA | Bytes | body_sha256 |
|---|---|---|
| `0x1A5520` | 137 | `06b1e6769aac07a44e067324b4e2fc773245acc5e006d89ddbfcdb3b3a3300e4` |

**The arithmetic.** The body copies the input, compares it with `0.0f` using
`comiss` and takes the sign from `jb`: the sign is positive when the comparison
is ordered and the value is not below zero, so `-0` is positive and any NaN is
negative. It clears the sign bit with `andps` against `0x7FFFFFFF` at
`0x684050`, sets the best distance to `1e9f` from `0x68373C`, and walks five
limits: `0`, `2500`, `5000`, `7500` copied from `0x683FF0` and the immediate
`10000.0f`. For each limit it forms `|magnitude - limit|` and replaces the
selected level only when that distance is strictly below the best distance.
Strictness matters: at an exact tie the earlier, smaller level stays selected.
The result is the selected level multiplied by the sign constant, `1.0f` from
`0x6832B0` or `-1.0f` from `0x683768`.

**The edges.** `-0` compares equal to zero, so it returns `+0`. An exact tie
such as `1250` returns `+0`, and `-1250` returns `-0`. NaN takes the negative
path, every distance is unordered, the `1e9` sentinel is never beaten, and the
result is `-0` for every NaN sign and payload. `+inf` returns `+0`, `-inf`
returns `-0`, because every distance is infinite and none is below `1e9`.
Magnitudes above `11250` saturate at `10000`; small negative values return
`-0`, not `0`. All five levels and both sign constants are exactly
representable, so there is no rounding beyond the single `subss` in each
distance, and the loop has no floating-point accumulation.

**320 exact-bit vectors.** The fixture covers every special pattern (`+0`,
`-0`, `FLT_TRUE_MIN`, largest subnormal, `FLT_MIN`, `1.0`, `-1.0`, `2.0`,
`-2.0`, `FLT_MAX`, `-FLT_MAX`, `+inf`, `-inf`, `+qNaN`, `-qNaN`, qNaNs with
payloads, `+sNaN`, `-sNaN`, `1e9` and its neighbours); both signs of every
level and of each representable neighbour; both signs of the exact tie points
`1250`, `3750`, `6250`, `8750` and one ULP either side; the saturation boundary
at `11250` and values beyond it; ordinary fractions; 140 random finite
binary32 values over the whole normal exponent range; and 80 random values in
and around the useful range. The probe compares the returned bits exactly. The
oracle additionally hooks every instruction and asserts the body never leaves
its 137 bytes, poisons the volatile registers, checks eight GPR and ten XMM
nonvolatiles, requires the entry stack pointer to be 8 mod 16, and checks the
stack guards below the 0x38 frame and above the sentinel.

**Twelve semantic mutants, all killed:**

| # | Mutation | First kill |
|---|---|---|
| 1 | zero takes the negative path | `in=00000000 got=80000000 want=00000000` |
| 2 | NaN takes the positive path | `in=7fc00000 got=00000000 want=80000000` |
| 3 | sign always positive | `in=80000001 got=00000000 want=80000000` |
| 4 | sign inverted | `in=00000000 got=80000000 want=00000000` |
| 5 | magnitude not made absolute | `in=ce6e6b28 got=80000000 want=c61c4000` |
| 6 | distance not made absolute | `in=00000000 got=461c4000 want=00000000` |
| 7 | zero level skipped | `in=00000000 got=451c4000 want=00000000` |
| 8 | 10000 level skipped | `in=4e6e6b28 got=45ea6000 want=461c4000` |
| 9 | ties keep the later level | `in=449c4000 got=451c4000 want=00000000` |
| 10 | returns the best distance | `in=00000001 got=00000001 want=00000000` |
| 11 | levels step by 2000 | `in=4e6e6b28 got=45fa0000 want=461c4000` |
| 12 | the sentinel can never be beaten | `in=4e6e6b28 got=00000000 want=461c4000` |

**What this proves, and what it does not.** It proves the entire body, for
every input, with no dead paths: one sign branch, one five-iteration distance
loop, and a multiply. It does not prove the config gate, the two caller flags,
the object type behind `+0x14`/`+0x18`, or that the levels are used as
pathfinder cells; the key string and the CreateMove call sites are the
evidence for the name, and the model records only the value transform.

### Unit twenty-six: RVA 0x1B1800, the per-component divided normaliser

`0x1B1800` is 157 bytes, depth 1, with one call site at `0x1B61AD` inside
`0x1B4120`, the 8,716-byte nospread/seed function. The caller builds a triple
at `rsp+0xC0` from the spread basis, calls this body, then calls the angle
converter `0x6330` at `0x1B61C4`; the normaliser's return in `xmm0` is ignored.

| RVA | Bytes | body_sha256 |
|---|---|---|
| `0x1B1800` | 157 | `d71edd3d122415cf11569820cf6427062ad9c11f0f938b8230f0db5fb8191cfe` |

**The arithmetic.** Load `x`, `y`, `z`; compute `(y*y + x*x) + z*z`; take the
IEEE square root with `sqrtss`; add the `FLT_TRUE_MIN` bias from payload RVA
`0x683140`; divide each component by that denominator with three separate
`divss` instructions; store the three results in place and leave the pre-scale
length in `xmm0`.

This is not a duplicate of `0x5E70`. That body computes one reciprocal and
multiplies each component; this body divides each component by the shared
denominator, which rounds differently. On `(2, 3, 6)` the y component is
`0x3EDB6DB7` by direct division and `0x3EDB6DB8` by reciprocal multiplication,
and the fixture carries the direct bits. The two bodies also differ at zero:
`0x5E70`'s reciprocal overflows and `0 * inf` produces three negative NaNs,
while this body computes `0 / FLT_TRUE_MIN = +0` and returns three zeros.

**The sqrtf path is dead.** If `0.0f > sum`, the body calls the checked `sqrtf`
at `0x5695E0`. A sum of squares of binary32 values is never negative: each
square is `+0`, positive, `+inf` or `NaN`, and an unordered compare does not
set the `ja` condition. The call is therefore unreachable for every input, and
the oracle hooks `0x5695E0` and asserts it is never entered across all 367
vectors.

**367 exact-bit vectors.** The fixture covers every special pattern (`+0`,
`-0`, `FLT_TRUE_MIN`, largest subnormal, `FLT_MIN`, `1.0`, `-1.0`, `2.0`,
`-2.0`, `FLT_MAX`, `-FLT_MAX`, `+inf`, `-inf`, `+qNaN`, `-qNaN`, qNaNs with
payloads, `+sNaN`, `-sNaN`) in each of the three slots; all eight signed-zero
triples; exact lengths such as 3-4-0, 5-12-0, 1-2-2, 2-3-6 and 2-3-6's
division boundary; overflow and underflow boundaries (`1e20`, `1e19`, `1.8e19`,
`1.9e19`, `1e-19`, `1e-23`); subnormal components that separate the true-min
bias from `FLT_MIN`; infinities and NaNs with one non-finite source at a time;
and 200 random finite triples across four exponent bands. The probe places the
vector in a 32-byte 0xCD-filled buffer and checks the 12 output bytes, the
returned length and both guard banks; the oracle additionally checks eight GPR
and ten XMM nonvolatiles, the caller-saved argument registers, RSP balance, the
entry stack pointer at 8 mod 16, the 0x58-byte stack frame and the guards below
and above it.

**The edges.** A zero vector returns three `+0`s and length `+0`. A vector
whose only nonzero component is `FLT_TRUE_MIN` has a zero length, so the
denominator is exactly `FLT_TRUE_MIN` and that component becomes `1.0f`; this
is the row that kills the `FLT_MIN` bias mutant. A vector whose sum of squares
overflows gives `length = +inf`, denominator `+inf`, finite components divided
to signed zeros and an infinite component to `NaN`. A NaN input quietens
through `sqrtss` and then propagates through each `divss`; the fixture records
the exact payloads.

**Twelve semantic mutants, all killed:**

| # | Mutation | First kill |
|---|---|---|
| 1 | sum grouped `(x*x + z*z) + y*y` | `component=0 got=bf08ee67 want=bf08ee66` |
| 2 | sum right-grouped `x*x + (y*y + z*z)` | `component=0 got=3d0196b2 want=3d0196b1` |
| 3 | bias is `FLT_MIN` instead of `FLT_TRUE_MIN` | `in=00000001,00000000,00000000 component=0 got=34000000 want=3f800000` |
| 4 | multiplies by the denominator | `in=00000001,00000000,00000000 component=0 got=00000000 want=3f800000` |
| 5 | reciprocal multiply, the `0x5E70` shape | `zero component=0 got=ffc00000 want=00000000` |
| 6 | y and z stores swapped | `in=00000000,80000000,00000000 component=1 got=00000000 want=80000000` |
| 7 | x and y stores swapped | `in=80000000,00000000,00000000 component=0 got=00000000 want=80000000` |
| 8 | returns the denominator | `zero length got=00000001 want=00000000` |
| 9 | returns the squared length | `in=40000000,00000000,00000000 length got=40800000 want=40000000` |
| 10 | z left unscaled | `in=00000000,00000000,00000001 component=2 got=00000001 want=3f800000` |
| 11 | x divided by `length + 1.0f` | `in=00000001,00000000,00000000 component=0 got=00000001 want=3f800000` |
| 12 | `1.0f` folded into the radicand | `zero length got=3f800000 want=00000000` |

**What this proves, and what it does not.** It proves the complete taken path
of the whole body, including exact sum rounding, three independent divide
roundings, the zero-vector divide, subnormal bias sensitivity, NaN payload
propagation and the dead `sqrtf` path. It does not prove the caller's spread
basis, the consumer `0x6330`, or why two normalisers with different rounding
exist; those belong to the nospread unit, not this leaf.

### Unit twenty-seven: RVA 0x15570, the bit-field appender

`0x15570` is 149 bytes, depth 1, with no callees, no writable globals and
twenty call edges across ten callers. `0x159C0` appends a C string byte by byte
and then an 8-bit zero (`0x15A02`); the CreateMove precursor `0x2F9D60` writes
a 6-bit message type with value 5 (`0x2FA2B5`) and later 8-bit fields, eight
times; `0x2E1780` does the same with a variable width three times. The other
callers are `0x159B0`, `0x8E4D0`, `0x8E4E0`, `0xB9A60`, `0xB9BA0`, `0xB9C90`
and `0xBA730`.

| RVA | Bytes | body_sha256 |
|---|---|---|
| `0x15570` | 149 | `faf7dd3748367dda517c1b727021815cb11060ea972a35ec92d44adc92ee6a9e` |

**The object.** The body reads a word buffer pointer at `+0x00`, a capacity in
bits at `+0x0C` and a current size in bits at `+0x10`. The dword at `+0x08` is
never read or written; the callers set it to a byte capacity (`0x400`) beside
the bit capacity (`0x2000`), which is consistent with a bit writer wrapping a
byte buffer, but this body proves only the three fields it touches.

**The arithmetic.** With `size` and `capacity` as 32-bit values:

```
if (count > capacity - size) return;      // unsigned compare
size += count;
word  = size_old >> 5;
bit   = size_old & 31;
rot   = rol32(value, bit);
high  = 1 << ((count - 1) & 31);
tail  = (high - 1) >> ((31 - bit) & 31);
words[word + (tail & 1)] ^= (that_word ^ rot) & tail;
head  = (high * 2 - 1) << bit;
words[word] = old_word ^ (head & (old_word ^ rot));
```

The tail write lands in the next word only when the run crosses a 32-bit
boundary; otherwise it targets the current word and is subsumed by the head
write. Every bit outside the run is preserved in both words. Because `count`
is at most 32 in every observed call, no third word is ever touched, and the
oracle asserts that only the two words at the computed index change.

**The count is not validated.** Counts 0 and above 32 do not append `count`
bits. The `(count - 1) & 31` hardware mask aliases the run to
`((count - 1) & 31) + 1` bits while the size advances by the full count. The
model reproduces that arithmetic, and the fixture carries zero-width, 33-, 63-
and 64-bit rows, but the callers use 1..32 (observed 6, 8 and 13); the
degenerate rows pin the implementation, not a caller contract.

**900 exact-bit vectors.** The fixture covers all 32 bit offsets with fourteen
widths from 1 to 32; word indices 1, 2 and 3; exact capacity fits and one-bit
short refusals at ten offsets; zero, 33, 63 and 64 widths at nine offsets; and
151 random valid states. Each row fixes the 32-word buffer pattern and records
the resulting size, the word index and the two words at that index. The probe
checks the object pointer, capacity, the untouched `+0x08` dword and the whole
object tail, all 32 buffer words, and both guard banks. The oracle additionally
checks eight GPR and ten XMM nonvolatiles, RSP balance, the pushed `rsi` slot,
the two `rbx`/`rdi` saves in the caller's shadow space at `[entry+8]` and
`[entry+0x10]`, and the guards below and above.

**Fifteen semantic mutants, all killed:**

| # | Mutation | First kill |
|---|---|---|
| 1 | rotation ignored | `size=1 cap=2 value=1 count=1 word0 got=5a5a5a58 want=5a5a5a5a` |
| 2 | rotation reversed | same row |
| 3 | exact capacity fit refused | `size=0 cap=1 value=ffffffff count=1 got=0 want=1` |
| 4 | capacity check removed | `size=0 cap=0 value=5a5a5a5a count=1 got=1 want=0` |
| 5 | size not advanced | `size=0 cap=1 value=ffffffff count=1 got=0 want=1` |
| 6 | size advanced by 32 | `got=00000020 want=00000001` |
| 7 | tail-word write dropped | `size=2 cap=21 value=80000001 count=1f word1 got=5b5b5b5b want=5b5b5b5a` |
| 8 | head-word write dropped | `size=0 cap=1 value=ffffffff count=1 word0 got=5a5a5a5a want=5a5a5a5b` |
| 9 | head mask one bit short | same row |
| 10 | tail mask one bit long | `size=0 cap=20 value=12345678 count=20 word1 got=5b5b5b5a want=5b5b5b5b` |
| 11 | word index `size >> 4` | `size=10 cap=11 value=ffffffff count=1 word0 got=5a5a5a5a want=5a5b5a5a` |
| 12 | head write without preservation | `size=0 cap=1 value=ffffffff count=1 word0 got=ffffffff want=5a5a5a5b` |
| 13 | tail word replaced, not merged | `size=1 cap=21 value=ffffffff count=20 word1 got=ffffffff want=5b5b5b5b` |
| 14 | zero-width append treated as a no-op | `size=0 cap=0 value=deadbeef count=0 word0 got=5a5a5a5a want=deadbeef` |
| 15 | mask covers one bit too many | `size=0 cap=3 value=80000001 count=3 word0 got=5a5a5a51 want=5a5a5a59` |

**What this proves, and what it does not.** It proves the whole body: the
unsigned capacity comparison, the size advance, all 32 starting offsets,
runs that end inside a word and runs that cross into the next one, bit
preservation in both words, the two-word write bound and the shadow-space
calling convention. It does not prove the callers' message grammar, who owns
or grows the buffer, what `+0x08` means, or that the buffer is a network bit
stream; those come from the call sites, not from this leaf.

**Thirty-nine functions recovered** (38 from the 316-function cheat closure,
plus the imgui-classified helper `0x1C72D0`; 35 complete, 4 fragments), across
96,009 original-byte vectors, arrays, publishes, searches, steps, distances,
records, clears, address computations, netvar reads, colour conversions,
global-state resets, target selections, vector normalisations, pathfinder
quantisations, bit-field appends, ray-record construction and two-dimensional
velocity construction plus 111 native comparisons, with **232 mutants killed**
and zero mismatches. Both unit gates are registered in
`tests/run_offline.py`.

### Unit twenty-eight: RVA 0x1BF6E0, the four-point ray initialiser

`0x1BF6E0` is 501 bytes, a leaf with no callees, no writable globals and no
embedded data. It has two call edges, both from bodies that hand the finished
record to `IEngineTrace::TraceRay` through vtable slot `+0x20`:

| Caller | Call site | Mask | Notes |
|---|---|---|---|
| `0x1BF8E0` | `0x1C0565` | `0x400B` | general hull trace |
| `0x2F4ED0` | `0x2F5287` | `0x201400B` | reads `m_vecMins` at `0x643848` and `m_vecMaxs` at `0x643858` |

`0x2F4ED0` is the one that names the semantics: the fifth argument comes from
an entity's collision bounds, so the two box vectors are mins and maxs rather
than an arbitrary pair.

| RVA | Bytes | body_sha256 |
|---|---|---|
| `0x1BF6E0` | 501 | `5ef827a7f845815d3c476da3800c9bd3f8d8dbd8902b050dbaff47607525d508` |

**The record.** The output is the `Ray_t` shape already seen in the two-point
builder `0x76D0` (unit seventeen): a 0x50-byte record with four 16-byte lanes
and two flag bytes. This body touches the twelve lane floats and `+0x48`/
`+0x49` only; `+0x0C`, `+0x1C`, `+0x2C`, `+0x3C`, `+0x40..+0x47` and
`+0x4A..+0x4F` are left as they were.

```
+0x00  start          start + centre/2
+0x10  delta          end - start
+0x20  start_offset   -(centre/2)
+0x30  extents        (maxs - mins) * 0.5
+0x48  is_ray         extents.LengthSqr() < 1e-6   (double compare)
+0x49  is_swept       delta.LengthSqr() != 0.0f
```

with `centre = maxs + mins`. The centre is negated with `mulss` by `-1.0f`
from `0x683768`, and the halves are added to the start as `centre + start`,
not `start + centre`; the two constants at `0x683220` and `0x6831F8` are `0.5f`
and the **double** `1e-6`.

**The threshold is a double.** The body converts the float radius to double
and uses `comisd`/`seta` against `1e-6`. A float `1e-6f` comparison is a
different predicate: the largest float below the double threshold is
`0x358637BD`, which is exactly `1e-6f`. Extents `(0x3A3951DD, 0x3A396866, 0)`
produce that radius, so there is a row where the double compare says ray and a
float compare says not. Mutant 3 dies on it, and it pins the constant width,
not just the magnitude.

**The sums have a chosen order.** Delta squares as `(dx*dx + dy*dy) + dz*dz`;
the radius squares y first, then x, then z: `(hy*hy + hx*hx) + hz*hz`. The
radius order is observable through the ray flag because the flag is a
threshold, not an equality. A right-grouped radius sum needs a deliberate row:
extents `(0x3A148ACE, 0x3A18BA43, 0x3A18BCFF)` give `0x358637BD` under the
original grouping and `0x358637BE` under `hy*hy + (hx*hx + hz*hz)`, one ulp
apart across the threshold. The delta sum, by contrast, is only observed
through `!= 0`; every term is a square, so no association change can turn a
non-zero sum into zero. That grouping is part of the model but has no
standalone mutant, and the plan does not claim one.

**`is_swept` has two unordered cases.** The body uses `ucomiss`, `jp` and
`jne`: unordered (NaN) counts as swept, as does any non-zero sum. A `> 0.0f`
form is false for NaN, and mutant 6 needs a NaN delta row to die. The oracle's
fixture permits one NaN per start/end pair so the NaN is internal to the sum
and does not also corrupt the stored delta lanes.

**The NaN boundary worth stating.** `mins` and `maxs` are kept free of NaNs
because the body negates the centre with `mulss` by `-1.0f`, which preserves a
qNaN's sign and payload, while portable C++ negation of a NaN compiles to
`xorps` and flips the sign. The fixture therefore reaches NaN radii from
equal-sign infinities (`inf - inf`), where the NaN is generated inside the
radius sum and never passes through the negation. That is a documented
boundary of the comparison, not a gap in the body: the record's stored fields
for such a row still have defined bytes.

**768 exact-byte vectors.** The fixture covers zero, unit, mixed-sign, huge,
tiny and infinite points; identical and distinct mins/maxs; both centres zero,
equal-sign and opposite-sign infinities; all three radius components zero,
below, at and above the threshold; exact `0x358637BD` and its neighbours; the
three radius association separators and three delta association rows; and one
NaN-per-row swept separators. Each row freezes the twelve lane words, both
flag bytes and the untouched padding. The probe checks the whole 0x50 record
against `0xCD`-filled storage, both guard banks, all four input vectors, and
the oracle checks eight GPR and ten XMM nonvolatiles, RSP balance after the
`ret`, and the `xmm6..xmm12` frame saves.

**Sixteen semantic mutants, all killed:**

| # | Mutation | First kill |
|---|---|---|
| 1 | `is_ray` inverted | `row=1 offset=48 got=00 want=01` |
| 2 | `is_ray` from the delta sum | `row=5 offset=48 got=00 want=01` |
| 3 | `is_ray` against float `1e-6f` | `row=96 offset=48 got=00 want=01` |
| 4 | `is_ray` threshold `1e-5` | `row=77 offset=48 got=01 want=00` |
| 5 | `is_swept` inverted | `row=1 offset=49 got=01 want=00` |
| 6 | `is_swept` as `> 0.0f` | `row=158 offset=49 got=00 want=01` |
| 7 | `is_swept` hard-wired true | `row=1 offset=49 got=01 want=00` |
| 8 | delta points end to start | `row=1 offset=13 got=80 want=00` |
| 9 | delta y and z swapped | `row=5 offset=16 got=a0 want=80` |
| 10 | centre is `maxs - mins` | `row=6 offset=27 got=00 want=80` |
| 11 | offset is `-extents` | `row=6 offset=27 got=00 want=80` |
| 12 | start drops the original point | `row=5 offset=02 got=00 want=80` |
| 13 | start shifted by extents | `row=13 offset=02 got=00 want=80` |
| 14 | extents not halved | `row=14 offset=36 got=80 want=00` |
| 15 | radius sum right-grouped | `row=188 offset=48 got=00 want=01` |
| 16 | x extent dropped from radius | `row=42 offset=48 got=01 want=00` |

**What this proves, and what it does not.** It proves the whole body: the four
lanes, the two flags, the double threshold and its exact boundary, the
unordered swept case, the addition orders that are observable, the untouched
padding and the calling convention. It does not prove what `is_ray` and
`is_swept` mean to `TraceRay`, whether the callers always pass ordered bounds,
or that `0x2F4ED0`'s entity fields are mins/maxs in every frame; those are
caller-contract questions, and the two call sites are recorded but not yet
recovered.

### Unit twenty-nine: RVA 0xCB90, the two-axis scaled-delta builder

`0xCB90` is 170 bytes at depth 1. Its only caller is the legit aim tick entry
`0xD100`, which calls it twice. Apart from that edge the body is a leaf: one
dependency, the MSVC `fmodf` at `0x567440` (856 bytes, SHA-256
`116e039709c91bb56b96100303f4be9b1ca5b19b4447bbd27959392a2fb1e104`), and no
writable globals or embedded data.

| RVA | Bytes | body_sha256 |
|---|---|---|
| `0xCB90` | 170 | `22a19829626f4b4364da7f9c978b66c5c54cddbb8cda52d56f69190f5b3669ab` |

**Signature.** The 12-byte output is in rcx, point a in rdx, point b in r8,
`scale_a` in xmm3 and `scale_b` as the fifth stack argument at `[entry+0x28]`.
The body returns the output pointer in rax.

```
dx    = b.x - a.x
dy    = (b.y - a.y) + 180.0f
angle = fmodf(dy, 360.0f)
if (angle < 0.0f) angle += 360.0f
out.x = scale_b != 0.0f ? -(angle - 180.0f) / scale_b : 0.0f
out.y = scale_a != 0.0f ? dx / scale_a : 0.0f
out.z = 0.0f
return out
```

**Operation order is the behaviour.** The y subtraction happens first and the
`180.0f` add second, so the two round separately. The `180.0f` centring
subtraction happens before the sign flip, which is an `xorps` with the mask at
`0x684080`; at `angle == 180.0f` the body therefore stores `-0.0f`, while the
mathematically equal `180.0f - angle` stores `+0.0f`. Mutant 6 is that
signed-zero witness. The two divisor guards compile to `ucomiss` + `jp` + `je`,
so a NaN divisor takes the divide path and both signed zeros skip it.

**Constants and dependency.** `180.0f` at `0x683650`, `360.0f` at `0x6836A0`,
and the `0x80000000` sign mask at `0x684080`. The body ignores both z inputs
and writes exactly three floats. The single call is a real `fmodf`; the oracle
executes it, asserts it was entered, and asserts the slow helpers
`0x4E0570`/`0x4E06D0` were not.

**Frame.** `push rbx; sub rsp, 0x40`, spilling xmm8 at `[rsp+0x20]` and xmm6 at
`[rsp+0x30]`, then restoring both, `pop rbx`, `ret`. The oracle checks ten GPR
and XMM nonvolatiles, the two spill slots, and RSP balance. Because `fmodf`
uses stack below the body's frame, the harness guards below fmodf's own
0xB8-byte footprint rather than below the body.

**850 exact-byte vectors.** The fixture has 196 negative-delta wrap rows, 147
exact `|delta| == 180` rows, 47 exact non-zero multiples of 360, 202 rows with
`180 < |delta| < 360`, and 58 rows at or above `1e30`. Its divisor pool
includes 83 zero divisors, 137 NaN, 98 infinity, 60 subnormal and 36 `FLT_MAX`;
84 input words are signed zeros. There are 188 deterministic randomized finite
rows plus curated association, signed-zero and tie rows. Each row freezes
`out.xyz` and the returned-pointer verdict. The probe builds a 0x10-byte record
inside `0xCD` storage and checks the whole record, including the untouched
4-byte tail, both guard banks, the returned pointer and both input vectors.

**The fmodf boundary.** Only finite `dy` is frozen. A non-finite first argument
sends `fmodf` through the loader-initialised slow helpers `0x4E0570` and
`0x4E06D0`, whose CRT state is absent from the image. This is a harness
boundary, not a model exclusion: every finite row, including exact `±180`,
`±360`, every multiple, subnormals, huge values and ties, agrees bit-for-bit
with clang's `fmodf`, and a separate 300-vector out-of-fixture randomized sweep
matched 300/300. Zero divisors skip and write `+0.0f`; NaN and infinite
divisors divide.

**Sixteen semantic mutants, all killed:**

| # | Mutation | First kill |
|---|---|---|
| 1 | wrap direction inverted | `row=1 offset=02 got=e1 want=b4` |
| 2 | negative remainder never wrapped | `row=5 offset=02 got=87 want=b4` |
| 3 | the two divisors swapped | `row=1 offset=02 got=34 want=b4` |
| 4 | negation dropped | `row=1 offset=03 got=41 want=c1` |
| 5 | delta right-associated as `b.y - (a.y - 180)` | `row=90 offset=02 got=34 want=28` |
| 6 | `180 - angle` instead of `-(angle - 180)` | `row=3 offset=03 got=00 want=80` |
| 7 | zero-divisor policy inverted for both scales | `row=1 offset=02 got=00 want=b4` |
| 8 | NaN and infinite divisors skipped | `row=229 offset=03 got=00 want=80` |
| 9 | only strictly positive divisors divide | `row=11 offset=02 got=00 want=34` |
| 10 | modulus `180.0f` | `row=1 offset=03 got=41 want=c1` |
| 11 | modulus `720.0f` | `row=2 offset=03 got=c3 want=43` |
| 12 | delta direction reversed | `row=1 offset=03 got=41 want=c1` |
| 13 | subtract a full turn instead of a half turn | `row=1 offset=03 got=41 want=c1` |
| 14 | x numerator runs from b to a | `row=1 offset=07 got=c0 want=40` |
| 15 | z stores `-0.0f` | `row=1 offset=0b got=80 want=00` |
| 16 | add a full turn instead of a half turn | `row=1 offset=03 got=41 want=c1` |

**What this proves, and what it does not.** It proves the whole body: both
rounding points, the wrap direction and amount, the delta association, the
signed-zero result of the centred angle, the full divisor policy (skip signed
zero, divide NaN and infinity), both divisor operands, the x numerator
direction, the `+0.0f` z lane, the 12-byte write bound with an untouched tail,
and the returned pointer. It does not prove what `0xD100` does with the pair,
why it calls the builder twice, or that the scales are smoothing factors; those
are caller-contract questions, and `0xD100` is not yet recovered.

### Unit thirty-one: RVA 0x192AB0, the path-cursor advance

430 bytes, depth 3, body_sha256
`28055850f44a6aa1d7ea193af996229cb8c0834f0e34d9375299b4fe7141e63c`. One of the
128..511 band's two **true leaves** -- no call, no indirect branch, no
out-edge -- which is why it was replayable on its own.

It takes no arguments and returns a byte, working entirely on the global block
based at RVA 0xB69000: a signed cursor at 0xB6A2F8, a selected byte at
0xB6942B, an enabled byte at 0xB6967B, a 0x1A0-byte record array between
0xB6B590 and 0xB6B598, and a bitfield at 0xB6B740 with a signed limit at
0xB6B758. The element count is the body's exact 64-bit sequence --
`span = end - begin`, `shifted = (int64)span >> 5`,
`product = (uint64)shifted * 0x4EC4EC4EC4EC4EC5`, `count = (int32)(uint32)product`
-- and the model reproduces that arithmetic rather than dividing, because the
truncation is observable.

**1,356 vectors, 34 of 34 mutants killed, every one with exit 1.** Each row
compares the return byte, the cursor dword, both state bytes, and the **entire**
0x2760-byte block against `before + the frozen changed-set`, so an untouched
region that moved and a changed byte that did not both fail. Both 0x100 block
guards, and the record array and bitfield with their own guards, are asserted
unwritten.

**Two places where the prose disagreed with the fixture, both resolved in the
fixture's favour.** The header's specification said the body "accepts types
< 0xC, 0x1A and > 0x1C, and rejects 0xB" -- which is self-contradictory, since
0xB is below 0xC. The fixture rejects 0xB, and the Ghidra reading agrees:
`type != 0x0B && (type == 0x1A || type <= 0x0B || type >= 0x1D)`. Separately,
both the header and the oracle docstring said the scan yields "count if there
is no such k"; the actual behaviour is that the scan returns **its own start**
when the start is already at or past the count, so a cursor past the end
advances by one and is *not* clamped. Prose written from a reading is a
hypothesis; the fixture is the measurement.

**One mutant class was deliberately not written, with the argument recorded.**
`(int64)span >> 5` and `(uint64)span >> 5` differ only in bits 59..63, which
cannot reach the low 32 bits of the product, so the two are provably
indistinguishable in the count: a mutant swapping them could not be killed by
any vector in any domain. Rather than ship an unkillable mutant or quietly
drop the concern, the sign-handling mutants target the scan bound and the
bitfield-limit comparison instead, and the reasoning sits in the validation
JSON. Cursor values below -1 are outside the frozen domain -- the oracle
asserts `idx >= -1` because the scan would otherwise read before the array --
so the model is unconstrained there and says so.

### Unit thirty-two: RVA 0x1B18A0, the angle-vector basis builder

368 bytes, depth 2. Three float degrees in, a 0x30-byte 3x4 basis matrix out.
The computation order is the body's, exactly: each angle scaled by
0.017453292f then through `sinf`/`cosf`, then twelve slots of which three are
`+0.0f` and one, slot 8, is `-s1` produced by an `xorps` sign flip. The
constants live at RVA 0x68317C and 0x684080.

**3,252 vectors, every one matching bitwise on all twelve floats**, all 48
bytes of the record including the three zero lanes, plus both 0x20 guard banks
and the immutable input record. No tolerance anywhere, and FMA contraction is
prevented at the compiler, because a contracted multiply-add is a different
function from the one the body computes. **22 of 22 mutants killed, every one
with exit 1.**

**The oracle was not complete, and three defects in it mattered.** It is worth
recording precisely what they were, because each one produced a harness that
looked like it was working:

1. `UC_X86_REG_XMM0` was never imported, so the call-injection raised
   `NameError` the first time a call site was reached.
2. `CALL_SITES` is keyed by RVA, but Unicorn hands a hook the **mapped**
   address (0x101B18E4 for an image mapped at 0x10000000), so
   `CALL_SITES.get(address)` never matched and the hook was dead code.
3. With those fixed, `uc.reg_write(UC_X86_REG_RIP, ...)` inside a
   `UC_HOOK_CODE` callback **does not redirect Unicorn 2.1.4**. It fails
   silently, the call is taken, and execution dies on the AVX body
   (`UC_ERR_INSN_INVALID` at 0x569320). The fix is `emu_stop()` plus a
   recorded resume address, driven by a restart loop.

The consequence of (2) and (3) together is the part worth remembering: with the
skip hook dead, the zero-angle rows had been "passing" only because the real
UCRT `sinf`/`cosf` happen to be emulable at zero. A fixture can be green for
reasons that have nothing to do with the thing it claims to establish.

**A surviving mutant was killed by strengthening the fixture, not by deleting
the mutant.** The re-association `s3*(s2*s1)` for slot 5 survived all 3,246
original vectors, because every pooled triple used round degree values for
which both groupings round identically -- the difference appears in roughly 6
of 300,000 random finite triples. Six explicit triples, each differing by one
ulp in `basis[5]` between the groupings, were added and the fixture re-frozen
at 3,252; the mutant now dies at row 3,247. The domain did not widen: it is
still finite angles only. Inf/NaN remain excluded because the UCRT wrappers
route those to invalid-parameter handling rather than returning, and the body
has no branch that could select them.

**One claim behind this unit is still open.** The oracle injects host
`ucrtbase.dll` results in place of the payload's own `sinf`/`cosf` wrappers,
and justifies that by citing a bit-for-bit comparison over 20,000 random finite
inputs -- "see the report". No such report was in the tree. The substitution is
what the whole unit rests on, so it is being settled separately and written to
`docs/UCRT_WRAPPER_EQUIVALENCE.md`; until that says otherwise, this unit's
evidence is conditional on an assertion rather than a measurement, and the
validation note repeats the claim only as the oracle states it.

### Tooling: a real decompiler, and the gap that is left

Three things changed about how fast this work can go, and one did not change
at all. `docs/RE_TOOLBOX.md` has the commands; this is what is worth knowing
about them.

**Ghidra now decompiles the payload against this tree's own boundaries.**
Ghidra 12.2 was already on disk and does not work here -- it requires JDK 25,
and under JDK 25 its OSGi layer dies at startup in
`Felix.handleJavaVersionChange`, which clearing the settings directory and
pre-creating the Felix cache did not fix. Ghidra 11.4.3 on the already-present
JDK 21 runs clean. The image imports as a raw blob at base 0, so a Ghidra
address **is** an RVA: the PE header's `machine`, `imagebase` and
`sizeofimage` fields are zeroed, so nothing should try to parse it as a PE.

Crucially, auto-analysis is not used to find functions.
`DecompileFromBoundaries.java` creates functions at the 1,600 recorded closure
boundaries and decompiles those, because pseudocode for a different extent
than the oracles are proved against is worse than none -- it is plausible and
wrong. The manifest records both lengths per function, and on the full pass Ghidra's
extent matched the recorded boundary for all 1,600 functions.

**That agreement was circular and establishes nothing, and the earlier claim
here that it was "the strongest corroboration Phase 0 has had" was wrong.**
The script calls `setBody(extent)` on each function before decompiling it, so
of course the reported length equals the recorded length -- Ghidra was told
the boundary rather than asked for it. The manifest's two columns can only
ever differ if `setBody` fails outright. Nothing was corroborated; the same
number was read back.

The boundaries do now have a real check, and it found genuine errors. See
**Boundaries that control flow escapes** below.

The output is in `analysis/ghidra-pseudocode/`, one file per RVA. It is a
reading aid and not evidence: both of this unit's prose-versus-fixture
disagreements above were resolved against readings, and Ghidra agreed with the
fixture only because the fixture was consulted.

**rizin was already in the tree, unused.** `tools/rz_function.py` wraps it with
the raw-x86-64-at-base-0 flags baked in, since getting those wrong
disassembles the wrong bytes silently, and it reports any disagreement between
rizin's analysis and the recorded boundary.

**Totals are now derived, not remembered.** `tools/evidence_totals.py` reads
every validation file and counts. This exists because remembered totals have
been wrong twice: once reported as 75 mutants when the files said 69, and once
as 313 because three units record their mutants under a `mutations` key and one
records them per-function. Any figure quoted in this document should come from
that tool.

The correction is worth stating rather than absorbing. The mutant total
reconciles exactly: the 266 this document recorded, plus 34 for 0x192AB0 and
22 for 0x1B18A0, plus **27 that were never counted at all** -- nine each for
the three b64 units, which record their mutants under `mutations` instead of
`mutants_killed` -- gives 349. The vector total does not reconcile as cleanly:
97,367 plus 1,356 plus 3,252 plus the three b64 units' 1,536 leaves 173
vectors between the old hand-kept figure and the derived one that nothing in
this document accounts for. That unexplained remainder is the whole argument
for deriving the number instead of carrying it forward by hand.

**What did not change: there is still no symbolic execution.** angr 10.0.5
imports, but constructing a solver from its bundled `angr.rustylib.claripy`
**segfaults** -- exit 139. The earlier note in this document that claripy was
simply missing was wrong: angr 10.x has no separate claripy package, and
installing one pulls claripy 9.3.7, downgrades z3-solver and breaks
`import angr` outright. The analysis venv was repaired after exactly that
mistake and is to be left pinned. This is the gap that matters most, because
the **12,901 unresolved indirect sites** and the **96 dispatch bodies at
213,837 bytes** are the bulk of the remaining volume and concrete replay
cannot reach them. Progress on a separate environment is in
`docs/SYMBOLIC_EXECUTION.md`.

**REA was looked at and not installed.** `morluto/rea` (MIT) is an MCP server
that drives Hopper, Ghidra, IDA or Kuna rather than analysing anything itself,
and its setup rewrites the agent's own configuration. The Ghidra decompiler it
would be driving is now wired up directly, so it adds an interface rather than
a capability.

### Boundaries that control flow escapes

`tools/check_boundaries.py` asks a question only the image's own bytes can
answer: does a recorded function branch to an address outside its recorded
extent that is not the start of some other recorded function? A branch to
another function's entry is an ordinary tail call. A branch to an address that
belongs to no function means the body continues past where the boundary says
it stops -- and every hash, fixture and model built on that boundary then
covers a prefix of the real function.

**20 of the 1,600 recorded functions fail this, across 58 branch sites, 20 of
them unconditional `jmp`** -- after a first pass said 24 across 69, which used
the closure's starts instead of the full index and so counted ordinary tail
calls as escapes. The clearest case is the UCRT `sinf` wrapper at
0x569290, recorded at 785 bytes with its extent ending at 0x5695A1: it
contains two `jmp`s to 0x5695D3 and one to 0x5695A5, both past that end. Those
are continuations of the same function, so its recorded `body_sha256` hashes
part of it. Its `cosf` sibling at 0x566ED0 (502 bytes) is wrong the same way.

**No recovered unit is affected.** Cross-checking the 20 against every RVA
that has a validation file returns the empty set, so no existing model,
fixture or kill record rests on a truncated body. That is the one piece of
luck in this finding, and it is worth stating explicitly rather than assuming.

Not all 58 sites are boundary errors, and the section below separates them.

The gate does not demand zero escapes, because these 20 are real and not yet
repaired. It compares against `priority-data/boundary-escapes.csv` and fails
when the *set* changes, so a newly broken boundary is caught while the known
ones stay visible instead of being quietly tolerated. Repairing one means
re-recording the baseline deliberately.

The way this was found is itself the lesson. It did not come from the Ghidra
pass, which was structurally incapable of finding it. It came from an agent
sent to verify an unrelated claim -- the UCRT substitution -- whose
reachability walk over the wrapper noticed the flow leaving the recorded
extent and said so instead of working around it.

### Unit thirty-three: RVA 0x6CB0, the netvar offset cache

1,067 bytes, depth 1, **51 callers**, and it was blocking eight other queued
bodies -- the single highest-value target in the queue, and the one the queue
had been silently withholding because a free-text note mentioning it made it
look recovered.

It is the process-wide memoising netvar offset lookup. It makes two virtual
calls on the caller's interface (`[vtable+0x20]`, then `[vtable+0x10]`) to
reach a recv-table object, reads a 64-bit key at `+0x18`, and returns 0 if
that key is zero or the name pointer is null. Otherwise it copies the name
into a `std::string` and, under a shared lock, hashes the pair: FNV-1a over
the key's eight little-endian bytes, FNV-1a over the name bytes, then a
boost-style combine whose **seed is the key hash** --
`((key_hash << 6) + 0x9E3779B97F4A7C15 + name_hash + (key_hash >> 2)) ^ key_hash`
-- masked with 7. It walks that bucket of a static 8-bucket `unordered_map`,
matching on key, then size, then bytes. A hit returns the node's `+0x38`
value; a miss drops the shared lock, calls the real resolver at 0x348FE0, and
emplaces a nonzero answer under the exclusive lock.

**1,928 vectors, 38 of 38 mutants killed, every one with exit 1.** Eleven
guard rows, 742 cache-hit and 1,175 cache-miss rows, all eight buckets
covered, nineteen frozen columns per row plus the resolver call count and
arguments, cache growth, inserted-node contents, the name buffer with both
0xCD guards, and all 256 recv blocks.

**The fixture was strengthened once, before the gate was first run.** The
original two-decoy prefill could not have distinguished a model that skips the
byte comparison, or one that compares a byte short. A third decoy -- same key,
same length, last byte flipped -- was added and the fixture re-frozen. That is
the right order of operations: notice what the fixture *cannot* distinguish
before trusting what it does.

**The classification was checked, not assumed.** 0x6CB0 was labelled cheat by
inference from its callers, with no direct evidence of its own. The evidence
now supports that: the STL machinery it inlines is vendored, but the body is
application logic -- a hand-written pair hash over a game-specific resolver,
reached through two virtual calls on a game interface, memoised in one
process-wide table. No CRT or STL routine has that shape.

What is honestly out of reach: the resolver at 0x348FE0 tail-jumps to
0x109D399, which is control-flow obfuscated and walks live recv tables, so it
is hooked and its result supplied per vector. The four lock thunks are
`jmp qword [IAT]` into live-process addresses outside the image. The cache
rehash is unreachable in the frozen domain (max_load_factor 1.0 over eight
buckets needs more than eight live entries). And **the first-argument register
at two call sites is not established by these bytes at all** -- the body never
sets it, so it holds whatever the preceding imported unlock left behind; that
is deliberately neither frozen nor modelled rather than invented.

### Unit thirty-four: RVA 0x7930, the world-to-screen projection

459 bytes, the 128..511 band's other **true leaf**. A world vector in RCX, a
three-float screen slot in RDX that is read as well as written, and a byte
flag in R8B. Three rows of a 4x4 matrix at RVA 0x7D49D8 and two int32 screen
dimensions at 0x7D4A5C/0x7D4A60 -- all five zero in the static image, so they
are caller state the replay supplies.

The clip `w` comes from row 3. If `|w| < 0.001f` the body only runs the
viewport map over whatever is already in the slot and returns false.
Otherwise `out[2] = w`, rows 0 and 1 are divided by `w` -- or by `-w` via
`xorps` when `w < 0`, which always returns false -- and mapped to pixels as
`sx = ((W*u)*0.5)+(W*0.5)` and `sy = (H*0.5)-((H*v)*0.5)`. With the flag set
it returns whether `sx` and `sy` lie inside `[0,W]x[0,H]`, all four edges
inclusive.

**1,400 vectors, all matching bitwise, 42 of 42 mutants killed with exit 1.**
The whole 0x200-byte buffer is compared, so a stray write fails. Path
coverage: 146 epsilon-path, 411 negative-`w`, 843 positive-`w`, 734 with the
flag set, 47 aliased.

**Those 47 aliased rows are the point of the unit.** Ghidra builds the second
matrix row from the same `param_1[...]` values used earlier -- it assumes no
aliasing. The instruction stream re-reads `[rcx]`, `[rcx+4]` and `[rcx+8]` at
0x79C4/0x79D0/0x79DD, which is *after* `movss [rdx], xmm3` at 0x79B8. When the
caller passes overlapping buffers the re-read is observable, and the mutant
that caches the entry read dies only on those rows. A decompiler's
alias-freedom assumption is a reading, and here the bytes contradict it.

Two further nuances the fixture does not arbitrate: Ghidra's flattened
`A*u*0.5 + A*0.5` hides an association the bytes fix as `((W*u)*0.5)+(W*0.5)`;
and it renders the epsilon continue-edge as `eps <= |w|`, whereas `ja` after
`comiss` also continues on unordered. No NaN row is frozen -- Unicorn's NaN
payload selection is not x86's -- so the unordered arm is modelled faithfully
but unverified, and that is stated rather than glossed. Infinities are
deterministic and are kept, including rows that overflow to inf. The
`0 <= w` edge carries no mutant because `w == 0` is swallowed by the epsilon
test before the sign test is reached, making `0 <= w` and `0 < w`
indistinguishable over the whole domain; the argument is recorded instead of a
surviving mutant being tolerated.

### The closure is incomplete, and 1,279 indirect sites were resolvable all along

This correction cost nothing to find once the right question was asked, and it
changes the scope of the program.

An agent sent to get symbolic execution working reported, after a great deal
of careful work, that **no** fixed-slot indirect site targets code inside the
payload: it read all 3,482 `[rip+disp]` slots out of the static image and found
3,014 pointing outside the image and 468 zero, none inside. It concluded that
the dispatch problem is structurally unreachable statically, and that
conclusion was passed on.

The measurement compared raw pointer values against the image *size*. But this
image is a dump of a module that was already loaded and relocated, so a slot
does not hold an RVA -- it holds the absolute address the loader wrote. A
pointer to **this module's own code** therefore looks exactly as out-of-range
as a pointer into kernel32. The module's load base is known and recorded in
this tree beside the oracle DLL's hash: 0x1E5DCC00000. Subtract it.

`tools/resolve_indirect.py` does that, and the result is not marginal:

- **1,279 of the 3,482 sites rebase to a valid in-image RVA.**
- **All 1,279 land exactly on a recorded function start.**
- 468 slots are zero, unresolved at dump time.
- 1,735 point into other modules, clustered at other load bases
  (0x1E5D2000000 with 1,288, 0x1E5D8000000 with 319, 0x1E5A5000000 with 107),
  and those genuinely cannot be recovered from this file.

The 1,279-for-1,279 hit rate is what settles it. Only **0.0858%** of addresses
in this image are a recorded function start -- 15,648 starts across 18,227,200
bytes -- so landing on one by chance has probability 0.000858, and landing on
one 1,279 times running does not happen. The rebasing is correct.

The yield concentrates: 1,279 call sites across **393 distinct caller
functions** reach only **23 distinct targets**. Most of that is thunking --
0x4C58E0 alone takes 781 of the sites and is a five-byte `jmp`. But two
targets are classified **cheat** and unrecovered, 0x31FC20 (8,006 bytes, 7
sites) and 0x31E550 (4,958 bytes, 1 site), and **14 of the 23 are not in the
closure at all.**

The closure was built from direct call edges only, so a function reached
*exclusively* through a fixed indirect slot was never in it. The recorded
closure of 1,600 functions is the closure under direct calls, not the closure.

**But the practical effect of that was measured before being claimed, and it
is almost nothing.** Rebuilding the transitive closure from the same 27
labelled entry points with all 1,279 resolved edges folded in gives **1,601
functions** -- one more than before, 0x56AEE0, two bytes long. An earlier
version of this section said these edges "will grow the schedulable surface";
that was an assumption, and the measurement contradicts it.

The reason is the same disjointness noted below: **384 of the 393 resolved
callers are not in the closure at all.** The edges are real and correctly
derived, but they mostly connect functions outside the reachable set to other
functions outside it, so they do not extend reachability from the entry
points. Maximum depth is unchanged at 18.

What the edges *are* good for is call-site counts on targets already known.
Two of the 23 are unrecovered cheat functions -- 0x31FC20 (8,006 bytes, 7
sites) and 0x31E550 (4,958 bytes, 1 site) -- and those sites were invisible to
the direct call graph, so both were understated as scheduling targets. That is
a smaller prize than a bigger closure, and it is the one actually on offer.

Two process notes worth keeping. First, the agent's broader conclusion
survives: there are **zero jump-table-shaped sites** in this image -- the one
pattern a solver cracks outright -- and the majority of indirect targets are
in other modules, so symbolic execution is still not the tool that opens the
remaining 9,419 sites. It was right about the shape of the problem and wrong
about a measurement, and both halves had to be checked separately. Second, the
same agent reported that its Ghidra pass "confirms" a boundary, and another
reported Ghidra "agrees with 1067" for 0x6CB0. Neither is evidence: the
decompilation script sets each function's body to the recorded extent. The
independent check is `tools/check_boundaries.py`, and it does clear 0x6CB0 --
that function is not among the 20 whose control flow escapes its boundary.

`tools/resolve_indirect.py --check` is registered as a gate against the frozen
count of 1,279, and the edges are in `priority-data/resolved-indirect.csv`.

### What actually blocks the band now, measured

Recovering 0x6CB0 flattened the hub problem. Before it, one function blocked
eight queued bodies; now **no function in the 128..511 band blocks more than
two**, and the band's whole hub list is 23 callees with a maximum of 2 each.
There is no longer a single high-leverage recovery target in this band.

So the queue was asked what *is* blocking it. Of the band's 74 candidates:

| state | count |
| --- | --- |
| ready to replay (no unresolved callee at all) | 15 |
| blocked **only** by unclassified callees | 21 |
| still blocked by unrecovered cheat code | 19 |
| dispatch, i.e. an indirect exit of its own | 19 |

The 21 is the interesting number. Those bodies are not waiting on recovery
work at all -- they are waiting on **classification** work, which is far
cheaper. 34 distinct callees do that blocking, every one of them already in
the closure and merely classified `unknown`; three of them (0x10E680,
0x110080, 0x110120, each 150-200 bytes) block four bodies apiece, and one,
0x4A0748, is a five-byte thunk. Classifying those 34 would move 21 bodies to
ready, which is more schedulable work than any single recovery would release.

**And a negative result that saves the obvious next move.** The natural idea
is to feed the 1,279 newly resolved indirect edges into the classifier's
caller inference, on the theory that more callers mean more inferred labels.
Measured, it does nothing for this problem: of the 270 `unknown` closure
functions, **zero** are a resolved target and **zero** are a resolved caller,
and 384 of the 393 resolved callers are not in the closure at all. The
resolved edges and the classification gap are disjoint -- the edges grow the
graph *outward*, past the closure boundary, while the unknowns sit inside it.
Those 34 callees need evidence-based classification -- signatures, literals,
library matching -- not graph inference.

### How wrong the boundaries are: decided, after two corrections

This took three passes to get right, and both wrong answers are worth keeping
because they were wrong in instructive ways.

**Correction one: the count was inflated.** The first check used the closure's
1,600 function starts as its "is this a known function" set, so an ordinary
tail call to an *indexed but non-closure* function counted as an escape. With
the full 15,648-start index, the real figure is **20 of 1,600 functions
across 58 branch sites**, not 24 across 69. The two 22-byte entries that
looked most alarming (`0x566180`, `0x566610`, apparently escaping by 19 KB)
were exactly this: stubs tail-calling an indexed function. They are fine.

**Correction two: the extent walk gave upper bounds, not sizes.** Following
both arms of every conditional from each entry produced numbers like
"`0x569290` recorded 785, flow reaches 6,268". That walk stops only at a `jmp`
to a known start, so a branch into an unrecorded neighbour looks identical to
more of the same function. The deltas were real but uninterpretable.

**What settles it is where the escaping branches land, plus one measurement of
the index itself.** Of the 58 sites:

| lands in | sites |
| --- | --- |
| a gap owned by no indexed function | 51 |
| inside *another* indexed function's body | 3 |
| outside the image entirely (decode noise) | 4 |

And of those 51, **41 land within 64 bytes of the function's own recorded
end** -- several at **+0**, others at +5, +6, +10. A branch landing zero bytes
past the end is not ambiguous: execution continues there, and the recorded
boundary stops one instruction early.

The "unrecorded neighbour" escape hatch is also closed, by measurement rather
than assumption. Scanning the whole image for the MSVC pattern of alignment
padding (`CC`/`90`/zero runs) followed by a plausible x64 prologue yields
9,578 candidate starts, of which **only 3 are not already indexed**, and
**none** of them sits just past an escaping function's end. The function-start
index is essentially complete, so the gaps these branches land in are not
other functions. They are the rest of these functions.

So: **the recorded boundary is genuinely short for most of the 20**, and the
clearest case stays `0x569290` -- two `jmp`s to 0x5695D3 and one to 0x5695A5
against a recorded end of 0x5695A1, which is why its `body_sha256` hashes a
prefix. Its `cosf` sibling `0x566ED0` is the same shape.

Two smaller findings fall out. The **3 sites landing inside another indexed
body** are a different defect entirely -- `0x1BA350` branches to +44 inside
`0x1BA690`, `0x2F9D60` to +11 inside `0x2FAC10`, `0x4E9B64` to +63 inside
`0x4E9C60`. Measured, the pairs do **not** overlap: they are adjacent records
separated by 4, 25 and 15 bytes of alignment padding respectively. So a
function's code branches into its *neighbour's* recorded body, which means
either the pair is one function split into two records, or the second
record's start is really a mid-function label. The 4-byte gap on the first
pair makes "one function of 828 + 4 + 6,050 bytes" the likelier reading
there. Either way one of the two records is wrong, and an earlier phrasing
here called this an overlap, which the measurement does not support. And all **4 out-of-image targets belong
to `0x2FDE50`**, the function whose Capstone sweep truncation is already
documented earlier in this plan; a target of 0x3281EB2C in an 18 MB image is
decode desync over embedded data, not a branch.

**No recovered unit is among the 20**, so nothing proved so far rests on a
truncated body. `tools/check_boundaries.py --check` holds the set frozen
against `priority-data/boundary-escapes.csv` so it cannot quietly grow, and
repairing one means re-recording the baseline deliberately.

### Triaging the 34 blocking unknowns, and what it actually unblocks

All 34 were examined. `priority-data/unknown-triage-candidates.csv` holds one
row each with a proposed label, a confidence and the specific evidence;
`docs/UNKNOWN_TRIAGE.md` has the reasoning function by function. The split:

| label | high | medium | low |
| --- | --- | --- | --- |
| runtime | 25 | 1 | - |
| cheat | 3 | 4 | - |
| unknown | - | - | 1 |

Four families account for most of it, and a family shares one label and one
body of evidence:

- **`std::vector` internals over a 0x40-byte two-string element** --
  0x10E680, 0x110080, 0x110120, identified by MSVC's inlined `_Deallocate`
  big-allocation check (0xFFF threshold, 0x1F back-shift, `[p-8]` header,
  `_invoke_watson` then `int 3`). These three block the same four bodies.
- **`basic_filebuf<char>`** -- 0x87DC0, 0x87F10, 0x87FE0. The decisive link is
  that 0x87F10 calls 0x4CC030, which `functions-index.csv` already *names*
  `_get_stream_buffer_pointers`, a UCRT entry point whose only caller anywhere
  is `basic_filebuf::_Init`; the member offsets then fall out exactly.
- **`std::sort` internals** over the same element as the first family --
  0x347890, 0x347B00, 0x347D80, 0x347F80, all called only from 0x347180, with
  0x347F80 recognisable as `_Partition_by_median_guess_unchecked` by its
  `!comp(a,b) && !comp(b,a)` three-way partition.
- **The rest of the MSVC iostream/string surface** -- shared provenance but
  not one label.

**The estimate of 21 unblocked bodies was wrong; it is 14.** The queue's own
rules say so: `blocking_callees` treats a `cheat` label as a blocker, and
`ready` additionally requires no indirect exit of the body's own. So of the 21
bodies waiting only on labels, 14 become ready (the band goes 15 ready to 29),
4 lose their unknown column but stay deferred as dispatch thunks, and 3 gain a
*named* cheat blocker -- they move from waiting on a label to waiting on a
recovery. That is still the cheapest schedulable work available, but it is 14.

**The 25 high-confidence `runtime` rows were promoted into
`priority-data/vendored-triage.csv`, taking it from 55 rows to 80**, after two
of them were spot-checked independently rather than taken on report. 0x87F10
does call 0x4CC030, and `functions-index.csv` does name that
`_get_stream_buffer_pointers` -- both confirmed from the call graph and the
index. And 0x110080's pseudocode carries the MSVC `_Deallocate` idiom exactly
as claimed: `0xfff <` on an element count multiplied by `0x40`, a `[p-8]`
header read, and a `0x1f <` back-shift check. The medium-confidence rows, the
seven `cheat` proposals and the one `unknown` were **not** promoted: a wrongly
vendored function is dropped from recovery for good, so promotion is held to
the bar the original 55 rows were held to.

The measured effect, which beat the prediction in substance:

| | before | after |
| --- | --- | --- |
| band candidates | 74 | **64** |
| ready to replay | 15 | **25** |
| waiting only on a label | 21 | **3** |
| blocked by unrecovered cheat code | 19 | 18 |
| dispatch, deferred | 19 | 18 |
| closure `unknown` | 270 | 248 |
| whole 128-and-above queue | 151 | 139 |

The estimate was "14 newly ready, band 15 to 29". The actual band went 15 to
25 ready, and the reason the arithmetic differs is better than the estimate:
**10 of the bodies that had been waiting on a label were themselves among the
25 triaged**, so they left the queue entirely rather than becoming ready. They
never needed recovering. The "waiting only on a label" pile is now 3, and those three are not really
waiting on a label either. 0x98C0 waits on 0x5F00 and 0x9740, 0x2FA00 on
0x2F420, and 0x57020 on 0x572C0 -- every one of which the triage proposed as
**cheat**, not runtime. Only the runtime rows were promoted, because a
vendored-code manifest is the wrong home for a cheat label and this pipeline
has no cheat-triage file; the classifier derives `cheat` from evidence in the
body. So the queue still shows them as unclassified while the triage already
considers them application code. In substance those three bodies are waiting
on *recovery* of four functions -- 0x5F00 (273 B), 0x9740 (371 B), 0x2F420
(726 B) and 0x572C0 -- which makes them recovery targets, not classification
targets. Giving the classifier a way to read an evidenced `cheat` label is the
outstanding pipeline gap.

One row was left `unknown` on purpose: 0x55ED0, a 49-byte `/Od` tail call
through the import slot at 0x7EA388, indistinguishable between an application
wrapper and a header-only binding library. It blocks no row that lacks another
blocker, so honesty costs nothing there. And two notes worth carrying: the MD5
pair at 0x929A0/0x931C0 (RFC 1321 constants) and the mt19937 at 0x12200 are
vendored *third-party source*, so they can never FLIRT against the MSVC Build
Tools libraries no matter how much signature work is done.

### The exact-length FLIRT rule is necessary but not sufficient

This triage produced a concrete counterexample to a rule this document relies
on. 0x57130 is 11 bytes:

    mov qword [rsp+8], rcx
    mov rax, qword [rsp+8]
    ret

It returns its argument. `priority-data/crt-flirt-matches.csv` matches it to
`_Max_limit<__int64>` with `flirt_length` 11 against `body_bytes` 11 --
**exact length agreement** -- and `_Max_limit` returns a constant. Same length,
different function. The length rule cut the match count from 9,258 to 1,597
and remains essential, but it does not make a match sound.

So the whole match table was audited rather than trusted. Of its 1,816 rows,
every one agrees on length, **418 are under 16 bytes**, and **922 match more
than one library symbol** -- one 4-byte body matches 356 candidates, which
identifies nothing.

**The closure's existing labels, though, hold up, and that is worth stating as
plainly as the problem was.** Of 601 `runtime` classifications in the closure,
519 rest on a FLIRT match. Splitting those by the two risk factors:

| | count |
| --- | --- |
| short (under 16 bytes) with a unique symbol | 3 |
| ambiguous (16+ bytes, several candidate symbols) | 124 |
| both short and ambiguous | 0 |

Ambiguity among several *library* symbols does not threaten the only decision
the classifier makes -- runtime or application -- it just means the recorded
name is arbitrary among equals. And the three short ones are
`__acrt_fenv_get_common_round_control` (9 B), `__crt_debugger_hook` (11 B) and
`__acrt_fenv_get_fp_status_word_from_exception_code` (11 B), each with a single
candidate, all in the CRT address region. None is a 0x57130-style trap.

The lesson is therefore about *new* decisions, not old ones: the match table
contains 418 sub-16-byte entries that will happily name a function, and
anything scheduled out of recovery on the strength of one of those needs the
body read first. 0x57130 was caught precisely because someone read it.

### The queue was mostly inference, and now says so

Closing the cheat-label gap exposed something larger than the gap.

`tools/classify_closure.py` now reads `priority-data/application-triage.csv`
with **top precedence -- ahead of a FLIRT match** -- because a read body beats
a signature, which is exactly the 0x57130 lesson. Three high-confidence
`cheat` rows went in: 0x2F420 (726 B), 0x57A60 (769 B) and 0x9740 (371 B). The
four medium-confidence proposals were held back, as the medium `runtime` ones
were.

Three evidenced rows then grew the queues out of all proportion: the sub-128
queue went **24 to 43**, the 128-and-above queue **139 to 155**, and closure
`unknown` fell 248 to 220. Band and caller inference did that, not evidence --
three anchors flipped whole address bands.

So the queue was asked to separate the two, and the answer reframes the
schedule:

| queue | candidates | by evidence | by inference only |
| --- | --- | --- | --- |
| sub-128 | 43 | **0** | 43 |
| 128 and above | 155 | 69 | 86 |
| provable shape, 128+ | 61 | **16** | 45 |

**The entire sub-128 queue is inference. Not one function under 128 bytes is
classified cheat by evidence.** The earlier conclusion that "Phase 1 is
finished" was therefore right in substance, and the 43 candidates that now
appear there are not a reopening of it.

**And the real evidence-backed provable surface is 16 functions, not 61.**
That is the number to schedule from, and `tools/phase1_queue.py` now prints
both lines on every run so the distinction cannot be lost again.

The counterexample that makes this concrete is already in the queue. 0x57130 is
11 bytes that return their argument -- a `std::move` materialisation at `/Od`,
and the function whose FLIRT match to `_Max_limit<__int64>` at exact length
agreement is false. It carries no evidence either way, and band-plus-caller
inference labels it `cheat`, so it sits in the sub-128 queue with 49 call
sites looking like an attractive target. A careful reading says it is vendored.
`tools/infer_closure_classes.py` prints "Inference is not evidence" at the end
of every run; this is what that warning is for.

The workflow this implies is the one the recent recoveries actually followed:
inference **proposes** a target, reading the body **confirms** it, and only
then is it scheduled. 0x6CB0 was an inferred label whose recovery began by
establishing from the body that it really is application logic -- a
hand-written pair hash over a game-specific resolver, reached through two
virtual calls on a game interface. That order is not optional.

### Unit thirty-five: RVA 0x1B1B90, the weapon-ready predicate

162 bytes, depth 2, float-shaped, five call sites.
`(weapon, player, double interval) -> bool`. It returns false on a null
player, on an unresolvable `m_iClip1` offset, or on an empty clip. Otherwise it
reads `m_nTickBase` from the player and `m_flNextPrimaryAttack` from the
weapon, forms `product = (double)tick * interval` with one `cvtdq2pd` and one
`mulsd`, and returns `!(attack > product)` via `comisd` / `setbe`.

**2,600 vectors matched bitwise, 31 of 31 mutants killed with exit 1.** Both
64-bit `comisd` operands are compared bitwise, never with a tolerance, and
both 0x200-byte argument objects are re-checked unmodified.

The replay is the notable part: the whole image is mapped and **the real
1,067-byte 0x6CB0 netvar lookup executes three times per vector** -- 7,800
real lookups -- with the real `std::string` constructor, memcpy, memcmp and
`unordered_map::emplace` all running as original bytes. Nothing is stubbed;
only the boundaries unit thirty-three already established are hooked.

Two Ghidra disagreements, the fixture winning both. Ghidra's tail
`return dVar3 <= (double)iVar2 * param_3` yields **false** for an unordered
compare, but the bytes are `comisd` + `setbe`, so AL is CF|ZF and a NaN
`m_flNextPrimaryAttack` returns **true** -- the mutant that *is* Ghidra's
reading dies on the frozen NaN rows. And Ghidra types the attack-time load as
a double, which the bytes confirm (`movsd`, 64-bit) even though the netvar is
a 32-bit float in the game's recv tables.

NaN handling is split deliberately: rows whose `product` would be NaN are
excluded, because that value is a real `mulsd` result and Unicorn's payload
selection would be in play. NaN *attack* values are **kept** -- quiet,
signalling, both signs, with payloads -- because XMM1 is reached by a plain
64-bit load with no arithmetic, so no payload is ever selected and the value
only picks the unordered arm. Those rows are what kill two mutants.

One note on this document: the Phase 2 list above annotates 0x1B1B90 with
"ragebot entry", meaning the labelled entry that *reaches* it. The recovery
settles the direction concretely -- 0x1BD0C0 calls it three times, not the
reverse.

### Unit thirty-six: RVA 0x56F80, the app registry lookup

151 bytes, 31 call sites -- the most-called ready body in the band. It looks a
key up in the process-wide `std::map<std::string, std::uint64_t>` whose
`_Tree` lives at 0xB69500, returning the mapped qword or zero when absent. It
calls `find`, compares the iterator against `end()`, and only on a hit calls
`operator[]`, which repeats the identical lower-bound descent -- **so a hit
walks the tree twice**. On both arms it runs the caller's key string through
`_Tidy_deallocate`, freeing its heap block, so the call consumes its argument.

**3,740 vectors, all matched, 49 of 49 mutants killed with exit 1.** Two
mutants had to be repaired before they could die -- one was never implemented
and compiled identically to green, one failed `-Werror` -- which is worth
recording because an unimplemented mutant is indistinguishable from a passing
one unless someone checks that it actually differs.

**Its classification was established from the bytes before any recovery
began**, which is the discipline the previous unit's failure demands. The
argument for application code: it names its container by absolute address,
`lea rcx, [0xB69500]`, three separate times, and a `std::map` member receives
its container as `this` and can never hard-code an instance. Every
standard-library member it touches is a *callee* (find 0x36210, end 0xE880,
iterator `==` 0xE860, `operator[]` 0x611A0, `string::compare` 0x2E140,
`_Tidy_deallocate` 0x10CE0). 0xB69500 has exactly eight displacement sites in
the whole code area -- a CRT dynamic initialiser, a teardown, and a handful of
app accessors -- paired with 0xB69470, the bank already triaged as an
app-owned registry. The key is a by-value `std::string` that the callee
destroys, which no library member does to its caller's argument. And the
policy is hand-written: a missing key returns 0 rather than inserting or
throwing, reached by walking the tree twice.

This document's label for it, **"rage spread", is wrong**: there is nothing
angular or floating-point in this body.

### Unit thirty-seven: RVA 0x3B850 -- and the scope error that scheduled it

277 bytes. It is MSVC's
`std::basic_ios<char, char_traits<char>>::init(basic_streambuf<char>*, bool)`.

**That is the compiler's standard library, which this project explicitly does
not hand-recover**, and it was scheduled, worked and proved before anyone
noticed. 1,600 vectors, 53 of 53 mutants killed with exit 1, the real
`ios_base::clear`, `_Addstd`, the `_Lockit` pair and
`_Iostream_error_category` executing as original bytes. The proof is sound.
The target was wrong, and the mistake was mine, not the agent's: I launched
the recovery without checking the provenance of its `cheat` label.

**The root cause is a classifier defect, and it is now fixed.** 0x3B850 was
labelled `cheat` **by evidence** -- the literal `"ios_base::badbit set"`. That
string is an MSVC `<ios>` exception message, and
`tools/classify_closure.py` already listed it in `RUNTIME_LITERALS`; but the
cheat-literal test ran *first*, and the cheat literal set also contains it, so
the runtime test was never reached. **Eleven closure functions carried that one
string as their entire cheat evidence**: 0x35AF0, 0x37340, 0x37980, 0x39B30,
0x3B6B0, 0x3B850, 0x857E0, 0x87A20, 0x87BD0, 0xCF900, 0xD2C80. Two of them,
0x857E0 (152 B, 15 call sites) and 0xCF900 (152 B, 12 sites), were sitting in
the band queue as `ready` candidates -- more standard library about to be
scheduled.

The fix is a `VENDORED_MESSAGES` tuple of unambiguous library exception
strings that now **outranks the cheat-literal test**, on the principle that a
standard-library message is library evidence no matter which literal set also
contains it. Loose markers like `"locale"` stay in `RUNTIME_LITERALS`, where a
cheat literal can still outrank them. All eleven now classify `runtime` with
the evidence `library message ios_base::badbit set`, and closure `runtime`
went 626 to 638.

**The unit also mapped the family, which removed two more false targets.**
0x3B6B0 (175 B) is `basic_ostream<char>::flush`, carrying byte-for-byte the
same setstate tail -- the same `(state & 0x13) | 4`, the same `state & _Except`
test, the same three message strings, the same `error_code(1, 0x6FAA40)`. And
0x3B770 (213 B) is the `basic_streambuf<char>` constructor (vtable 0x591218),
carrying byte-for-byte the same locale creation. 0x3B770 had no literal
evidence at all, so it is now a hash-pinned row in `vendored-triage.csv`,
taking that file to 81. All three were "cheat hubs" blocking queued bodies.

Two details from the recovery worth keeping on their own merits. A mutation
**survived and was not deleted**: replacing the setstate mask 0x13 with
`ios_base`'s own `_Statmask` 0x17 cannot change any result, because
`0x13 ^ 0x17 == 0x04` and bit 2 is exactly the badbit the next instruction ORs
in unconditionally -- so it was proved equivalent, recorded in the validation
JSON, and replaced by two mask mutants that *do* distinguish (0x12 drops
eofbit retention, 0x03 drops `_Hardfail`), pinning every bit except the one the
body overwrites. And the body's throw tail at 0x3B8DC..0x3B965 is
**unreachable in ordinary use** -- the body's own `_Except = 0` means
`_Mystate` can only become 4 and `4 & 0 == 0` -- so the oracle reaches it only
through the `widen` boundary, the one callee handed `this`, whose hook may
write `_Mystate`/`_Except` back. Without that, fourteen mutants would have
survived for lack of a path rather than lack of an input, which is a failure
mode worth naming: a mutant that cannot be reached looks exactly like a mutant
that cannot be killed.

What the episode costs, stated plainly: roughly half an hour of wall clock and
a quarter of a million tokens spent proving the standard library, against
eleven false labels removed, two more targets removed by the family analysis,
a classifier defect fixed, and the strongest possible argument for the rule
the next unit then followed -- establish what a function *is* from its bytes
before scheduling it.

### A pre-flight check, and what it found waiting in the queue

`tools/preflight_target.py` answers, in one command, the questions that were
all answerable before 0x3B850 was scheduled and none of which were asked:

    python tools/preflight_target.py 0x56f80
    python tools/preflight_target.py --ready --queue priority-data/phase2-queue.csv

It reports where a `cheat` label came from (evidence or inference), whether the
body **references** a standard-library exception message, whether a FLIRT match
is too short or too ambiguous to trust, whether the function is already
triaged, whether near-identical twins exist, and whether every one of its
callees is vendored.

Two of those checks needed a second attempt, which is worth recording because
both are the same class of error as the one the tool is for:

- The library-message check first scanned only the **body bytes**, and so did
  not fire on 0x3B850 at all. The string `ios_base::badbit set` is not in that
  function's bytes -- it sits in `.rdata` and the body loads its address with
  `lea reg, [rip+disp]`. Reading only the body reproduced the original mistake
  inside the tool meant to prevent it. It now resolves references through the
  classifier's own extraction, and fires on 0x3B850 with all three `ios_base`
  messages.
- "All callees vendored" started as a note and is now a **concern**, because
  that is the shape of a library entry point wrapping library internals.

**Screening the 29 ready candidates flagged 26 of them.** The three with no
cheap objection are the only ones that should have been scheduled, and all
three are unmistakable application code by their own literals:

| rva | bytes | evidence |
| --- | --- | --- |
| `0x19DE0` | 1,728 | `esp_player_friend_color`, `esp_player_priority_color` |
| `0x1A55B0` | 299 | `misc_pathfinder_quantize_movement` |
| `0x2A6B40` | 229 | `friend`, `natural`, `priority` |

**Among the 26 was another whole family of standard-library code.** 0x347180
(268 B) has exactly four direct callees -- 0x347890, 0x347B00, 0x347D80 and
0x347F80 -- every one independently triaged as a `std::sort` internal, and it
carries no literal of its own. It is `std::sort`, and it is now a hash-pinned
triage row, taking `vendored-triage.csv` to 82.

Behind it sat four more queue entries of 379 bytes each: 0x347290, 0x347410,
0x347590 and 0x347710, all called only from 0x340590 and all calling the same
set -- the string constructor at 0xCA90 plus the three `std::vector` internals
already triaged. Byte comparison settles their relationship:
**0x347290, 0x347410 and 0x347710 are 94.5% identical, differing in 21 bytes
at displacement and immediate offsets** -- one routine instantiated three
times, filling four queue slots. 0x347590 is a different body of the same
size (12.4% identical), so the clone set is three, not four.

Those three were deliberately **not** triaged. Their callees are library
internals, but an application function that builds a vector of strings looks
exactly the same from the outside, and triaging on that alone would be the
opposite error -- dropping application code for good. The clone finding is in
the tool instead, where it is useful either way: recover one and the other two
should follow.

So the running tally of false targets this screening removed or flagged: 11
from the `ios_base` literal, 2 more from the 0x3B850 family analysis, 1
`std::sort` entry, and 3 clones reduced to one unit of work. The queue's
`ready` count moved 29 to 24 purely by deleting work that should never have
been there.

### Vendored triage: what is not hand-recovered, and why

The queue generator ranks bodies by shape, not provenance, so it keeps
proposing MSVC template instantiations. `priority-data/vendored-triage.csv`
now freezes 54 of them with a family, an evidence string, the exact body length
and a body SHA-256, and `tools/check_vendored_triage.py --check` re-hashes every
row against the pinned image:

| Family group | Bodies | RVAs |
|---|---|---|
| `std::string` ctor/copy/move/substr/compare/relocation | 8 | `0x35A60`, `0x5F9F0`, `0x36AE0`, `0x36450`, `0x120E0`, `0x3B970`, `0x3B9F0`, `0x1B1050` |
| `std::vector` emplace/push_back/bounds/destroy-range | 8 | `0x367A0`, `0x36990`, `0x1E8B0`, `0x368F0`, `0x36910`, `0x36940`, `0x36400`, `0x38200` |
| typed descriptor (`bool`/`int`) | 2 | `0x3483C0`, `0x348410` |
| `unordered_map` find (FNV-1a) | 4 | `0x1E9A0`, `0x1E980`, `0xCF5D0`, `0xCF610` |
| hash bucket lookup/probe | 2 | `0x1B7D00`, `0x1B7D60` |
| deallocation helper | 2 | `0x11830`, `0x877E0` |
| printf wrapper | 2 | `0x153F0`, `0x15450` |
| ILT thunk | 1 | `0x193E0` |
| throw stub / error-code ctor / copy ctor / destructor | 6 | `0x15010`, `0x153C0`, `0x2F1B0`, `0x96C0`, `0x19380`, `0x193A0` |
| map clear / list init / list node teardown | 4 | `0x1AD980`, `0x1AD9F0`, `0x607E0`, `0x36A50` |
| uninitialized copy / copy-n | 2 | `0x38240`, `0x1B02F0` |
| iostream / streambuf destructor | 2 | `0x80DA0`, `0x86680` |
| filesystem report / format dispatch | 5 | `0x7C0C0`, `0x7C1B0`, `0x7C220`, `0x2F280`, `0x27CD20` |
| exception runtime / compare | 6 | `0x1AEA50`, `0x1AEAB0`, `0x2A6940`, `0x2A6A00`, `0x2A6A40`, `0x2A6B00` |

The evidence is structural, not guessed: the string bodies test the MSVC SSO
capacity at `+0x18` against `0xF` and reset it on move; the vector bodies add
`0x30`/`0x18`/`8` to the end pointer and tail-call the matching `_Reallocate`
grow helper, while the bounds and destroy-range bodies use the `0x100` element
bound, the `0x100`/`0x1B0` strides and the shared destructor `0x10CE0`; the two
descriptor builders call a string constructor and copy the literals `"bool"`
(`0x663B1C`) and `"int"` (`0x663B34`); the map lookups each call an FNV-1a
hash body and return the mapped slot; the deallocation pair uses the
`0x27`/`0x1F` size-class idiom and `_invoke_watson`; `0x193E0` is a prologue
followed by a jump outside its own extent to `0xE7350F`.

The larger families are equally structural. The two bucket probes compare an
index against `0x81`, scale by `0x28`, mask into the table at `+0x38` and read
the count at `+0x50`, with the `0x15010` out-of-range throw; the tree clears
walk nodes until the `+0x19` sentinel byte and release each one through
`0x49C290`, which is a five-byte thunk to the allocator `0x12E250` (the FLIRT
name on that thunk is a short-fragment false positive, so the family rests on
the tree layout, not the name). The iostream chain stores the filebuf vtable,
detaches the buffer, optionally calls `0x87FE0` and tail-calls `0x37780`; the
filesystem helpers map `io_errc`, format a message and call
`_CxxThrowException`; the exception helpers compare the catch object's type
through `0x49F6C0` and either store a `setne` byte or call `0x4D040`.

This changes the queue arithmetic without changing the queue schema: of the 54
provable candidates left, all 54 are out of scope for hand recovery, leaving no
genuine queue candidate. It does not claim the bodies are dead code; a
`std::map` used by a feature is still behaviour. It claims only that recovering
the compiler's template implementation would prove the header library, not the
payload, and that FLIRT/structural evidence beats pattern-guessing.

Hand-recovering these is not on the critical path, but a non-pattern sweep is:
compile a reference program against the same MSVC 14.44 STL headers and diff
the instantiations. That would turn each family row into a byte-level
correspondence. Until then the hashes are the proof that the triaged bytes did
not move.

### Unit thirty-eight: RVA 0x1A55B0, the pathfinder movement quantisation gate

`0x1A55B0` is 299 bytes and answers one question: when the boolean config key
`misc_pathfinder_quantize_movement` is set, snap two adjacent floats of the
caller's object to the pathfinder's five-level grid. The grid is the leaf unit
twenty-five already recovered at `0x1A5520`, and this model calls that function
rather than re-deriving it, so the two units compose instead of duplicating.

| RVA | Bytes | body_sha256 |
|---|---|---|
| `0x1A55B0` | 299 | `9f64e50d3d858a811fdefb4ece9684d1f229955da25b0de84290e24fc757acd8` |

The body builds a 33-byte key on the stack -- SSO is bypassed because 33 > 15,
so it asks `0x108E0` for `0x30` bytes and copies `{33, 47}` from `0x683AA0` --
looks it up in the registry at `0xB6E200` through `0x10600`, tests the byte at
`node+0x30`, frees the key, and only then quantises `object[+0x14]` and
`object[+0x18]`. Three callers: `0x194350`, `0x1944E0`, `0x1A56E0`.

**Two silent defects, both in the fixture rather than the body.** The first run
produced a green model and one survivor: the mutant that reads the gate as bit
0. Two separate causes, and neither was a problem with the recovered
behaviour:

- The model's API took the gate as a `bool`. The payload tests a **byte**
  against zero, so `0x02`, which the byte-wide compare accepts and a bit-0 test
  rejects, was already flattened to `true` before the mutant could be told
  apart. The model now takes an `unsigned char`, which is what the body reads.
- The fixture never **sensitised** `0x02`. Coordinate patterns were paired by
  position, and in every `0x02` row both values already sat on the grid, so
  applying and skipping quantisation produced identical bytes. Twelve rows were
  added that cross every gate byte with values that provably move -- `3930` to
  `5000`, `6000` to `5000`, `-3930` to `-5000`, `11254` to `10000` -- taking the
  fixture from 390 to 402 vectors.

The second is the one worth remembering: a fixture can be complete over its
stated domain and still leave a gate value unexercised, and the survivor is the
only thing that says so. Thirteen mutants now die on 402 vectors, including
every gate byte against a coordinate that changes.

### Unit thirty-nine: RVA 0x2A6B40, the three-state player-tag transition

`0x2A6B40` is 229 bytes and drives a 64-bit player key around a cycle held in
two global `std::vector<uint64_t>` objects, A at `0xB6B810` and B at `0xB6B828`:
in B means erase from B, append to A and return `"friend"`; in A means erase
from A and return `"natural"`; in neither means append to B and return
`"priority"`. So the cycle is priority -> friend -> natural -> priority and the
returned literal names the state just entered. That answers what the sibling
`esp_opt` unit's two read-only queries were asking about: A is the friend list,
B is the priority list.

| RVA | Bytes | body_sha256 |
|---|---|---|
| `0x2A6B40` | 229 | `cfff2ab0f8d452ee33bdd8c1a3e80c822cf61c719c1e10021f82508cac897578` |

**The aliasing trap is the whole unit.** The key argument is a pointer, and the
bytes re-read it after mutating a list: the erase runs after both find calls and
before `0x2A6940`, which opens with `mov r8, qword [rcx]`. When the caller's
pointer aliases a slot in B, the memmove has already shifted the tail over it and
the append helper sees a different key from the one the branch was chosen on.
Ghidra cannot express this, and the non-aliasing reading is what a compiler
would produce. The fixture therefore freezes key pointers into both lists,
including index `len` -- the first filler slot inside capacity -- and the model
reads through the pointer at the same moments the body does.

All five callees run as original bytes: the 5-byte thunk at `0x49F6C0` to the
vendored `__std_find_trivial_8`, memmove, `push_back`, and the two 102-byte
append helpers that each re-test **both** lists before pushing. The reallocating
arm of `push_back` is hooked and asserted unreached, with both vectors handed
spare capacity. Fourteen mutants die on 1,369 vectors.

**One survivor was a bookkeeping bug, not a model bug.** Mutant 5 was an id no
`#if` referenced, so it compiled to the recovered behaviour and read as a
survivor for a full run. It is now a real mutation -- the last occurrence erased
instead of the first -- and both new verify scripts check that every mutant id
appears in its source before compiling anything, because an unused id looks
exactly like a survivor and a kill record is only meaningful if the mutants are
live.

### Unit forty: RVA 0x19DE0, the ESP player colour resolver

`0x19DE0` is 1,728 bytes and answers a question the ESP menu asks on every frame:
which four-component colour to draw a player with. Four `char` flags choose
between two config entries and the caller's own fallback.

| flags | result |
|---|---|
| `R9b` and `[rsp+0x30]` | the `esp_player_priority_color` entry |
| `R8b` and `[rsp+0x28]` | the `esp_player_friend_color` entry |
| anything else | a 16-byte copy of the caller's fallback |

| RVA | Bytes | body_sha256 |
|---|---|---|
| `0x19DE0` | 1,728 | `b1134f9a0ed177690c94247f6bf997e5f9aab7ddb2f3c3ee921da8a18146931a` |

**The four lookups are one value, not four.** Each arm builds the same key
literal four times, allocates a 0x20-byte buffer for it four times, looks it up
four times and frees it four times -- and then reads `+0x3c`, `+0x38`, `+0x34`
and `+0x30` off the *same* returned node, one component per lookup, in
descending order, before writing them ascending. Read as pseudocode it looks
like four independent config reads; it is one node read a field at a time, with
the compiler declining to share the string. The oracle therefore serves one node
per arm and asserts all four lookups named the same key. An implementation that
fetched four separate entries would pass a naive fixture and fail this one.

**The accessor runs for real, and so does its hash.** `0x200C0` is 668 bytes of
FNV-1a over the key followed by a map find. Only the find at `0x10F60` is
hooked: the tree at `0x7CE860` is populated at runtime by the menu initialiser
and its nodes carry live heap pointers, so its content is an input of this
function rather than part of it. Everything above the find executes, which makes
the key's *length* load-bearing -- the oracle recomputes
`h = (h ^ b) * 0x100000001b3` over the 23 or 25 key bytes itself and asserts the
value `0x200C0` arrived at. A key one byte long or short changes the hash.

**A hook inside a co-executed callee sees that callee's locals, not its
caller's.** The first version of the oracle asserted that the four finds all
wrote through the body's out cell at `[rbp-0x19]`. They do not: they write
through `0x200C0`'s own `[rsp+0x30]`, and `0x200C0` copies the result into the
caller's cell afterwards. The assertion was wrong and the payload was right. The
same run caught a stale claim in this unit's own notes -- that Ghidra had
mis-resolved the map address to `0x7CE860` -- when `0x20136 + 0x7ae72a` is
exactly `0x7ce860`. Ghidra was right and the note was wrong, which is the
cheaper of the two ways to find out.

Fourteen mutants die on 913 vectors: the arm fixed to either side, either flag
pair tested with `||` instead of `&&`, the precedence reversed so friend wins
when both pairs are set, either pair read as bit 0 rather than as a byte, the
copy-through arm zeroing instead of copying and copying only 8 bytes, the
components assembled in reverse, the fourth component never written, a 16-bit
component width, and either entry feeding the other arm. The destination is
primed with `0x5A` rather than with the fallback, because a probe that pre-loads
the fallback scores a skipped component as correct.

No floating-point arithmetic is performed anywhere in this body. `movss` and
`mov` both transfer raw 32-bit patterns, so a component may hold a NaN, an
infinity or a denormal without any conversion; the palette freezes `0x7FC00000`,
`0xFF800000`, `0x00000001` and `0x80000000` to prove it.

This closes workstream A: the screening that scheduled the last three units left
exactly one application target on its list, and `0x19DE0` was it.

### A finishing plan, stated as workstreams

Forty-one units and 117,636 frozen vectors are a proven floor, not a feature. The
honest position is unchanged: **no priority entry point is complete**, and the
three things that would change that are named below in the order they unblock
each other.

**A. The last preflight-clean target -- closed as unit forty.** `0x19DE0` is
recovered, gated and dead-mutant clean: 1,728 bytes, 913 vectors, 14 mutants.
The estimate held: the flag matrix was a 16-case matrix rather than a 64-case
one, the four lookups turned out to be one value read four times rather than
four values, and co-executing `0x200C0` instead of stubbing it added the
key-length check for free, because its FNV-1a walk hashes exactly `size` bytes.
The screening list that produced this target is now empty, so everything below
is either a whole-body target or a resolver.

**B. The entry points themselves.** Twenty-eight priority entries, zero
complete. `0x2FC560` (5,798 bytes) is the only one whose body is a scheduler
rather than a sequence of callbacks, and it is the natural next whole-body
target after `0x19DE0`. Everything else needs the callback-ABI census, which is
`PARTIAL` for the reason `docs/status-rules.md` records: whole-body evidence is
consistent but insufficient to authorise typed wrappers.

**C. The indirect-call resolver.** 12,901 indirect sites across 3,420 functions
is what makes the closure a floor rather than a count. **The prerequisite is not
met, and this session established why it is harder than `pip install claripy`.**
angr 10.0.5 does not use PyPI claripy at all: it carries its own implementation
at `angr.rustylib.claripy`, a Rust extension with no `__file__`, whose AST
classes are unrelated to the PyPI package's. Installing `claripy` from PyPI
therefore cannot help. It produces a second, incompatible AST class, and the
first attempt to store one of its bitvectors into a state fails with
`SimMemoryError: memory can only store claripy Expression` -- an error that
reads like a bug in the script and is not one. Driving angr's own claripy
directly gets further and then segfaults (exit 139) inside `Solver().eval()`,
the Rust-to-z3 bridge, on `x * 3 == 42`. So the blocker is a native-library
mismatch, not a missing import, and the fix is a coherent angr/z3/claripy triple
in a fresh venv rather than an install into this one. The venv was restored to
its prior state -- angr 10.0.5, `z3-solver` 5.3.1.0, no top-level claripy --
rather than left with a downgraded z3, because `pip install claripy` silently
downgrades z3 to 4.13.0.0 and breaks angr's own pin. No entry point can be
closed while a third of its out-edges are unresolved.

**D. The CRT family correspondence.** Eighty-two hash-pinned vendored rows rest
on structural evidence. Compiling a reference program against the same MSVC
14.44 headers and diffing the instantiations would turn each row into a
byte-level correspondence and retire the largest remaining false-target class
without touching the payload.

**E. Live parity -- `BLOCKED`.** Needs the game, a throwaway environment and
hands on it. Nothing in this tree substitutes for it, and no unit above claims
it.

## Inputs this program needs and does not have

1. ~~**Engine `client.dll` / `engine.dll` images.**~~ **Supplied 2026-11-23**:
   `C:\Program Files (x86)\Steam\steamapps\common\GarrysMod`. Both
   architectures are present and were inventoried read-only, nothing loaded.
   The `bin\win64\` set matches the payload's architecture and suits
   `ResolveOfflineObject`, which takes file bytes rather than a loaded module:
   `client.dll` 10,154,320 bytes
   `f359e74ab9a40975bc502d2caa13c808bb4abf0650879dc77b49af6b3a846db2`,
   `engine.dll` 5,709,136 bytes
   `6432f6538429f8d0c50adc6e9bd7669f60e517cce157a25b9e1df34f7696cea8`, plus
   `vstdlib`, `tier0`, `vgui2`, `vguimatsurface`, `materialsystem`,
   `inputsystem`, `shaderapidx9` and `datacache`. The legacy x86 set in `bin\`
   is the wrong architecture for this payload. Offline interface resolution is
   now provable for the first time; nothing has been run against it yet.
   **Superseded 2026-12-05**: the December patch rebuilt every module and moved
   the 64-bit client to `garrysmod/bin/win64/client.dll` with the launcher at
   the install root, so the figures above are the previous build. Current
   identity is `trial-readiness/evidence/baseline-20261205.json`:
   `client.dll` 10,167,632 bytes
   `405619a25797b2b79c88d707b90b71e92f8974889b7ab5b2aa1129db250dff66`,
   `engine.dll` 5,713,744 bytes
   `f65f5e99a05677b83fa80ded5e6426614ab158f66b5f6a04875467e93df52a1d`.
   Re-running both loader signatures against the rebuild still yields one
   unique match each -- client `0x58A00` -> `0x8F5E70`, engine `0x7D224` ->
   `0x4D6E60`, both in a read+write non-executable section -- so a
   pattern-based loader survives the patch and only the hard-coded RVAs in
   `installed-vgui-abi.md` are stale. One interface version was dropped:
   `VDebugOverlay004` no longer exists, only `003`.
   `recovered-cpp/sdk_interfaces.hpp` now requests the version the build
   serves. Derivation and limits: `trial-readiness/evidence/rebuild-20261205.md`.
2. **Ghidra 12.1.3**, if any function needs re-analysis or a new export.
   `C:/tools/ghidra_12.1.3_PUBLIC` is gone. Phase 0 does not need it; a
   failed or missing export later will.
3. **Labels for the four unlabeled 5–7 KB closure members** — `0xAF40`,
   `0x1BA690`, `0x293ED0`, `0x284800`. They cannot be scheduled as features
   until someone says what they are.
4. **A live rig** for Phase 7: the game, a throwaway or VM environment, and
   your hands on it.

## Workstream D, answered

The vendored-code class was the stated blocker for scheduling: 640 `runtime`
members and 875 `unknown` were called "classified without proof". That is no
longer true. The three disagreeing classifications are now merged into
**`analysis/closure-authoritative.csv`**, which carries a `tier` column so a
reader can set their own bar:

| | members | bytes |
|---|---|---|
| `crt-stl` | 1,014 | 414,723 |
| `imgui` | 228 | 150,014 |
| **`unknown`** | **189** | **81,458** |
| `cheat` | 123 | 34,569 |
| `engine-netvar` | 34 | 71,158 |
| `lua-gmod` | 11 | 16,418 |
| `engine-sdk` | 1 | 1,623 |

By evidence tier: `proof` 192, `flirt` 558, `inferred-band` 557,
`inferred-evidence` 75, `inferred-hexrays` 29, `none` 189. The earlier tables in
this document are left as they were written -- they record what each pass
ahead of this one measured, and rewriting them would erase that.

| | before | after |
|---|---|---|
| `identified` tier | 66 | **750** |
| `crt-stl` | 66 | **700** |
| tier `unknown` | 1,503 | **814** |

Source of the proof, in order of strength:

1. **Literal proof, +76.** MSVC STL and UCRT diagnostics are emitted by exactly
   one library: `ios_base::failbit set`, `invalid hash bucket count`,
   `#CLOSE` (an ImGui ini key), `__newindex` (a GLua metamethod), `m_iTeamNum`.
   The whole table was built from this payload's own 162 distinct literals.
2. **The tree's existing `.pat` FLIRT matches, +558.** 1,816 matches, 602 in the
   closure, already sitting in `priority-data/crt-flirt-matches.csv` and never
   read by any classifier. Only rows whose `length_agrees` is `yes` are
   accepted; treating that field as advisory is what once produced 9,258 bogus
   matches.

What did **not** work, and is recorded so nobody spends a night on it again:

- **IDA-native signatures do not transfer.** `flair`/`pcf`/`sigmake` built four
  valid MSVC 14.44 signatures from 13,209 patterns, and applying them renamed
  **1 of 14,954** bodies. The payload links a different toolset.
- **Call-graph propagation is sound but starved.** 50,089 edges were recovered
  and the methodology holds, but excluding universal callees (`operator new`,
  `memcpy`, the `std::string` destructor -- 697, 933 and 2,106 callers) leaves
  **0** members it can classify. The earlier 125 was a false-positive count; a
  cheat body that allocates memory must not read as `crt-stl`.

What this changes for scheduling: the 700 named `crt-stl` members are **not**
recovered bodies and must not be counted as units. They are removed from the
queue's unknown block, which is the useful part -- the remaining **814** unknown
members are the honest denominator, and 746 of them were unknown before this
pass.

`analysis/known-symbols.csv` now exists as well -- 43 rows, 42 `CONFIRMED` -- so
`ghidra-scripts/ApplyKnownSymbols.java` can finally be run, and
`analysis/hexrays-callgraph.csv` gives the next whole-body target (`0x2FC560`)
its callee set in one query.

## Workstream D, second pass: the numbers above were wrong in one direction

Everything from "Workstream D, answered" onward stays as written, but its
`unknown` and `cheat` rows are superseded. Two things were wrong and both are
now fixed.

**A name reference is not identity.** `classify_from_hexrays.py` treated any
library identifier in a body as proof of that body's provenance. `0x2FC560` --
the 5,798-byte CreateMove orchestrator this document had at the head of the
queue -- carried the evidence string `strcpy` and was therefore labelled
`crt-stl`, which removed it from the queue it belonged at the front of. A call
to `strcpy` proves the body copies a string.

The fix is measured rather than stylistic. FLIRT-matched library bodies in this
payload have a median size of 122 bytes, a 90th percentile of 430, and one
member above 4 KiB. Bodies matched by name reference have a median of 1,346 and
eighteen above 4 KiB. That population is callers, not leaves. So a name or
prefix hit now yields `inferred` and is refused above `NAME_PROOF_LIMIT`
(4 KiB), and a high-level token (`esp_player_`, `aim_`, `rage_`, `chams_`,
`CreateInterface`, `CUserCmd`) outranks a name reference outright, because a
vendored CRT body never mentions them.

**The `unknown` block had to be reached without reading 81 KB of bodies.**
`tools/classify_by_region.py` uses code locality: a static library occupies a
contiguous region of `.text`, so a member's neighbours on its 64 KiB page are
strong evidence. This is a measured claim, not an assumption -- `--holdout`
re-predicts every already-classified member from its neighbours alone and scores
94.31% over 457 predictions. Its confusions are dominated by `cheat -> crt-stl`,
which is the one direction that would hide cheat code, so any member with a
cheat-classified call-graph neighbour keeps its `unknown` label regardless of
what its page says (54 members vetoed). The pass is idempotent: it ignores its
own prior output, because reading it made this pass and `reconcile_closure.py`
circular and cost all 98 assignments on the next reconcile run.

Current `analysis/closure-authoritative.csv`, 1,600 members, 769,963 bytes:

| | members | bytes | change from the table above |
|---|---|---|---|
| `crt-stl` | 983 | 257,416 | −31 / −157,307 |
| `imgui` | 304 | 204,845 | +76 / +54,831 |
| **`cheat`** | **156** | **169,229** | **+33 / +134,660** |
| **`unknown`** | **111** | **49,274** | **−78 / −32,184** |
| `engine-netvar` | 34 | 71,158 | unchanged |
| `lua-gmod` | 11 | 16,418 | unchanged |
| `engine-sdk` | 1 | 1,623 | unchanged |

By tier: `flirt` 558, `inferred-band` 558, `proof` 138, `inferred-region` 79,
`inferred-hexrays` 81, `inferred-evidence` 75, `none` 111.

The `cheat` figure moving five-fold is the important row, and it moved in the
only direction that matters: the previous table made the work look smaller than
it is. `0x340590` alone is a 25 KB settings registration for 129 keys, and it
read as `crt-stl`.

### The closure was also missing the GUI

The 1,600 above is a walk of the 28 priority entry points, and the menu is not
reachable from any of them. `ui::initialize_pages` (`0x2A6C30`, 5,895 B,
confirmed in the IDA manifest) registers its pages as `std::function` targets,
so the call graph contains no edge to a page body either -- the omission is
structural, not a bug in a script.

`tools/build_closure.py` walks from the frozen rows plus 366 UI seeds and writes
`analysis/closure-extended.csv`. It is a separate file on purpose: all eight
frozen gates validate against the original, and none of them were re-pinned.

| | members | bytes |
|---|---|---|
| frozen | 1,600 | 769,963 |
| reached from priority roots beyond the frozen rows | 112 | 30,274 |
| reached only through the UI seeds | 1,215 | 697,858 |
| **extended** | **2,927** | **1,514,317** |

Re-running the classifier, the region pass and the reconcile over the wider
membership (`--closure`/`--out` on each) gives
`analysis/closure-authoritative-extended.csv`:

| class | members | bytes | vs frozen |
|---|---|---|---|
| `crt-stl` | 1,517 | 564,512 | +534 / +307,096 |
| `imgui` | 253 | 278,843 | −51 / +73,998 |
| **`unknown`** | **857** | **251,733** | **+746 / +202,459** |
| **`cheat`** | **212** | **267,985** | **+56 / +98,756** |
| `engine-netvar` | 67 | 111,863 | +33 / +40,705 |
| `lua-gmod` | 20 | 37,752 | +9 / +21,334 |
| `engine-sdk` | 1 | 1,629 | unchanged |

`imgui` is the one row below the frozen file, and that is not a regression: the
extended chain classifies from the named export, where a callee that got a name
is printed as an identifier instead of `sub_<hex>`. Those name-resolved callees
vote for the library that owns them, so 51 bodies the unnamed export left at
`imgui` now land on `crt-stl`. The frozen file is untouched by design — it is a
different measurement of the same 1,600 members, and re-pinning it would
invalidate 117,636 frozen vectors.

Recovered code is therefore **5,596 of 267,985 cheat bytes = 2.1%**, and the
unclassified block is 251,733 bytes rather than 49,274. Both corrections make
the remaining work larger, which is the honest direction: the plan has been
scheduling against a denominator that omitted a third of the payload's own code.

The queue over the wider closure is `analysis/feature-map-extended.csv`. Five
UI features appear there that the frozen map cannot carry, because a page body's
RTTI class is spelled
`std::_Func_impl_no_alloc<class `void ui::initialize_pages(void)'...>` and was
skipped as vendor code. `--ui-pages` re-seeds them under their enclosing
function; `ui::initialize_pages` then reaches 71 cheat-classified bodies that had
no queue entry at all.

**And the tree had RTTI the whole time.** 534 MSVC type descriptors, 374
recovered vtables, 1,806 slots, every slot a named function. That is the
payload's own architecture stated by the payload, and it is written up in
`docs/RTTI_ARCHITECTURE.md`: 17 hook classes, the `BaseFeature`/`ESP`/`View`/
`EntityManager`/`cheat_detector` hierarchy, the `Interstellar::IOT` HTTP and
WebSocket stack, and 290 configuration keys that name the features.

## Workstream F: the menu, answered

The menu does not need recreating, and the earlier estimate that it would need
hand authoring was wrong in one specific way: it treated an unnamed widget call
as unreadable. It is not. Every widget call carries its caption as the first
string literal and binds a config entry it looked up moments earlier, so the
page bodies state their own contents.

| | |
|---|---|
| page sections located | **119 across all 50 pages** (282,490 bytes) |
| widgets extracted | **810** |
| distinct captions | **422** |
| bound config keys | **318** |
| toolchain | imgui 1.90 WIP (18995), MSVC 14.44 -- the payload's own |

The three levers, in the order they mattered:

1. **The page number is in the mangled name.** Each page builds one
   `std::function` per groupbox, and the wrapper's name spells the enclosing
   page lambda (`..._initialize_pages(void)_::_9_::_lambda_30_::operator()...`).
   A captureless lambda calls its body directly, so one call-graph hop gives
   the section body.

2. **The widget kind is in the argument shape, never the caption.** Bool
   pointer + literal is a checkbox; literal + value + min + max + `"%d"` is a
   slider; literal + two int pointers is a keybind; `("##id", hint, buf, 256)`
   is an input box. Shapes do not overlap, which is what makes 16 kinds safe to
   assign mechanically.

3. **The caption and the key are string literals in the call.** A compiler-split
   literal (`qmemcpy(v0, "fov_circle_color_rag", 20)` plus a one-byte tail) is
   resolved by unique prefix; a literal that prefixes two keys keeps no key and
   is counted.

A 400-byte floor in the page-body locator had been dropping 33 of the 50 pages.
Removing it took coverage from 17 pages / 88,504 bytes to 50 pages / 282,490
bytes. That is the whole difference between "the GUI is in there somewhere" and
a menu you can look at.

`recovered-cpp/menu-preview/` compiles the extracted data into an executable on
the payload's exact imgui revision and toolset, so the layout can be checked by
eye before a line of it is written by hand. What the preview proves is the
structure and the contents: groups, pages, order, captions, kinds, keys. What it
does not prove is styling, runtime-computed slider ranges, or combo item lists
-- all marked as invented in the source.

**Superseded for appearance.** That preview's chrome is reconstruction. The
payload's renderer is already ported in `kirkware/source/payload/menu/`
(`recovered_menu.cpp`, 1,197 lines, RVA cited per routine) with the recovered
palette, fonts, per-widget args/visibility/sameline/slider formats, at the
exact `509.6 x 416.0` host size. `kirkware/scripts/gui_parity/render_recovered_preview.py
--all-tabs` renders all ten tabs; `kirkware-menu-viewer.exe --view` runs it
interactively. Against the real captures the tab strip, group headers, gear
positions, slider geometry and the 17-row theme table land in the same pixels.
Measuring appearance from the data preview instead of the port is what made an
earlier hand-off look nothing like the game.

## Limits

No claim in this document rests on the 17,195 pseudocode file count. Ghidra
output is a hypothesis per function until replayed. Compiling is not
equivalence, linking is not running, and a proven fragment is not a proven
feature. The preview executable is a preview: it draws the recovered menu
data, and drawing data is not recovering the code that produces it.

