# Reverse Engineering — Progress and Recovery

State of the Kirkware payload investigation as of 2026-12-05, reconstructed from
the tree itself plus live re-verification. Every number below was produced by a
command in this tree, not recalled.

## What the target is

`payload/active-image-b1.bin`, 18,227,200 bytes,
sha256 `22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac`.
This is the cheat image extracted from `bootstrap-b1.dll` RCDATA 401. It is a
headerless slice: code bytes match `bootstrap-b1.dll`'s `.text` and `.vmp` at
identical RVAs, but headers, `.data`, BSS zero-fill and `.reloc` differ.

`payload/bootstrap-b1.dll`, 18,227,712 bytes,
sha256 `0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e`,
is the same bytes with a PE header wrapped around them. It carries one extra
section, `.boot` at RVA `0x1162000`, which is outside the active image.

That distinction is the single most load-bearing fact in this investigation:
**the image has no headers, so every loader that wants a PE must be given the
DLL, and every address in the tree is an RVA against the image.**

## Where the work stands

| | |
|---|---|
| Ghidra pseudocode exported | 17,195 of 17,198 batch entries, plus 1 retry and 2 copied-project alternative exports |
| Ghidra batch failures still recorded | `0x12EC00`, `0x232C60` (both later emitted via single-rule workarounds) |
| Closure members (frozen) | 1,600 across 769,963 bytes |
| Closure members (extended, GUI included) | 2,927 across 1,514,317 bytes |
| Recovered C++ bodies | 41 units, 5,596 bytes ≈ 2.1% of the 267,985 cheat-classified bytes |
| Frozen oracle vectors | 117,636 |
| Mutation probes | 603, zero survivors |
| Registered offline checks | 97 |
| Menu page sections located | 119, covering all 50 pages, 282,490 bytes |
| Menu widgets extracted | 810 (422 distinct captions, 318 bound config keys) |
| **Recovered menu renderer** | `kirkware/source/payload/menu/recovered_menu.cpp` — 1,197 lines ported from `0x30D600`/`0x2AF2E0`, 733 widgets, 50 groups, 58 popups, 305 keys, exact `509.6 x 416.0` host, recovered palette + fonts |
| Menu viewer (interactive) | `kirkware/build/gui_parity/kirkware-menu-viewer.exe --view` |
| Structural preview (not appearance) | `recovered-cpp/menu-preview/` — structure and contents only; its chrome is invented |
| **Editable payload source tree** | `payload-source/` — 17,789 bodies / 5,882,158 B, 374 RTTI classes, class-organised; `SYMBOLS.csv` + `include/<Class>.h` per vtable |
| Menu gaps | **`unproven_ranges` 4 → 0, `unproven_options` 15 → 4.** Four slider bounds proven from the decompiled bound assignments, eleven combo lists from their array stores (`scripts/gui_parity/apply_menu_proofs.py`); 17 unknown config keys and 4 runtime-populated filters remain |

Closure by class, from **`analysis/closure-authoritative.csv`** -- the single
merged file, see section 8. Three files classified this closure and disagreed;
the older `unknown` 875 / 358,645 figure is superseded:

| class | members | bytes |
|---|---|---|
| `crt-stl` | 983 | 257,416 |
| `imgui` | 304 | 204,845 |
| **`cheat`** | **156** | **169,229** |
| **`unknown`** | **111** | **49,274** |
| `engine-netvar` | 34 | 71,158 |
| `lua-gmod` | 11 | 16,418 |
| `engine-sdk` | 1 | 1,623 |

By evidence tier: `flirt` 558, `inferred-band` 558, `proof` 138,
`inferred-hexrays` 81, `inferred-region` 79, `inferred-evidence` 75, `none` 111.

The `cheat` figure moving from 34,569 to 169,229 bytes is a correction, not new
work: a name reference in a body used to be read as proof of that body's
provenance, so `0x340590` -- a 25 KB settings registration -- and `0x2FC560` --
the 5,798-byte CreateMove orchestrator -- both read as `crt-stl`. See section 9.

## Section 10: the closure was missing the GUI

The closure above is real but incomplete, and the omission was structural rather
than accidental. It was built by walking the 28 priority entry points, and the
menu does not hang off any of them: it hangs off `ui::initialize_pages`
(`0x2A6C30`, 5,895 bytes), which is now confirmed present in the IDA manifest
and absent from all 1,600 members. Every percentage this tree has quoted was
computed against a denominator that excluded the interface.

