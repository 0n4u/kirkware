# Analysis Environment

How the pieces fit together and the exact commands that drive them.

## The addressing rule

Everything keys off one fact:

```
active-image-b1.bin   headerless slice of the cheat     RVA space [0, 0x1162000)
bootstrap-b1.dll      same bytes with a PE header        image base 0x1E5DCC00000
```

- The image is what the tree reasons about.
- The DLL is what a PE loader needs.
- `ea = 0x1E5DCC00000 + rva`. No translation table, no rebasing.
- The DLL has one extra section `.boot` at RVA `0x1162000`, outside the image.
  Ignore it.

The Ghidra project imports the *image* at base `0x10000000`, so anything Ghidra
prints as an address needs `- 0x10000000` before it means an RVA.
`tools/classify_by_strings.py` does that subtraction and says so.

## Engines, and what each is for

| Engine | Use it for | Not for |
|---|---|---|
| **IDA + Hex-Rays** | primary decompilation, bulk export | PE-less input (loader refuses it) |
| **Ghidra 12.2** | independent decompilation, string/type recovery, scripted bulk dumps | anything needing its check-in project, which is empty |
| **Unicorn** | replaying real bodies to build oracle vectors | whole-program execution |
| **capstone** | instruction-level measurement (triage) | — |
| **miasm** | symbolic execution of indirect calls | — |
| **angr** | CFG, function discovery, xrefs | constraint solving (claripy segfaults) |

## Commands

All from `research/decompile`, interpreter
`../tools/analysis-venv/Scripts/python.exe`.

### Build the reusable IDA database (once)

```
python tools/ida_build_db.py --force
```

Copies the DLL into `%LOCALAPPDATA%/hermes/cache/scratch/ida/`, runs full
auto-analysis, saves. Measured: **1.5 min, 17,760 functions, 108,084,189 byte
`.i64`**. The payload directory is never written to. Re-running without
`--force` is a no-op.

### Decompile

```
python tools/ida_smoke.py                                   # 3 known units
python tools/ida_bulk_decompile.py --db <i64> --rvas 0x19DE0,0x1A55B0
python tools/ida_bulk_decompile.py --db <i64> --from-csv analysis/triage.csv --limit 60
python tools/ida_bulk_decompile.py --db <i64> --all --out ida-decompilation
```

Measured throughput: **5.2 functions/second**, 60/60 succeeded on the triage
head. Output is one `<rva8>.c` per function plus `manifest.csv`, both flushed
per function, so an interrupted run leaves usable output and an accurate ledger.

### Triage the closure

```
python tools/re_triage.py --top 40        # writes analysis/triage.csv
python tools/re_triage.py --check         # fails on drift
```

### Classify by strings

```
python tools/classify_by_strings.py --top 15    # writes analysis/string-classification.csv
python tools/classify_by_strings.py --check
```

Input is `analysis/function-strings.csv`, produced by
`ghidra-scripts/DumpFunctionStrings.java`:

```
analyzeHeadless <proj> <name> -process active-image-b1.bin -noanalysis \
  -scriptPath <tree>/ghidra-scripts -postScript DumpFunctionStrings.java
```

with `KW_OUT` set to the output path.

### Classify from the decompiler, not from strings

`classify_from_hexrays.py` is the real classifier; `classify_by_strings.py` is
the older, weaker one. It reads Hex-Rays bodies and decides in three tiers:

```
python tools/classify_from_hexrays.py --export ida-decompilation        # writes analysis/hexrays-classification.csv
python tools/classify_from_hexrays.py --export ida-decompilation --check
```

Precedence, strongest first:

1. **literal proof** -- a string only one library emits, matched with its
   opening quote so `"api-ms-"` and `L"api-ms-"` both hit. The table was built
   from this payload's own 162 distinct literals, not from memory.
2. **named identifier** -- a FLIRT or import name present in the body.
3. **FLIRT match** -- a row in `priority-data/crt-flirt-matches.csv` whose
   `length_agrees` is `yes`. Segment labels (`.text_mn_00_0x610`) are rejected.
