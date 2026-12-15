# Triage of the 34 unknown callees that block the 128–511 byte band

## What this is

The 128–511 byte recovery band holds 74 `cheat`-classified bodies. 15 were
ready to replay. 26 of the remaining 59 carry a non-empty
`unclassified_callees` column, and 21 of those are blocked by *nothing else* —
no unrecovered cheat callee, no missing fixture. They are waiting on a label,
not on recovery work. Exactly 34 distinct callees do all of that blocking.

Derived with

```
tools/phase1_queue.py --min-size 128 --max-size 512 --out <scratch>
```

then collecting the distinct RVAs in `unclassified_callees` over every row
whose `ready` is not `yes`. The count agrees with the brief: 34 distinct,
25 of which appear in the 21 rows that have no other blocker.

Result: **26 runtime** (25 high, 1 medium), **7 cheat** (3 high, 4 medium),
**1 unknown** (low). Per-row evidence is in
`priority-data/unknown-triage-candidates.csv`.

Nothing here is established. These are labels on top of pseudocode and
literals; no oracle has replayed anything. The point of a label is only to
decide whether a body is worth a recovery attempt.

---

## Families found

Three real families, and one near-family that is worth naming because it
shares an element type rather than a label.

### Family A — MSVC `std::vector` internals over a 0x40-byte, two-string element

`0x10E680`, `0x110080`, `0x110120`.

These three share one element type and one allocator path, and they block the
same four band bodies (`0x347290`, `0x347410`, `0x347590`, `0x347710`, 379 B
each). One label, one body of evidence.

The decisive shared idiom is MSVC's `_Deallocate` big-allocation check,
inlined identically in all three:

```c
if ((0xfff < (ulonglong)(count * 0x40)) &&
   (lVar2 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar2) - 8U)) {
  FUN_004c2024(0,0,0,0,0);   /* _invoke_watson, named in functions-index */
  pcVar1 = (code *)swi(3);   /* int 3 */
}
```

That is `_Big_allocation_threshold == 4096`, `_Big_allocation_alignment == 32`,
and the `[p-8]` stored-back-shift header, followed by
`_Adjust_manually_vector_aligned`'s `_STL_VERIFY` failure path. It does not
occur in hand-written code; it is a header-only STL body inlined into whatever
TU instantiated the vector.

* `0x110080` is `_Tidy`: element dtor loop at stride 0x40, deallocate, then
  `HeapFree` through the import at `0x58F218` with the `_errno` store on
  failure.
* `0x110120` is the buffer-take (`_Change_array`-shaped): same dtor loop, same
  deallocate, then `first/last/end` written from the new block.
* `0x10E680` is the uninitialised-move loop. Per element it zeroes and then
  writes two 0x20-byte SSO string blocks and resets the source's capacity to
  `0xF`, twice — the element is two `std::string`s.

### Family B — MSVC `basic_filebuf<char>`

`0x87DC0` (128 B), `0x87F10` (206 B), `0x87FE0` (262 B). Blocks `0x88D60`
and `0x88E20`; `0x87FE0` also blocks `0x857E0` and `0xCF900`.

The strongest single piece of evidence in this whole batch is in `0x87F10`:

```c
FUN_004cc030(param_2, &uStackX_8, auStackX_10, &uStackX_20);
```

`0x4CC030` is named `_get_stream_buffer_pointers` in
`priority-data/functions-index.csv`. That UCRT entry point exists for exactly
one caller in the world: MSVC's `basic_filebuf::_Init`, which wires the
streambuf's indirection pointers at the CRT `FILE`'s own buffer pointers.
Everything else in the family falls out of that:

* the object writes `+0x18 -> +0x08`, `+0x20 -> +0x10`, `+0x38 -> +0x28`,
  `+0x40 -> +0x30`, `+0x50 -> +0x48`, `+0x58 -> +0x4C`, which is
  `basic_streambuf::_Init()` setting `_IGfirst/_IPfirst`, `_IGnext/_IPnext`,
  `_IGcount/_IPcount` to its own inline value fields;
* the derived part is the documented filebuf layout: `_Pcvt` at `+0x68`,
  `_Mychar` at `+0x70`, `_Wrotesome` at `+0x71`, `_State` at `+0x74`,
  `_Closef` at `+0x7C`, `_Myfile` at `+0x80`;