`tools/build_closure.py` measures the gap instead of estimating it. It walks the
Hex-Rays call graph (50,089 direct edges from the named export unioned with
50,007 from the pre-symbol-map export, trusted because an indirect call has no
static target to walk to) from two explicit root sets: the frozen 1,600, and the
UI seeds -- `0x2A6C30` plus 365 vtable slots whose RTTI class name spells a UI
class. The union is deliberate: see section 13. The second seed set is load-bearing: `ui::initialize_pages` registers
its pages as `std::function` targets, so no call edge to a page body exists.

| | members | bytes |
|---|---|---|
| frozen closure | 1,600 | 769,963 |
| reached from priority roots beyond the frozen rows | 112 | 30,274 |
| reached only through the UI seeds | 1,215 | 697,858 |
| **extended closure** | **2,927** | **1,514,317** |

The extended file is written to `analysis/closure-extended.csv` rather than over
the frozen one, so all eight frozen gates keep validating. Classification then
runs over the wider membership into its own files
(`analysis/hexrays-classification-extended.csv`,
`analysis/closure-region-extended.csv`,
`analysis/closure-authoritative-extended.csv`):

| class | members | bytes |
|---|---|---|
| `crt-stl` | 1,517 | 564,512 |
| `imgui` | 253 | 278,843 |
| **`unknown`** | **857** | **251,733** |
| **`cheat`** | **212** | **267,985** |
| `engine-netvar` | 67 | 111,863 |
| `lua-gmod` | 20 | 37,752 |
| `engine-sdk` | 1 | 1,629 |

Two numbers change the plan and both move against it: cheat-classified bytes go
from 169,229 to **267,985**, so recovered code is **2.1%**, not 2.7%; and
unclassified bytes go from 49,274 to **251,733**. The 857 unknowns are
dominated by the UI graph, which no classifier has ever looked at.

These figures differ from the ones this section carried before (2,923 / 219 /
897). Two things caused it, both corrections rather than new work. The call
graph was rebuilt from the named export (section 13), which moved four members
into the closure and gave the Hex-Rays classifier real callee names instead of
`sub_<hex>`; and the region-to-reconcile loop was shown not to converge, so the
chain is now driven to a fixed point by `tools/classify_extended.py`. The old
219-cheat figure came from a mid-loop state that the four-command sequence did
not reproduce; the chain that produces 212 does, and `classify_extended.py
--check` proves it by re-deriving every file byte for byte.

`analysis/feature-map-extended.csv` is the queue over the wider closure. It adds
five UI seeds that the frozen map cannot carry, because a page body's RTTI class
is spelled `std::_Func_impl_no_alloc<class `void ui::initialize_pages(void)'...>`
and was excluded as vendor code. `--ui-pages` re-seeds those under their
enclosing function:

| feature | members | bytes | `cheat` | `unknown` |
|---|---|---|---|---|
| `CreateMoveHook` | 920 | 388,938 | 99 | 58 |
| `ApplyMouseHook` | 913 | 375,206 | 96 | 52 |
| `ESP` | 623 | 163,582 | 59 | 43 |
| `ui::initialize_pages` | 2,324 | 1,133,158 | 71 | 773 |
| `cheat_detector` | 460 | 104,748 | 6 | 14 |
| `Interstellar::UI::create_button` | 333 | 62,843 | 4 | 6 |

The `ui::initialize_pages` row is a walk, not a feature size: each page calls
into imgui, so the traversal pulls the vendored library in with it. The signal
there is the 71 cheat-classified bodies, which had no queue before.

New tools: `tools/build_closure.py`. `classify_from_hexrays.py`,
`classify_by_region.py`, `reconcile_closure.py` and `build_feature_map.py` each
gained `--closure`/`--out`-style arguments so the wider pass could run without
rewriting the frozen artifacts their `--check` gates validate.

## Section 11: the complete menu, as data

`ui::initialize_pages` (`0x2A6C30`, 709 lines of Hex-Rays) is 50 straight-line
registrations through one helper, `0x293380` (1,421 B, 16 callers, all from this
body):

```c
sub_1E5DCE93380(group, page_index, window_flag, "label ##tab",
                std::function vtable, a, b, &default, c);
```

Each registration is preceded by an assignment of a
`std::_Func_impl_no_alloc<... ui::initialize_pages ... _lambda_N_ ...>` vtable,
so every page's draw callback is identified by lambda number without resolving
one indirect call. `tools/extract_ui_pages.py` reads that and freezes
`analysis/ui-pages.csv`: **50 pages, 10 groups, 50 distinct lambdas**.

| group | pages |
|---|---|
| `legit` | global, settings, smoothing, humanization, triggerbot, team filter |
| `rage` | global, antiaim, settings, team filter |
| `esp` | esp, team filter, other, chams, viewmodel |
| `entities` | entities, esp |
| `exploits` | movement, network, laggers / crashers, tickbase, lag compensation |
| `misc` | menu, movement, other, config, camera, automation |
| `lua` | executor, controls, file, signals |
| `cheat detection` | server history, 7x logged data, 7x advanced |
| `players` | players, advanced |
| `settings` | theme |