4. **inferred** -- literals and callees vote the same way. Recorded separately
   on purpose.

### Build the call graph and the symbol table

```
python tools/build_hexrays_callgraph.py                     # named export, 50,089 edges
python tools/build_hexrays_callgraph.py --export ida-decompilation \
    --out analysis/hexrays-callgraph-legacy.csv             # pre-symbol-map, 50,007 edges
python tools/build_hexrays_callgraph.py --callees 0x2FC560   # query a body's callees, writes nothing
python tools/build_hexrays_callgraph.py --callers 0x2FC560   # query a body's callers
python tools/build_known_symbols.py                                  # analysis/known-symbols.csv
python tools/build_known_symbols.py --check
python tools/propagate_classification.py                             # analysis/closure-propagation.csv
```

The call graph needs no disassembler: Hex-Rays emits callees as
`sub_1E5DDxxxxx`, which is `0x1E5DCC00000 + rva`.

It also resolves *named* callees from the export's `manifest.csv`. That matters
because the two exports disagree by construction: in `ida-decompilation-named/`,
a callee that got a symbol is printed as an identifier (`WorldToScreen(`) and its
`sub_<hex>` spelling is gone. Reading only `sub_<hex>` against the named export
deletes every edge into a named body. The manifest's `name` column is a bijection
(1,095 names, zero duplicates), so an identifier that matches it is an address.
One fallback is needed: Hex-Rays drops a leading underscore from some intrinsics,
so `_invalid_parameter_noinfo_noreturn` is printed without it.

Neither graph is a superset of the other — 474 edges exist only in the named
graph (imports IDA always recognised, which the old regex ignored) and 35 only in
the legacy graph (3–5 byte `jmp` thunks whose name resolves to a sibling
overload). The closure therefore walks the union, which is why both files are
kept.

`known-symbols.csv` is the input `ghidra-scripts/ApplyKnownSymbols.java` has
always expected and never had. Rows are only emitted from evidence that can be
cited: unit headers (`CONFIRMED`), the triage ledger (`HIGH_CONFIDENCE`, unit ids
filtered out), and call-graph hubs named by reading the body.

### Reconcile the closure classifications

```
python tools/reconcile_closure.py           # writes analysis/closure-authoritative.csv
python tools/reconcile_closure.py --check
```

Three files classified the same 1,600 members. This merges them by evidence
strength and records a `tier` per member -- `proof`, `flirt`,
`inferred-hexrays`, `inferred-evidence`, `inferred-region`, `inferred-band`,
`legacy`, `none` -- so the `unknown` count can be quoted at whatever bar the
question needs (111 at any positive evidence; 904 if only the `proof` and
`flirt` tiers count, which classify 696).
Membership is taken from `analysis/closure-boundaries.csv`, never from a
classification file.

### Locality classification for the block with no evidence

```
python tools/classify_by_region.py            # writes analysis/closure-region.csv
python tools/classify_by_region.py --holdout  # accuracy over classified members
python tools/classify_by_region.py --check
```

A static library occupies a contiguous region of `.text`, so a member's
neighbours on its 64 KiB page are evidence. `--holdout` re-predicts every
already-classified member from its neighbours alone: 457 predicted, **94.31%
correct**. The dominant confusion is `cheat -> crt-stl`, the one direction that
would hide cheat code, so any member with a cheat-classified call-graph
neighbour keeps its `unknown` label (54 vetoed). The pass ignores its own prior
output so it stays idempotent -- reading it made this pass and
`reconcile_closure.py` circular.

### Extending the closure to the GUI

```
python tools/build_closure.py            # writes analysis/closure-extended.csv
python tools/build_closure.py --report   # composition only, writes nothing
python tools/build_closure.py --check
```