* `0x87F10` sets `_Closef = (param_3 == 1)`, i.e. `_Which == _Openfl`;
* `0x87FE0` is `close()`: it tests `*_Gfirst == &_Mychar` (the putback case),
  restores the six indirections, calls `_Endwrite` (`0x87E40`) and then
  `fclose(_Myfile) == 0` through `0x4CBCA8`;
* `0x87DC0` takes a facet, asks it one virtual question, and either nulls
  `_Pcvt` or keeps it and re-points the streambuf at its own storage — the
  `imbue`/`always_noconv` shape. The exact vtable slot is the one soft spot;
  the `_Init` body around it is not.

### Family C — the rest of the MSVC iostream/`<string>` surface

Not one family in the "shares a label and its evidence" sense, but one
provenance: all are header-only MSVC library bodies inlined into app TUs.

`0x36CE0` iostream-derived ctor, `0x39990` `basic_stringbuf::_Tidy`,
`0x39A80` `basic_stringbuf::str()`, `0x852E0` `wstring::resize`,
`0x86DC0` string-from-`istreambuf_iterator`.

`0x36CE0` is worth one line of proof: it does virtual-base offset arithmetic
off `*(int *)(*param_1 + 4)`, constructs an embedded streambuf via `0x3B770`,
and then calls `0x3B850`, which writes `_Fmtfl = 0x201` (`skipws|dec`) and
`_Prec = 6` and allocates the `_Iosarray` node. `0x3B850` is
`basic_ios::init`; nothing else sets 0x201 and 6 together.

### Family D — `std::sort` internals over the same element as Family A

`0x347890`, `0x347B00`, `0x347D80`, `0x347F80`. All four are called only by
`0x347180` (268 B), the single band body they block, and all four work on the
same 0x40-byte two-string element as Family A with the same comparator
`0x2E140`.

`0x347F80` is the one that settles the group: it contains the
`!comp(a,b) && !comp(b,a)` equal-range three-way partition with twin swap
loops, which is `std::_Partition_by_median_guess_unchecked` and not something
anyone writes by hand. `0x347B00` is `_Make_heap_unchecked` (half-count
`(last-first)>>7`, child `2*i+2`, sign-of-compare folded into the index).
`0x347890` and `0x347D80` are the insertion-sort passes.

So `0x347180` is an app function that sorts a `vector` of pairs of strings,
and all four of its unknown callees are library machinery.

---

## `runtime`, high confidence, FLIRT-grade — worth promoting later

These are the rows where the evidence is a named symbol or an exact-length
agreement, not just an idiom. **Not promoted here**; recorded for whoever
edits `vendored-triage.csv`.

| RVA | Bytes | Why it is FLIRT-grade |
| --- | --- | --- |
| `0x4A0748` | 5 | Body is `e9 f3 db 01 00`, a jmp to `0x4BE340`, which `functions-index.csv` names `__uncaught_exceptions`; its callee `0x4BE4CC` is named `__vcrt_getptd_noinit` and the body reads `+0x30` of that per-thread data. Two named vcruntime symbols and the right shape. (FLIRT also matched at length 5, but with 534 candidates, so the symbol names are the evidence, not the pattern.) |
| `0x87F10` | 206 | Calls the named UCRT symbol `_get_stream_buffer_pointers` (`0x4CC030`) and then performs `basic_streambuf::_Init` at the exact filebuf offsets. Unmistakable library idiom plus a matching symbol. |
| `0x87FE0` | 262 | Same object, same offsets; `fclose` through `0x4CBCA8` and the `&_Mychar` putback test. |
| `0x36CE0` | 281 | Reaches `basic_ios::init` (`0x3B850`, `_Fmtfl=0x201`, `_Prec=6`) through virtual-base offset arithmetic. |

The other 21 `runtime` rows are high confidence on idiom alone (inlined
`_Deallocate`, `_Isnil` red-black nodes, mt19937 constants, RFC1321 MD5
constants, the MSVC partition loop). They are good enough to stop spending
recovery attempts on, but a FLIRT match against the static libs would be
needed before promoting them as *named* vendored functions.