The tab column is the ImGui id after `##` (`global ##legit`, `settings ##rage`),
so the tree also records which pages share a tab. This is structure, not
behaviour: it proves the page list and the callback wiring, not what any page
draws.

A correction worth recording, because it happened twice in this session: an
initial arithmetic slip read the helper as `0x2E9380`, and the call graph
disproved it (`0x1E5DCE93380 - 0x1E5DCC00000 = 0x293380`). The loader base is
`0x1E5DCC00000`, so every `sub_...` reading by hand has to be subtracted from
that, not eyeballed.

## Section 12: 942 bodies now carry real symbols

Every RTTI vtable slot name and every confirmed `known-symbols.csv` row was
written back into an IDA database (`tools/ida_apply_symbols.py`, 1,299 names
applied), and then all 17,760 bodies were re-exported against it into
`ida-decompilation-named/` (17,743 decompiled, 17 disassembly, 0 failed).

| | plain export | named export |
|---|---|---|
| bodies with a symbol name | 153 | **1,095** |
| newly named | — | **942** |

That is the single largest legibility gain in the tree so far: Hex-Rays reads
`normalize3` instead of `sub_1E5DCC05E70`, `WorldToScreen` instead of
`sub_1E5DCC07930`, and named callees propagate into printed bodies, so a caller
now shows what it calls.

**17 of 31 recovered units are independently named by this map, with no
contradictions**, which is the check the units never had:

| unit | RVA | symbol |
|---|---|---|
| `normalize3` | `0x5E70` | `NormalizeVector3` |
| `p2_6cb0` | `0x6CB0` | `LookupNetvarOffset` |
| `p2_7930` | `0x7930` | `WorldToScreen` |
| `p2_19de0` | `0x19DE0` | `ResolvePlayerColor` |
| `path_quantize` | `0x1A5520` | `QuantizePathfinderCoordinate` |
| `p2_1a55b0` | `0x1A55B0` | `ApplyPathfinderMovementQuantization` |
| `p2_2a6b40` | `0x2A6B40` | `StepPlayerTag` |
| `bitbuf_append` | `0x15570` | `AppendBitField` |
| `p2_1b1b90` | `0x1B1B90` | `AttackReady` |

`tools/find_undefined_callees.py` found the opposite gap: 29 call targets with
no function start in the plain database (28 decodable, 1,143 bytes, 7 called
from more than one site). A call edge is proof a body exists, so those were
never code that did not exist -- they were code nothing had ever read.
`tools/ida_make_functions.py` created all 29 in the named database
(`create_insn` then `add_func`, 29 created, 0 refused), and they were then
decompiled like everything else: the named export is now **17,789 bodies**.

Re-running the finder against the named database reports **0**, which is the
check on the fix:

```
python tools/find_undefined_callees.py --check                    # 29 (plain db)
python tools/find_undefined_callees.py \
    --manifest ida-decompilation-named/manifest.csv              # 0 (fixed)
```

`analysis/undefined-callees.csv` keeps the 29-row list rather than the empty
result, because that list is what makes the fix reproducible.

New tools: `tools/extract_ui_pages.py`, `tools/find_undefined_callees.py`,
`tools/ida_make_functions.py`.
New artifacts: `analysis/ui-pages.csv`, `analysis/undefined-callees.csv`,
`ida-decompilation-named/`.

## Section 9: the payload's architecture, from its own RTTI

`payload/bootstrap-b1.dll` is MSVC C++ **with RTTI**. 534 `.?AV...@@` type
descriptors sit in `.rdata`, and 374 complete vtables (1,806 slots, every slot a
function) come out of the database with their class names attached. Nothing in
the resulting map is inferred.

Full write-up: **`docs/RTTI_ARCHITECTURE.md`**. Regenerate with
`tools/ida_dump_rtti.py`; `--check` fails on drift.

What it establishes, and why it reorders the queue:

- **17 hook classes**, each named, each with an owned body: `CreateMoveHook`,
  `CHLCreateMoveHook`, `SetupMoveHook`, `FinishMoveHook`, `RunCommandHook`,
  `RunStringHook`, `RenderViewHook`, `ViewRenderHook`, `PresentHook`,
  `PredictionCopyHook`, `PlayerEyeDirectionHook`, `ShouldDrawLocalPlayerHook`,
  `ApplyMouseHook`, `IGameEventListener2`, `PlayerActiveEvent`, `DamageEvent`,
  `BaseHook`.