The frozen 1,600-member closure is a walk of the 28 priority entry points, and
the menu is not reachable from any of them: it hangs off `ui::initialize_pages`
(`0x2A6C30`, 5,895 B). This walks the same call graph from the frozen rows plus
366 UI seeds and writes a second file, so no frozen gate is re-pinned. Result:
2,927 members, 1,514,317 bytes.

Three tools in the pipeline therefore accept an alternate membership and an
alternate output, which is how the wider set was classified without touching the
artifacts their `--check` gates validate:

```
python tools/classify_from_hexrays.py --closure analysis/closure-extended.csv \
    --export ida-decompilation-named \
    --out analysis/hexrays-classification-extended.csv
python tools/classify_extended.py            # region -> reconcile, to a fixed point, then the map
python tools/classify_extended.py --check    # fail if any extended file drifted
```

`classify_extended.py` is not a convenience wrapper. The region pass and the
reconcile are **coupled in a way that makes a single pass wrong**: region only
labels members that are still `unknown` in the file it reads, and reconcile only
sees region evidence for the members region assigned, so region(A_n) starves
reconcile of the labels region produced at pass n-1 and A_{n+1} comes out worse.
Measured here, a naive second pass moved `unknown` from 821 to 857 members and
a third moved it back — a two-cycle, not convergence.

`reconcile_closure.py --prior` fixes it by keeping the previous pass's label as
the weakest positive tier (`carried`), which makes the labelling monotone: a
member can be relabelled by stronger evidence but never dropped back to
`unknown`. On a finite lattice that terminates, so the driver runs the pair until
the authoritative file stops changing instead of guessing a pass count. The seed
is a reconcile with **no** region file, so the first region pass sees an honest
set of unknowns rather than one already coloured by a previous region run.

The four underlying commands, if a step needs to be run alone:

```
python tools/reconcile_closure.py --closure analysis/closure-extended.csv \
    --hexrays analysis/hexrays-classification-extended.csv \
    --region analysis/closure-region-extended.csv \
    --prior analysis/closure-authoritative-extended.seed.csv \
    --out analysis/closure-authoritative-extended.csv
python tools/classify_by_region.py \
    --authoritative analysis/closure-authoritative-extended.csv \
    --out analysis/closure-region-extended.csv
python tools/build_feature_map.py --closure analysis/closure-authoritative-extended.csv \
    --out analysis/feature-map-extended.csv --ui-pages
```

`build_feature_map.py --ui-pages` is opt-in because a page body's RTTI class is
spelled `std::_Func_impl_no_alloc<class `void ui::initialize_pages(void)'...>`
and is otherwise excluded as vendor code. Enabling it by default would rewrite
`analysis/feature-map.csv`, which the frozen gate validates.

### Naming imgui, so the pages read as source

```
python tools/build_imgui_flirt.py --work <scratch>/imgui-flirt   # .pat from imgui 1.90-wip-18995
python tools/match_flirt_signatures.py --patterns <scratch>/imgui-flirt/kirkware_imgui190.pat
python tools/find_ui_page_bodies.py                              # writes analysis/ui-page-bodies.csv
```

The 50 menu pages are already decompiled; they are unreadable because every
widget call is an unnamed `sub_`. The payload states its own imgui version -- the
literal `1.90 WIP (18995)` sits at file offset `0x66E6A3` -- and
`research/SSORIG/source/third_party/imgui-1.90-wip-18995/` is that exact
revision, so it serves as a signature source rather than a source of gameplay
code. cl 14.44 compiles `imgui.cpp`, `imgui_tables.cpp` and `imgui_widgets.cpp`
(`imgui_draw.cpp` is skipped: `imstb_truetype.h` is absent from both copies of
the tree), `pcf.exe` turns the objects into 2,005 patterns, and
`match_flirt_signatures.py` matches them against function starts directly.

Matching directly rather than through `sigmake` and a `.sig` is deliberate: 80
of the pattern groups collide with themselves (ten `IM_DELETE` instantiations
share one prefix), and resolving that inside sigmake means choosing a name
before the payload has been consulted. The image is file-offset-addressed, so a
pattern is compared with each manifest body at its own length, and ambiguity is
recorded as `name|name` instead of guessed.