Two `runtime` rows are not MSVC at all and so can never FLIRT against the
Build Tools libs:

* `0x929A0` / `0x931C0` — MD5. `0x929A0` is the RFC1321 block transform
  (`0xD76AA478`, `0xE8C7B756`, `0x242070DB`, `0xC1BDCEEE`, `0x698098D8`,
  rotates 7/12/17/22, four rounds). `0x931C0` is the update: 64-byte buffer at
  `+0x18`, 64-bit bit counter at `+0x10`/`+0x14` with carry, partial-block
  drain then whole-block loop. This is vendored third-party code under the
  project's definition of `runtime`, but it came in as source, not as an MSVC
  object.
* `0x12200` — mt19937. `0x9908B0DF`, period `0x270`, `0x7FFFFFFF` lower mask,
  the dual half-buffer refill, and tempering by 11/7/15/18 where the optimiser
  has rewritten `(x >> 7) & 0x9D2C5680` as `(x & 0xFF3A58AD) << 7` and
  `(x >> 15) & 0xEFC60000` as `(x & 0xFFFFDF8C) << 15`. Whether this is
  `std::mersenne_twister_engine` or a vendored MT, it is `runtime` either way,
  which is why the ambiguity does not cost anything.

---

## `cheat`

Labelling these `cheat` does not make their callers ready — in
`phase1_queue.blocking_callees` a `cheat` callee that is neither recovered nor
triaged is a *blocker*. It converts "waiting on a label" into "waiting on a
named recovery", which is still progress, but it is the smaller kind.

The image is a Garry's Mod cheat (`payload/garrys-mod.png`,
`payload/kirkware-icon.ico`), and the app surface is a block of Lua glue
around a dynamically resolved API table at `0x7EA1xx`–`0x7EA8xx`. That block
is compiled `/Od` — arguments spilled to the home space and reloaded before
use — while every library body above is optimised. That codegen difference is
the most useful app/library discriminator in this batch.

High confidence, on literals:

* `0x2F420` (726 B) — `GetNWString`, `Entity`, `GLOBAL`, `usergroup`, with
  `unknown` as the fallback return. A networked-variable read of a player's
  usergroup. Nothing in a library reads `GetNWString`.
* `0x57A60` (769 B) — `__class`, `__type`, `__reference` written through the
  resolved Lua API table, against two app-owned registries at `0xB69430` and
  `0xB694B0`.
* `0x9740` (371 B) — builds a 0x100-byte ray/trace pair from a start point and
  a delta, calls slot `+0x20` on the engine interface at `0x7EA898` with
  content mask `0x46004003` (`CONTENTS_HITBOX|DEBRIS|MONSTER|MOVEABLE|
  WINDOW|SOLID`), then compares the hit entity against the requested one. A
  visibility check. Its only caller is the band body `0x98C0`.

Medium confidence, on structure and neighbourhood rather than literals:

* `0x5F00` (273 B) — `0x0068317C` is `0.01745329` (deg2rad), `0x566ED0` is
  `sinf`, `0x569290` is `cosf`, `0x684080` is the `-0.0` sign-flip mask, and
  the result is scaled by `1.0 / (len + 1.1754944e-38)` — the FLT_MIN-padded
  normalise. Angle-to-direction-vector. Medium rather than high because this
  is the one row where "the cheat author's own math header" and "math lifted
  from an SDK" are genuinely hard to separate; the project's `runtime` means
  *vendored library code*, and a pasted math helper is not that, so `cheat` is
  the better of the two. It blocks `0x98C0`, which is already blocked by
  `0x9740` anyway.
* `0x572C0` (189 B), `0x57680` (304 B), `0x57E30` (252 B) — registry lookups
  and userdata binding over `0xB69430`/`0xB69470` and the resolved API table,
  all in the `/Od` Lua block, all called only from other functions in that
  block. No library idiom, no distinctive literal, so: medium.
* `0x57130` (11 B) is in this neighbourhood too but I labelled it `runtime`;
  see below.

---

## Left `unknown`

### `0x55ED0` (49 B) — unknown, low

The whole body is: spill both arguments, load the pointer at `0x7EA388` into a
local, call it with `(a, b, 0)`, return. 58 callers spread across the app.