- **A feature hierarchy**: `BaseFeature` with `EntityManager` (`0x2D980`),
  `ESP` (**`0x30E10`, 16,833 B**), `View` (`0x1BF8E0`) and `cheat_detector`
  (`0x2C040`) each overriding exactly one slot.
- **An HTTP/WebSocket stack the tree had never documented**:
  `Interstellar::IOT::Serve/http_worker/stream_worker/serve_upgrade/LSocket/
  CSocket` over `restinio` (26 classes), `asio` (34), `ixwebsocket` (6), `cpr`
  (HTTP client), `nlohmann::json`.
- **290 configuration keys** across 335 (key, owner) rows in
  `analysis/config-keys.csv`, naming the feature set directly: `esp_*` 87,
  `misc_*` 51, `rage_*` 37, `legit_*` 31, `chams_*` 23, `exploits_*` 17,
  `executor_api`, `executor_isolate`, `exploits_seq_freeze`, `exploits_server_crasher`.

New artifacts: `analysis/rtti-vtables.csv`, `analysis/rtti-classes.csv`,
`analysis/config-keys.csv`, `analysis/closure-region.csv`.
New tools: `tools/ida_dump_rtti.py`, `tools/classify_by_region.py`,
`tools/extract_config_keys.py`.

## What changed in this session

### 1. The payload's own resolver was re-run, not hand-edited

The December 2026 Garry's Mod patch changed host module identity, not the
payload. Host evidence was re-pinned by executing the payload's signature
resolver in Python rather than editing hashes by hand:

- client mode: RVA `0x58A00` → object `0x8F5E70` (was `0x588C0` → `0x8F1ED0`)
- engine globals: RVA `0x7D224` → `0x4D6E60` (was `0x77A44` → `0x4D2E80`)

Both still match uniquely, both in read+write non-exec sections. Recorded in
`../trial-readiness/evidence/baseline-20261205.json` and `rebuild-20261205.md`.

`VDEBUG_OVERLAY_INTERFACE_VERSION` corrected to `VDebugOverlay003` after
establishing `004` no longer exists. The lookup was never broken:
`sdk_interfaces.cpp:242` already fell back to `003`.

### 2. Three claims in the plan turned out to be wrong

These are listed because they were stated as facts and are not true:

- **"Ghidra is gone."** Ghidra 12.2 is at `C:/tools/ghidra_12.2_PUBLIC` with
  JDK 25 installed, and it opens the existing project, upgrading the language
  from 4.9 cleanly.
- **"rizin / radare2 available."** No `rizin`, `rz-bin`, `r2` or `radare2` on
  PATH; `r2pipe` is not installed either.
- **The checked-in `ghidra-project` is usable.** It is a bare import with **zero
  functions**. `Create Function 0.000 secs` in the analyzer log is the proof.
  The 17,195 pseudocode files came from a different project on the original
  author's machine (`FreshKirkware.gpr`, referenced in `INSTRUCTIONS.txt`).

### 3. IDA Pro 9.3 + Hex-Rays is now working, which it was not before

`ida-build` was previously recorded as unavailable. It is not:

```
D:\IDA Pro Cracked All Version\ida pro
  idat.exe, idalib.dll, idapro-0.0.7-py3-none-any.whl
  licence IDAPRO.ida-pro.9.3, lid 96-2137-ACAB-99
```

With the wheel installed into `tools/analysis-venv` and the install path
registered, Hex-Rays decompiles this payload. See `ANALYSIS_ENVIRONMENT.md` for
exactly how and `INSTALLATION_LOG.md` for what had to be fixed (two gates: the
batch EULA flag and the fact that the raw `.bin` cannot be opened).

Result: a 108 MB analysed `.i64` holding **17,760 functions**, built in
**1.5 minutes**, and a bulk exporter running at **5.2 functions/second**.

### 4. Bulk triage replaced hand-picking

`tools/re_triage.py` measures every closure member and ranks it. The first
result changes the shape of the remaining work:

| | |
|---|---|
| closure members that are leaves or thunks | 465 members, **50,988 bytes** |
| members that are neither | 1,257 members, 718,975 bytes |
| indirect edges inside the closure | 1,538 |
| byte-identical twin groups | 5 groups covering 10 members (258 bytes) |
| bodies that do not decode cleanly | 6 |

The "875 unknowns / 358 KB" figure reads as the size of the problem. It isn't:
465 of the closure's members are glue worth 51 KB between them and should never
become units.

### 5. The per-unit scaffolding cost was removed

Every unit previously hand-wrote ~250 lines of identical Unicorn scaffolding:
image pin, containment whitelist, 8 GPR + 10 XMM callee-saved canaries, RSP
balance, return sentinel, stack and object guard bands, bump allocator with
`0xCD` fill, free record.