The measured limit is codegen, not revision. Short leaf functions agree
exactly -- `?SliderFloat@@YA_NPEBD...` scores 100% at `0x211F30` -- while large
ones do not: `?Checkbox@@YA_NPEBDPEA_N@Z` (988 bytes) peaks at 12% and
`?CollapsingHeader@@YA_NPEBDH@Z` at 45%. So 138 imgui bodies get named, and
signatures are not the route that makes the menu readable.

### The menu, mechanically

```
python tools/find_ui_page_bodies.py --check   # 119 sections across all 50 pages
python tools/extract_ui_widgets.py --check    # 810 widgets, 422 captions, 318 keys
python tools/gen_menu_data.py --check         # 50 pages, 745 widgets -> menu_data.h
```

**Signatures were the wrong lever, and the call shape is the right one.** The
payload names each page lambda in the mangled name of every `std::function`
wrapper it constructs:

```
..._initialize_pages(void)_::_9_::_lambda_30_::operator()(void)const_
   ::_3_::_lambda_6__void__::vfunc2
```

So the page number is in the *name*, and a captureless lambda calls its body
directly, so the section body is one call-graph hop away. An earlier pass
required candidate bodies to be at least 400 bytes and therefore silently
dropped 33 of the 50 pages -- a page whose only section draws two checkboxes
has a body far under that. The floor is now 120 bytes, which excludes only
thunks: **119 sections, all 50 pages, 282,490 bytes.**

Then the widgets. Each call carries its caption as the first literal and binds
a config entry it looked up moments earlier:

```c
sub_1E5DCE954D0("inner color", (float *)(*(_QWORD *)v1 + 48LL), 1);
// v1 came from sub_1E5DCC200C0(..., "fov_circle_color_rage")
```

`tools/menu_widgets.py` identifies each callee from argument shape, which is
unambiguous because the shapes do not overlap (bool pointer + literal is a
checkbox; literal + value + min + max + `"%d"` is a slider; literal + two int
pointers is a keybind). Nothing is identified by caption. Result: **810
widgets, 422 distinct captions, 318 bound config keys.**

Keys survive the compiler splitting a literal. `analysis/config-keys.csv` is a
subset, so a clean identifier literal is accepted as its own key; a truncated
`qmemcpy` literal is resolved by unique prefix. A prefix that matches two keys
is left empty and counted rather than guessed.

### The preview executable

```
cmd /c recovered-cpp/menu-preview/build.cmd
python tools/capture_window.py --title "kirkware menu preview" --out shot.png
```

`menu_data.h` is generated, never hand-edited, and the preview compiles against
it on imgui 1.90 WIP (18995) -- the revision the payload names at file offset
`0x66E6A3` -- with the MSVC 14.44 toolset it was built with. Build is
`/W4 /WX`, so a warning fails it. `capture_window.py` reads pixels through GDI
and writes a PNG, which is how the layout was checked without a screenshot
tool; it exits non-zero when the window is not found, so a build gate can use
it.

What the preview shows is real: group list and order, page list and order,
which pages register their own window, every widget caption, every widget
kind, and every bound config key. What it invents is the styling, the sidebar
layout, and the numeric ranges of sliders whose bounds the payload computes at
runtime. Widget state is local -- nothing is persisted and nothing reaches a
config.

**It is not the recovered GUI and must not be presented as the original menu.**
Appearance comes from the renderer port in the sibling `kirkware/` tree:

```
cd kirkware
python scripts/gui_parity/render_recovered_preview.py --all-tabs   # 10 tab PNGs
build/gui_parity/kirkware-menu-viewer.exe --view                    # interactive
```