Both readings survive the evidence. It could be a one-line app wrapper over a
resolved Lua API (the `/Od` codegen and the shared pointer table say so), or
it could be a header-only binding library's instantiation, which the project's
definition would make `runtime`. There is no literal, no symbol, and no size
to agree with anything.

**What would settle it:** the identity of `0x7EA388`. The resolver that fills
that table has to name the import somewhere — `priority-data/
loader-hook-contracts.json` and the `resolved-indirect.csv` path are the
places to look. If the slot is `lua_pushcclosure` or similar and the wrapper's
third argument is a literal `0`, that is an app wrapper. Alternatively, a
FLIRT pass over a built sol2/LuaBridge would decide it from the other side.
`0x55ED0` is not in the 25 callees that block a body with no other blocker, so
leaving it unknown costs no schedulable work.

### The soft spots I would want checked before anyone leans on them

* `0x57130` (11 B, labelled `runtime`/medium). The body is
  `mov [rsp+8],rcx; mov rax,[rsp+8]; ret` — an identity function with an
  `/Od` spill. FLIRT reports `_Max_limit<__int64>` at length 11, exact length
  agreement, but 24 patterns share it *and* `_Max_limit` returns a constant,
  not its argument, so the name is a length coincidence and must not be copied
  into `vendored-triage.csv`. What makes me lean `runtime` is the use site:
  `0x57680` and `0x57A60` do `tmp = f(L); map_find(&tmp)`, which is what
  `std::move`/`std::forward` looks like at `/Od` when the compiler has to
  materialise a key temporary. It is also exactly what a one-line app accessor
  looks like. The saving grace is that both readings agree the semantics is
  identity, so the label cannot mislead a replay — but it is the one
  `runtime` row here that is a judgement call, and it is the sole blocker of
  `0x14CB00` (428 B). **What would settle it:** check whether the 46 callers
  ever pass something other than a pointer-sized value, and whether a `/Od`
  build of a trivial `std::forward` instantiation against MSVC 14.44 produces
  these exact 11 bytes.
* `0x87DC0` (128 B, labelled `runtime`/high). The `basic_streambuf::_Init`
  half is certain. The virtual slot `+0x18` on the facet is the part I am
  reading as `always_noconv`; by MSVC's `codecvt` vtable order that slot is
  nearer `do_unshift`. The function's role in the filebuf is not in doubt, the
  exact member name is. **What would settle it:** the RTTI/vtable at the facet
  passed by `0x85A30` and `0x88D60`.
* `0x5F00` (273 B, labelled `cheat`/medium) — the SDK-math question above.
  **What would settle it:** whether the same deg2rad/FLT_MIN pair appears in
  functions that are already labelled `cheat` with recovered oracles, or only
  in a tight cluster that looks like one vendored header.

---

## What these labels would do to the band

Only a `runtime` label unblocks; a `cheat` label converts an unknown into a
blocker; and `ready` additionally requires that the body itself has no
indirect exit (`shape == dispatch`). Applying all 34 rows to the 21 bodies
that had no other blocker:

**14 become ready to replay** — `0x56F80`, `0x857E0`, `0x881C0`, `0x932C0`,
`0xCF900`, `0x14A740`, `0x14CB00`, `0x284350`, `0x2FC470`, `0x347180`,
`0x347290`, `0x347410`, `0x347590`, `0x347710`. The band's ready count goes
from 15 to 29.

**4 lose their unknown column but stay deferred because they are dispatch
thunks** — `0x84D60`, `0x88D60`, `0x88E20`, `0x2F3560`. A dispatch thunk's
behaviour is its callee's, so these were never going to be replayable here,
but they stop looking like they are waiting on classification.

**3 gain a named `cheat` blocker instead** — `0x98C0` (`0x5F00`, `0x9740`),
`0x2FA00` (`0x2F420`), `0x57020` (`0x572C0`). These move from "waiting on a
label" to "waiting on the recovery of a named app function", which is a real
queue item rather than a dead end.

The remaining 5 of the 26 rows with unknown callees also have other blockers;
their unknown columns shrink but their readiness does not change.

So the brief's "21 bodies move to ready" is optimistic by the queue's own
rules: 14 move to ready, 7 more stop waiting on a label.