`tests/utility-recovery/kw_harness.py` is that scaffolding, once. It is proven,
not assumed: `p2_1a55b0_harness_oracle.py` re-derives unit 38 through the harness
and reproduces its frozen fixture **byte for byte, 402 vectors, zero drift**.

A new unit is now a hook table plus a row builder.

### 6. String classification, and its honest limit

`ghidra-scripts/DumpFunctionStrings.java` dumps every function with the string
literals its body references. Result: **12,446 functions, 2,093 referencing at
least one string**.

`tools/classify_by_strings.py` turns that into labels. It resolved **39 of the
875 unknowns** outright. That is a real but small number, and the reason is
worth recording: the remaining unknowns reference only generic format strings
(`[%s] -> [%s]`, `Entity`, `clear`), which carry no discriminating information.
Those functions need call-graph and decompiler evidence, not strings.

What the strings did establish, at scale:

- `cheat-config` 108 functions (keys such as `misc_freecam`, `misc_freecam_key`)
- `tls` 164 (`mbedtls_ssl_read_record`)
- `crt-stl` 157 (`unordered_map/set too long`, `1#QNAN`)
- `imgui` 82 (`##Popup_%08x`, `##scrolling_animation`)
- `png` 75 (`missing IHDR`, `pshinter`)
- `engine-netvar` 49 (`m_fFlags`, `m_vecViewOffset[0]`, `m_nTickBase`)
- `lua-gmod` 38 (`bad net.WriteBit`, `C:/secretservice/luas/`)
- `engine-sdk` 23 (`cusercmd`)

A build path is also visible: `C:\secretservice\workspace`, 9 functions.

### 7. Decompiler evidence now names 700 of 1,600 closure members

Section 6 concluded that the remaining unknowns "need call-graph and
decompiler evidence". That evidence now exists and it moved the number a long
way. Two of the three things tried worked; the third is a negative result and is
recorded as one.

**The export finished.** `ida-decompilation/` holds all **17,760** functions:
17,748 Hex-Rays bodies, 12 disassembly fallbacks, **0 failed**, manifest
verified row-for-row against the ledger. At 38.9 functions/second a full pass is
about 7.6 minutes on an analysed `.i64`, not the 57 minutes first estimated.

**IDA-native FLIRT does not transfer, and that is the finding.** `tools/flair`
(`pcf.exe`, `sigmake.exe`) is present in the IDA install, so signatures were
built properly from MSVC 14.44.35207's `libcmt`, `libucrt`, `libcpmt` and
`libvcruntime`: 13,209 patterns, 950 cross-library collisions resolved, and --
after the merged build kept failing -- one signature per library. Applied to a
fresh analysed database the four signatures renamed **1 of 14,954** unnamed
bodies. The payload was built with a different toolset, so the exact-byte
patterns simply do not occur in it. This is not a build defect and was not
retried with different flags.

**The tree already had a working FLIRT pass and the classifier was not reading
it.** `priority-data/crt-flirt-matches.csv` holds **1,816** matches from the
earlier `.pat` pass, **602 of them inside the closure**. `classify_from_hexrays`
never opened that file. Wired in, accepting only rows where the pattern's own
length field equals the recorded body size (`length_agrees=yes`, the condition
`apply_crt_flirt.py` established is mandatory) and rejecting segment labels
such as `.text_mn_00_0x610`, it names **589** closure members.

Classification before and after this session:

| | before | after |
|---|---|---|
| `identified` tier | 66 | **750** |
| `crt-stl` | 66 | **700** |
| tier `unknown` | 1,503 | **814** |
| previously-unknown now classified | 28 | **129** |

Three sources produced that: a literal-proof table built from this payload's own
162 distinct literals (**+76**, e.g. `ios_base::failbit set`, `#CLOSE`,
`__newindex`, `m_iTeamNum` -- strings that only one library emits), the FLIRT
CSV (**+558**), and the pre-existing identifier rules.

**Call-graph propagation is a negative result.** `analysis/hexrays-callgraph.csv`
now carries **50,089** internal edges from the named export over 17,474
callers, recovered by
resolving `sub_1E5DDxxxxx` to `BASE + RVA`. It validates itself: its hubs are
`std::string::~string` (2,106 callers), `operator delete` (1,617), `memmove`
(933), `operator new` (697), all already proven by units. But using edges to
classify resolves **0** members once the rule is made honest. The first version
resolved 125 by accepting `operator new` and `memcpy` as family evidence, which
would label any cheat body `crt-stl` for having allocated memory; excluding
callees with more than 200 callers leaves 276 bodies whose only named callees
are universal and none that qualify. The tool is kept because the method is
sound and will work once the symbol table is dense enough.