That path compiles `source/payload/menu/recovered_menu.cpp` (1,197 lines, RVA
per routine) with the vendored imgui 1.90 WIP fork plus FreeType, using
`build/parity-evidence/freetype/build/libfreetype.a`. `--view` adds a live
message pump so the menu can be clicked; Escape or closing the window exits.
Capture mode is unchanged and deterministic. Requires `pillow` in the venv the
script is run with.

### Menu bounds and the payload tree

```
cd kirkware
python scripts/gui_parity/prove_slider_ranges.py --check

cd ../research/decompile
python tools/emit_source_tree.py --check
```

`prove_slider_ranges.py` reads the four slider bounds the contract left
unproven out of the decompiled assignments to the slider builder's min/max
arguments, and fails if a cited line stops containing the expected literal. It
took `unproven_ranges` from 4 to 0 and is guarded by
`tests/gui_parity/test_recovered_menu_data.py`.

`prove_combo_options.py` does the same for combo option lists, which the
contract carried at tier `inferred` because the strings arrived as pointer
arguments: it matches the option strings as an ordered subsequence of indexed
array stores above the combo call, so the config key `strcpy`'d alongside them
cannot satisfy it.

Both write through `scripts/gui_parity/apply_menu_proofs.py`, which is the only
writer. `parity/contract.json` is **derived**, and `test_contract.py` re-derives
it in memory every run, so editing it directly is lost on the next derive. The
proofs therefore land in the hash-pinned seeds
(`parity/inputs/menu-metadata/menu_catalog.json` widget records and `gaps.json`
lists), the seed digests in `parity/source-inputs.json` are recomputed from the
bytes written, and the tool then runs `derive_contract.py` and
`generate_recovered_menu.py`. `--check` re-proves all 4 bounds and 11 option
lists against the decompilation each run instead of trusting the stored values.

`emit_source_tree.py` writes `payload-source/` — 17,789 bodies organised by
ownership, with `SYMBOLS.csv` and per-class vtable headers. `--check` compares
function count, body bytes, class count and symbol count against the inputs.

### The menu, as data

```
python tools/extract_ui_pages.py            # writes analysis/ui-pages.csv
python tools/extract_ui_pages.py --check
```

`ui::initialize_pages` (`0x2A6C30`) is 50 registrations through `0x293380`, each
preceded by a `std::_Func_impl_no_alloc<... _lambda_N_ ...>` vtable assignment.
The parser reads the label, the group id, the ImGui tab after `##`, and the
lambda number, giving 50 pages in 10 groups with their draw callbacks. Reads
`ida-decompilation-named/` first and falls back to `ida-decompilation/`.

### Call targets IDA never made functions

```
python tools/find_undefined_callees.py            # writes analysis/undefined-callees.csv
python tools/find_undefined_callees.py --top 20
python tools/find_undefined_callees.py --check
```

A direct call edge is evidence a body exists. 29 such targets had no function
start in the 17,760-row plain manifest, so they had no decompilation and no
closure row. Each is disassembled from its entry until a terminator to measure a
real extent.

```
python tools/ida_make_functions.py --db <path>/bootstrap-b1-named.i64 --dry-run
python tools/ida_make_functions.py --db <path>/bootstrap-b1-named.i64
python tools/ida_bulk_decompile.py --db <path>/bootstrap-b1-named.i64 \
    --out ida-decompilation-named --from-csv analysis/undefined-callees.csv
```

All 29 were created and decompiled in the named database (now 17,789 bodies).
`create_insn` lives in `ida_ua` in IDA 9.3, not `ida_bytes`. Verify the fix with
`--manifest ida-decompilation-named/manifest.csv`, which reports 0.

### The payload's own class architecture, from RTTI

```
python tools/ida_dump_rtti.py            # writes analysis/rtti-vtables.csv + rtti-classes.csv
python tools/ida_dump_rtti.py --check
```

Needs the analysed `.i64` in scratch, so it is **not** in the offline suite.
The payload links with RTTI: 534 type descriptors yield 374 vtables and 1,806
slots, every slot a function, each carrying its class name. That is where the
17 hook classes, the `BaseFeature`/`ESP`/`View`/`EntityManager` hierarchy and the
`Interstellar::IOT` HTTP stack come from. Write-up:
`docs/RTTI_ARCHITECTURE.md`.