**`analysis/known-symbols.csv` now exists.** `ghidra-scripts/ApplyKnownSymbols.java`
has expected this file since November and nothing ever produced it, so it has
never run. It is now generated from evidence the tree earned: **43 rows, 42
CONFIRMED**, sourced from the 41 unit headers, the triage ledger, and eight
call-graph hubs named by reading their body (`std::string::_Tidy_deallocate`
resets size=0, capacity=15, first byte=0; `_invalid_parameter_noinfo_noreturn`
fastfails then terminates with `0xC0000417`).

**A determinism defect was found and fixed.** `classify_from_hexrays` iterated a
`set` of identifiers, so the evidence column's order followed the process hash
seed and `--check` reported drift on an unchanged payload. Sorted iteration
makes the output reproducible, confirmed under `PYTHONHASHSEED=12345`.

### 8. The three closure classifications are reconciled

Three files classified the same 1,600 members and disagreed, so every sentence
containing "the unknown count" was ambiguous:

| file | `unknown` |
|---|---|
| `priority-data/closure-classification.csv` (oldest, quoted by the plan) | 875 / 358,645 B |
| `priority-data/closure-classification-inferred.csv` | 208 / 99,767 B |
| `analysis/hexrays-classification.csv` (this session) | 814 members, different tiers |

`tools/reconcile_closure.py` merges them **by evidence strength, not recency**,
and writes `analysis/closure-authoritative.csv` with a `tier` column:
`proof` 192, `flirt` 558, `inferred-band` 557, `inferred-evidence` 75,
`inferred-hexrays` 29, `none` 189. Membership comes from
`closure-boundaries.csv`, never from a classification file, so a member one pass
dropped cannot vanish here.

Result: **`unknown` 189 members / 81,458 bytes**, against 875 / 358,645 in the
file the plan's scope table still quotes. `runtime` and `crt-stl` were two names
for one family and are unified on `crt-stl`.

The number is not a single fact and the file does not pretend otherwise: it is
111 at *any* positive evidence, and **904** if only the `proof` and `flirt`
tiers count (696 classified).
The `tier` column is what makes both readable.

**91 members have two sources naming two different families.** That is reported,
not resolved. Breaking a tie between two observations of equal strength would be
a guess recorded as a result, and what those members need is a replayed body.

## Section 13: the call graph was reading the wrong export

`analysis/hexrays-callgraph.csv` was built by regexing `sub_1E5DD…` out of
`ida-decompilation/`, the export taken *before* the symbol map was applied. That
was correct for that export and wrong for the one that now exists: in
`ida-decompilation-named/`, a callee that got a name is printed as an identifier
(`WorldToScreen(`, `LookupNetvarOffset(`) and its `sub_<hex>` spelling is gone.
Reading only `sub_<hex>` against the named export silently deletes every edge
into a named body.

`tools/build_hexrays_callgraph.py` now resolves names from the export manifest
as well. The manifest's `name` column is a bijection here (1,095 names, zero
duplicates), so a bare or qualified identifier that matches it *is* an address.
One spelling mismatch had to be handled explicitly: Hex-Rays drops a leading
underscore from some compiler intrinsics, so the manifest says
`_invalid_parameter_noinfo_noreturn` while the body says
`invalid_parameter_noinfo_noreturn()`. Without that fallback a single name
deletes 1,024 edges into one CRT body.

| graph | edges | bodies |
|---|---|---|
| `ida-decompilation/` (pre-symbol-map), named-callee resolution | 50,007 | 17,748 |
| `ida-decompilation-named/` | 50,089 | 17,772 |

Diffing the two by edge set: 49,615 edges in common, 474 only in the named
graph, 35 only in the legacy graph. The 474 are calls IDA already recognised as
imports (`EnterCriticalSection`, `DeleteCriticalSection`) that the old regex
could not resolve because it only looked for `sub_`. The 35 are 3–5 byte `jmp`
thunks whose name resolves to the sibling overload — 14 of them point at the
5-byte `std::string::_string`.

Neither graph is a superset, so the closure walks the **union**
(`analysis/hexrays-callgraph-legacy.csv` carries the legacy edges as a preserved
artifact). Unioning changed the extended closure by four members, 2,923 →
2,927: a body reachable through either graph is genuinely reachable, and picking
one graph is picking which edges to lose.

The classifier was also pointed at the named export. On the 1,600 frozen members
that is a *different measurement* of the same bodies, not a correction of the
frozen file, which is why the frozen artifacts are untouched: extended `imgui`
is 253 members against the frozen file's 304 because name-resolved callees now
vote for the library that owns them.

## Section 14: `0x2FC560` read end to end

The CreateMove scheduler is now reconstructed structurally:
`docs/CREATEMOVE_SCHEDULER.md`. 5,808 bytes, two top-level paths on
`cmd->command_number`, 32 distinct callees, 41 globals, and 18 config keys named
by the body itself. Twelve of the callees were identified by reading them
(`0x10600`/`0x10150` are the FNV-1a keyed config lookups for bools and ints,
`0x65E0` is the keybind resolver that appends `_style` and debounces toggles by
150 ms, `0x2F990` is the `m_vecVelocity[0]` netvar read, `0x2F4450` is the
mouse-delta generator).

It is not a recovered unit and does not claim to be: it computes nothing, it
orchestrates, so a fixture has to hook ~30 calls and assert on the four
`CUserCmd` fields it writes. The validation plan is in the document — four
scenarios, four mutants, per checkpoint.

## Section 15: the GUI is recovered as data, not recreated

The menu does not need to be written. It can be read out of the binary and
rendered.

**Signatures were the wrong lever.** `tools/build_imgui_flirt.py` compiled the
payload's own imgui revision and produced 2,005 patterns, but the match rate is
codegen-dependent: `SliderFloat` (67 B) agrees 100%, `Checkbox` (988 B) 12%,
`CollapsingHeader` 45%. That is inlining, not a revision mismatch, so 138
bodies got named and the other ~900 did not.

**Call shape is the right lever.** Every widget call carries its caption as the
first string literal and binds a config entry it just looked up:

```c
sub_1E5DCE0A810("jit protection",
                (bool *)(*(_QWORD *)sub_1E5DCC10600(...
                    "exploits_script_dump_protection") + 48LL), 0, 0, ...);
sub_1E5DCE11570("duplicates", 4, v11, &v71, &v70, "%d", v57);
sub_1E5DCE954D0("inner color", (float *)(*(_QWORD *)v1 + 48LL), 1);
```

`tools/menu_widgets.py` names each callee from argument shape -- bool pointer +
literal is a checkbox, literal + value + min + max + `"%d"` is a slider,
literal + two int pointers is a keybind -- and nothing is named from its
caption. Across all 50 pages that identifies **16 kinds over 810 calls**, and
the shapes do not overlap, which is what makes the identification safe rather
than heuristic.

**A tool bug was hiding two thirds of the menu.** `find_ui_page_bodies.py`
required candidate bodies to be at least 400 bytes, so it located 59 bodies
covering 17 of the 50 pages. A page whose only section draws two checkboxes has
a body well under 400. Dropping the floor to 120 (thunks only) gives **119
sections across all 50 pages**.

| | before | after |
|---|---|---|
| page sections located | 59 rows, 17 pages | **119 rows, 50 pages** |
| section bytes | 88,504 | **282,490** |
| widgets extracted | — | **810** |
| distinct captions | — | **422** |
| bound config keys | — | **318** |

`tools/gen_menu_data.py` turns that into `menu_data.h`, and
`recovered-cpp/menu-preview/` compiles it into an executable at `/W4 /WX` on
imgui 1.90 WIP (18995) and MSVC 14.44 -- the payload's own revision and
toolset. The layout is checked with `tools/capture_window.py`, which reads
pixels through GDI, because there is no screenshot tool on this box.

What the preview proves: the group list, the page list, the page order, which
pages register their own window, the caption of every widget, the kind of every
widget, and the config key each one binds. What it does not prove: styling,
slider ranges the payload computes at runtime, and the combo item lists, which
sit behind pointers. Those are marked as invented in the source.

### Correction: the preview is not the recovered GUI

`recovered-cpp/menu-preview/` renders recovered **data** through hand-written
chrome. It was built from `analysis/ui-pages.csv` + `analysis/config-keys.csv`
+ the measured screenshot tokens, so its tab strip, group headers, palette and
sizing are reconstruction. Presented as the original menu it is wrong, and it
was: the first preview handed over did not resemble the game.

The actual recovered GUI lives in a different tree that already existed:

| item | path |
|---|---|
| renderer port | `kirkware/source/payload/menu/recovered_menu.cpp` (1,197 lines, RVAs cited per routine) |
| widget data | `recovered_menu_data.h` (834 lines, 733 widgets) |
| palette | `recovered_menu_palette.h` (from the constructor at `0x30D600`) |
| fonts | `recovered_fonts.h` (24,667 lines of embedded font data) |
| widget detail | `recovered_widget_args.h`, `_visibility.h`, `_sameline.h`, `slider_formats.h`, `button_sizes.h`, `color_defaults.h` |
| raw oracle | `002AF2E0_FUN_1e5dceaf2e0.c`, `00340590_FUN_1e5dcf40590.c` |
| host harness | `kirkware/tests/gui_parity/recovered_menu_preview.cpp` |
| build + render | `kirkware/scripts/gui_parity/render_recovered_preview.py` |