### Extract the configuration vocabulary

```
python tools/extract_config_keys.py            # writes analysis/config-keys.csv
python tools/extract_config_keys.py --check
```

290 distinct keys across 335 (key, owner) rows, read only from bodies the
authoritative closure already calls `cheat`. This is the payload stating its own
feature list: `esp_*` 87, `misc_*` 51, `rage_*` 37, `legit_*` 31, `chams_*` 23,
`exploits_*` 17, plus `executor_api` and `executor_isolate`.

### Write a new unit

`tests/utility-recovery/kw_harness.py` supplies the scaffolding. A unit is:

1. `emu = Emu(Pinned.image())`
2. `emu.allow(rva, size)` for the body and every co-executed body
3. `emu.hook(rva, fn)` per hooked call
4. `emu.prepare()`, `emu.stack_entry(...)`, `emu.call(...)`, `emu.finish()`
5. the unit's own assertions on the result

`emu.finish()` raises before behaviour is examined if the body escaped the
whitelist, failed to return to the sentinel, unbalanced RSP, clobbered a
callee-saved register, or wrote a guard band.

`tests/utility-recovery/p2_1a55b0_harness_oracle.py` is the worked example and
the regression test for the harness itself:

```
python tests/utility-recovery/p2_1a55b0_harness_oracle.py --check
# kw_harness reproduces the frozen fixture exactly: 402 vectors
```

## Gates

| Command | Status |
|---|---|
| `tools/check_doc_totals.py --check` | passes: 41 units, 117,636 vectors, 603 mutants, 97 checks |
| `tools/register_units.py --check` | passes: 39 oracles, 37 verify scripts, all registered |
| `tools/classify_from_hexrays.py --check` | passes: no classification drift |
| `tools/build_known_symbols.py --check` | passes: known symbols unchanged, 43 rows |
| `tools/classify_by_region.py --check` | passes: region classification unchanged, 79 members |
| `tools/reconcile_closure.py --check` | passes: authoritative closure unchanged, 1,600 members |
| `tools/extract_config_keys.py --check` | passes: config keys unchanged, 335 rows |
| `tools/build_feature_map.py --check` | passes: feature map unchanged, 4,226 rows |
| `tools/build_closure.py --check` | passes: closure-extended unchanged, 2,927 members |
| `tools/classify_extended.py --check` | passes: region, authoritative, seed and feature map all reproduce |
| `tools/extract_ui_pages.py --check` | passes: ui-pages unchanged, 50 pages / 10 groups |
| `tools/find_ui_page_bodies.py --check` | passes: 119 sections unchanged, all 50 pages |
| `tools/extract_ui_widgets.py --check` | passes: ui-widgets unchanged, 810 rows |
| `tools/gen_menu_data.py --check` | passes: menu_data.h unchanged, 50 pages / 745 widgets |
| `tools/find_undefined_callees.py --check` | passes: undefined callees unchanged, 29 bodies |
| `tools/ida_dump_rtti.py --check` | passes: 374 vtables, 1,806 slots (needs the `.i64`) |
| `tests/run_offline.py` | **fails** at the pytest stage on 9 pre-existing `research/patched-build/...` `FileNotFoundError`s |
| `tools/check_integration_compile.py` | **cannot run**: wants `third_party/imgui-1.90-wip-18995/imgui.h` |

The two failures are environmental and predate this work. They are recorded as
failures, not worked around.

## Scratch locations

Nothing generated is written outside the tree except bulky intermediates:

```
%LOCALAPPDATA%/hermes/cache/scratch/ida/          .i64, IDB components, logs
%LOCALAPPDATA%/hermes/cache/scratch/ghidra122/    Ghidra projects, logs, dumps
```

Both are regenerable from the commands above.