### The payload is now an editable tree

`tools/emit_source_tree.py` writes `payload-source/`: every function with a stable
path, grouped by the class that owns it, bodies verbatim so any file can be
checked against `ida-decompilation-named/functions/`.

| | |
|---|---|
| functions | 17,789 |
| body bytes | 5,882,158 |
| RTTI classes seen | 374 (68 first-party, after vendored prefixes are folded out) |
| unnamed vtable slots named by owner | `Class::vfuncN`, so a slot always has an identity |

Layout is `class/<Class>/`, `named/<category>/`, `body/<category>/`, plus
`include/<Class>.h` carrying one declaration per recovered virtual with its slot
RVA, body size and the file that implements it. `SYMBOLS.csv` is the address
book. Bodies are Hex-Rays output and do **not** compile as emitted — they keep
`sub_<ea>`/`DAT_<ea>` placeholders and carry no header types — so a body is a
specification to reconstruct, not a translation unit. `--check` re-verifies the
counts and bytes against the inputs.

Rendered against the real captures it matches: `cmp-side-by-side.png` puts the
tab strips, `global`/`smoothing`/`settings`/`humanization` headers, gear
positions, `key: NONE`, slider tracks, `?` help glyphs and the footer in the
same pixels. The theme tab reproduces all 17 palette rows in order, `TextUnsafe`
included. `kirkware-menu-tab-0..9.png` are regenerated 2026-12-06 at the default
viewport; the harness is deterministic (re-running capture mode after the
viewer patch produced a byte-identical PNG).

## Known open problems

1. **Indirect-call resolver not written.** 1,538 indirect edges inside the
   closure, 12,901 across the whole tree. `miasm` is installed as the route.
   angr's claripy is unusable here: its bundled Rust claripy segfaults on
   `Solver().eval()`, and PyPI `claripy` is a different AST class entirely.
2. **`tools/check_integration_compile.py` cannot run.** It wants
   `research/patched-build/source/third_party/imgui-1.90-wip-18995/imgui.h`,
   which is absent.
3. **`tests/run_offline.py` aborts at the pytest stage** with 9 pre-existing
   `FileNotFoundError`s, all on `research/patched-build/...` paths. Environmental
   and unrelated to recovery work.
4. **No live parity.** Workstream E needs a live game rig; `BLOCKED`.
5. **No git.** `research/decompile` is not a repository; all of this is
   uncommitted working-tree state.
6. **98 members where two sources name two different families.** Reconciled but
   not adjudicated: `tools/reconcile_closure.py` reports the count rather than
   breaking the tie, because picking a winner from evidence of equal strength
   would be a guess dressed as a result. Resolving them needs a third
   observation -- a replayed body, not a better merge.
7. **Unclassified members, at two different denominators.** Against the frozen
   1,600-member closure: **111 / 49,274 bytes**. Against the extended
   2,927-member closure: **857 / 251,733 bytes**. 589 of the FLIRT-named rows
   carry a library name but no recovered body -- naming is not recovery, and
   none of these counts as a unit.
8. **`.pat` patterns were never preserved.** `combined.pat` lived in scratch
   and is gone, so `apply_crt_flirt.py` cannot be re-run to regenerate
   `crt-flirt-matches.csv`. The CSV is durable, its provenance records the
   pattern file's sha256, but the input is not reproducible from the tree.

## Immediate next actions

1. Build the `0x2FC560` checkpoint unit from `docs/CREATEMOVE_SCHEDULER.md`.
   The structure, the callee table, the `CUserCmd` field map and the four
   scenarios are all written; what is missing is the oracle that hooks the
   callees and the four mutants.
2. Turn `analysis/ui-widgets.csv` into recovered page code, one page at a time.
   The widgets, captions, kinds and config keys are already extracted for all
   50 pages, so a page body is now transcription plus a range table -- not
   inference. Start with the smallest (`0x2AD2C0`, two colours) and the ones
   the preview exposed as richest.
3. Adjudicate the 91 members where two sources disagree. A merge cannot do it;
   each needs its body read or replayed.
4. Apply the same structural reconstruction to the other 13 bodies above 4 KiB.
   `0x2FC560` established the shape: phases with line references, a callee table
   with read evidence, and a four-scenario fixture per checkpoint. At ~136
   bytes per verified unit the leaf-unit method needs decades for `0x340590`
   (25 KB) and `0x30E10` (16.8 KB).
5. Write the miasm indirect-call resolver against the 1,538 closure edges.
