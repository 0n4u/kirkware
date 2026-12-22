# Evidence-led recovery status

## Binary identity (independently checked)

- `Kirkware_Executable_Audit/bootstrap-b1-oracle.dll`:
  SHA-256 `0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e`.
- `decompile/payload/active-image-b1.bin`:
  SHA-256 `22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac`.
- Raw PE `.text` (5,824,000 bytes) and `.vmp` (5,909,504 bytes) sections
  exactly match the corresponding active-image offsets. The active image is not
  independently importable as an ordinary PE with its own usable headers.
- The fixed-base oracle has an additional `.boot` entry at RVA `0x1162000`.
  Headers, `.data`, `.reloc`, and BSS mapping are not interchangeable.

## Decompiler coverage

The original `ghidra-decompilation/functions.csv` has 17,198 rows: 17,195
`ok`, and failures at `0x12EC00`, `0x232C60`, and `0x30E9B5`. One `ok` row
is the oracle-only `.boot` entry. The targeted `RetryFailedDecomp.java` run
(with 300-second per-function budget) succeeded at `0x30E9B5` without
changing the original ledger. Its result file is under
`ghidra-decompilation/retry/`; `retry-results.csv` preserves all outcomes.
The other two entries were subsequently emitted by Ghidra 12.1.3 using
single-rule workarounds on a **copy** of the project: disable `earlyremoval`
for `0x12EC00` and `storevarnode` for `0x232C60`. Preferred exports are
`ghidra-decompilation/alternative/recovered/0012EC00.c` and
`00232C60_minimal_storevarnode.c`. Independent `verify_artifacts.py` replay
confirmed 15/15 repeat attempts, stable output hashes, target listings
matching oracle code bytes, and unchanged originals. See `alternative/EVIDENCE.md`
for methods, alternatives, a one-byte PE-header discrepancy in the saved
project, and provenance limits. The original batch and retry failure ledgers
remain unmodified: those baseline errors were `Free varnode has multiple
descendants` and `Forced merge caused intersection`, respectively.

Consequently all **17,197 in-range analyzer entries** have at least one C-like
Ghidra export across the batch, retry and alternative directories; the
remaining batch entry is oracle-only `.boot`. This closes pseudocode emission
at the recorded entries, **not** original-source recovery or a complete
buildable gameplay payload. The two alternative exports are still raw,
noncompiling pseudocode, especially the large function's stack artifacts.

`ghidra-scripts/export_failed_linear_asm.py` retains independent, hash-checked
*linear* disassemblies at `retry/linear-assembly/`; these are supplementary
and must not be equated to recovered C++.

## Working-loader hook boundary

`tools/extract_loader_hook_contracts.py` parses the *editable working loader*
hook tables and regenerates `priority-data/loader-hook-contracts.json` with
source/image hashes and 16-byte active-image detour prefixes. Its `--check`
mode and `tests/test_loader_hook_contracts.py` fail closed on table drift.
It records 69 MinHook rows, 6 direct hooks, 8 clone hooks, one event hook,
and one retargeted mouse hook: **85 distinct detour entry RVAs**. These are
loader binding specifications, not recovered payload implementations or proof
that hooks install successfully in the game. Of the 85 entries, 83 coincide
with original-batch Ghidra function-export starts. The remaining two
(`0x32C750`, `0x3359B0`) are leaf detour code that Ghidra did not mark as
function starts; the analyzer-entry count above never included them.

`tests/hook-dispatch/extract_oracle.py` validates original PE hashes, matches
both code fragments against the active image, verifies RIP-relative target
addresses, and instruction-emulates **12 bounded exit-path vectors** in an
isolated child process. The source-built pure selectors in
`recovered-cpp/hook-dispatch/selectors.hpp` match the captured destination,
RAX and RDX fields for all 12 vectors via `tests/test_hook_dispatch_model.py`.
The first leaf checks two global guard bytes and suppresses its callback if
either is nonzero. The second checks object byte `+0x99` and selects vtable
slot `+0x108` or the saved callback. These models **do not implement the
unknown full callback ABI, callback behavior, ownership, native hook wiring,
or gameplay parity**. C++ test bridge outputs are in `../build/offline-probes/`.

## Config accessor correction

Actual static call graph: `F120 → FC90`, `F280 → 10150`, `F340 → 10600`.
Each accessor returns an address `node + 0x30`, not the stored scalar value.
Other callers use those addresses as float32, int32, or one-byte bool-like
storage respectively. The three helpers perform insertion on misses, allocate
map-owned nodes, and may move the key argument; the original `config.cpp`
wrongly conflated the helpers and did not compile. `CA20` and `10CE0` were
mislabeled as config ctor/dtor; they operate on string storage instead.

`recovered-cpp/config/config.cpp` is now only an isolated, injectable
call-routing model. `recovered-cpp/config/semantic_store.hpp` is a separate
source-built candidate for the observable map operations: FNV-1a hash,
three distinct typed maps, zero initialization, insertion-on-miss, key
consumption on miss, borrowed mutable slot address. Its tests confirm that
candidate's own semantics, not the original allocator/layout/ABI. These
models do not implement the native helpers, persistence, or gameplay behavior.

Run the source-built candidate and evidence gates:

```
C:/tools/llvm-mingw/bin/clang++.exe -std=c++17 -Wall -Wextra -Werror -static \
  decompile/tests/semantic_store_test.cpp \
  -o decompile/tests/semantic_store_test.exe
decompile/tests/semantic_store_test.exe
python -m unittest decompile/tests/test_config_evidence.py
```

To rerun the independent accessor-routing model test:

```
C:/tools/llvm-mingw/bin/clang++.exe -std=c++17 -Wall -Wextra -Werror -static \
  decompile/recovered-cpp/config/config.cpp \
  decompile/tests/config_accessors_test.cpp \
  -o decompile/tests/config_accessors_test.exe
decompile/tests/config_accessors_test.exe
```

The `-static` switch is needed for this standalone test because the dynamic
LLVM libc++ runtime was not found by the test process (`exit 127` without it).
No target process, game, or injector is launched by the test.

## Explicit default initializer recovery

A strict four-statement extraction from Ghidra RVA `0x340590` now captures
**284 explicit scalar writes**: 37 float32, 83 int32, 164 byte; 283 distinct
(type,key) pairs because one is assigned the same value twice. Output is
`priority-data/explicit-scalar-defaults.json` with original source line,
accessor RVA, and exact value bits. `ghidra-scripts/extract_scalar_defaults.py`
regenerates it; `--check` rejects drift. Three keys were independently matched
to raw oracle string bytes, typed calls and immediate stores in the priority
assembly. The remaining writes pass an accessor/immediate multiset check
against that assembly; key-to-write binding for every other row still relies
on Ghidra's recovered statement order.

`ghidra-scripts/generate_scalar_defaults_cpp.py` converts only those
explicit entries into `recovered-cpp/config/scalar_defaults.hpp`. Its
`apply_explicit_defaults(SemanticStore&)` method compiles and is tested over
all 284 entries, with 283 final typed slots. It does **not** derive defaults
for omitted keys, colors, strings or multi-select values, and does not prove
loader integration, persistence or in-game behavior. Regenerate both artifacts
before editing any source model; the old hand-written defaults in
`recovered-source/` are not an authority.

`ghidra-scripts/extract_color_defaults.py` additionally recovered **45
complete four-channel RGBA defaults** through the short-string constructor
path. `priority-data/explicit-color-defaults.json` records exact component
bits and source lines. The four `menu_scheme` writes were independently
cross-checked against the oracle string and assembly immediates; other keys
still rely on recovered Ghidra statement/key association. Long-string
constructor paths and partial colors are deliberately omitted. The generated
`recovered-cpp/config/color_defaults.hpp` applies just those 45 candidates
to the isolated semantic store, with a C++ unit test checking every bit.
Neither generated table is wired into the loader or gameplay payload.

The retained `recovered-source/src/SettingsCatalog.cpp` declares 451 typed
keys (a legacy model, not an oracle). All 284 scalar write records agree on
key/type with it. Of the 45 color keys, 44 agree; the observed
`playerlist_secretservice_color` is absent from that model. After scalar
and short-color extraction alone, 124 model keys lack an explicit recovered
default; including the later strict string/multi-select recovery lowers this to
117 (see below). `tests/test_schema_crosscheck.py` pins this discrepancy rather
than adding a guessed default or claiming the model is authoritative.

A separate long-key extractor found 9 additional color writes in the same
initializer using `FUN_1e5dcc200c0` and literal long keys:
`entities_name_color` (4 offsets), `entities_distance_color` (4 offsets), and
`entities_index_color` (offset 0x30). These use a different helper/seed
(`0x72`, `0x6f6c`, `0x726f6c6f`) and their storage layout is not yet proven
equivalent to the short-key color table. They are tracked separately in
`priority-data/long-color-defaults.json` and `tests/test_long_color_defaults.py`.

String defaults are separately tracked in
`priority-data/explicit-string-defaults.json` (3 writes) and
`tests/test_string_defaults.py`. Multi-select defaults are separately tracked
in `priority-data/explicit-multiselect-defaults.json` (4 keys) and
`tests/test_multiselect_defaults.py`. They are now extracted with strict
adjacent helper/slot/write shapes and `--check` rejects changed or empty
evidence. `recovered-cpp/config/text_option_defaults.hpp` is a generated,
source-built **semantic model**, not native layout or persistence; its C++
fixture checks all 3 string values and 5 enabled option writes across 4 keys.
These seven keys match the retained schema's text/multi types, reducing its
keys without a strict scalar/short-color/text/option default from 124 to 117.
The schema is still not authoritative.

## Research triage

`priority-data/xref-owner-ranking.csv` is regenerated by
`python ghidra-scripts/feature_ranking.py` and verified with `--check`.
It ranks the 50 owners with the most Ghidra string references plus all 28
annotated priorities; no string contents or secret material are exported by
the ranking. A high count flags an inspection target, **not** an implemented
feature. The recovered large `0x30E9B5` routine now ranks third by XREF
count and needs careful UI/behavior analysis before source replacement.

## Independently reconstructed utility

`recovered-cpp/utility-recovery/` contains two independently source-built
155-byte Base64 digit leaves: standard RVA `0x454F50` and URL-alphabet RVA
`0x454FF0`. Their shared caller sign-extends input bytes; both reconstructed
leaves preserve the surprising observed result of 63 for signed high bytes instead
of normalizing to an unsigned byte. Their individual `_RECOVERY.md` files
record the raw bytes, caller evidence and exact limits. Independent reruns
of each verifier passed 512 isolated Unicorn instruction-oracle evaluations,
512 C++ comparisons, 1,356 C++ checks and 9/9 compiling mutation probes.
These are not native DLL execution, whole-decoder behavior or gameplay parity.
The source-only tests run in `tests/run_offline.py`; full oracle/mutation
replay needs the pinned read-only DLL and Unicorn dependencies.

`recovered-cpp/gameplay-recovery/bhop_mode0_2f9181.cpp` additionally models
**only the mode-zero bunnyhop button decision** after the enclosing function's
eligibility gates. It was compared on an independent rerun against 91,210
bounded original-instruction emulations with explicit flags/RNG/config
substitutions (90,586 draws within the inspected RNG helper's return range;
624 extended arithmetic probes). All 85 fragment instruction addresses were
visited and 6/6 compiling mutants were killed. This is not native engine
execution, complete bunnyhop logic, a wired hook, or gameplay parity.
The basic frozen-vector test runs in the consolidated offline gate; see
`gameplay-recovery/bhop_mode0_2f9181_RECOVERY.md` and its separate verifier
for dependency substitutions and limitations.

`recovered-cpp/gameplay-next/auto_pistol_cadence.cpp` reconstructs only the
persistent attack-button timing/state tail `[0x2F9B53, 0x2F9C7B)` of the
movement helper. A fresh independent replay of the pinned original instructions
matched the source-built model on **24,336 vectors**, visited **60/66** fragment
instruction addresses, killed **8/8** compiling semantic mutants and passed a
source-only mirror build; `tests/run_offline.py` now includes its frozen-vector
C++ test. The six unvisited instructions belong to a large-allocation metadata
validation branch not exercised with the synthetic valid 32-byte allocation.
Eligibility/caller ABI, engine interfaces, hook integration and gameplay parity
remain unproven. See `recovered-cpp/gameplay-next/RECOVERY.md` for the isolated
ABI and exact coverage caveats.

`recovered-cpp/config-persistence/storage_contract.hpp` now contains a
source-built **fixed eight-byte XOR transform** and `.ss` suffix helper, not a
complete serializer. Oracle call edges establish an ANSI INI/profile API
container (`WritePrivateProfileStringA`, `GetPrivateProfileSectionA`) wrapped
by the repeating-byte XOR transform; a bounded machine-loop differential test
and nine fail-closed evidence claims passed. The byte loop, exact names/paths,
partial value formatting and remaining ABI/exception gaps are in
`recovered-cpp/config-persistence/EVIDENCE.md`. No config file was read or written by the
reconstructed operations. On Windows the Unicorn differential runs in a
separate process to avoid native handled-access-violation diagnostics leaking
into the pytest process.

## GUI/Menu system and rendering reconstruction

`recovered-cpp/menu/menu_config.hpp` and `recovered-cpp/menu/menu.hpp`/`menu.cpp`
model parts of a **proposed ImGui menu**, using settings evidence from
initializer RVA `0x340590` and menu-related pseudocode at `0x2AF2E0`.
The current model declares (not visually verifies):

- **8 tabs**: Legit, Rage, Visuals, Misc, Exploits, Config, Colors, Lua
- **18 modeled categories** and 280+ proposed settings; placement and appearance
  are not independently proven by live/original GUI comparison
- **7 setting types**: Bool, Int, Float, Color, String, MultiSelect, KeyBind
- **Multi-select options** for materials, overlays, crosshair styles, etc.
- **Default values** extracted from the initializer (284 scalar, 45 color, 3 string, 5 multiselect)

`recovered-cpp/esp/esp.hpp`/`esp.cpp` are **ESP sketches** informed by
`0x31CD70` and `0x2AF2E0`; the following are intended feature surfaces, not
verified render parity:
- Player ESP: boxes, names, health/armor bars, skeletons, weapons, flags
- Offscreen arrows (OOF), tracers, FOV circles, hit notify
- Entity ESP with filtering
- Crosshair rendering with multiple styles

`recovered-cpp/chams/chams.hpp`/`chams.cpp` are **Chams sketches** based on
`0x1A4B0`, `0x31FC20`, and `0x31BD50`; these are intended feature surfaces,
not verified material/renderer parity:
- Material types: Default, Flat, Wireframe, Reflective, Custom
- Overlay types: None, Glow, Wireframe, Metallic
- Separate chams for players, weapons, hands, backtrack
- Color override system (team/enemy/friend/priority)
- Screengrab handling (notify, preview, log)

`recovered-cpp/hooks/hooks.hpp`/`hooks.cpp` provides the **hook management
layer** for VGUI PaintTraverse (`0x31E550`), DrawModelExecute (`0x31FC20`),
and CreateMove (`0x2FDE50`), with MinHook and VMT hooking support.

`tests/menu_system_test.cpp` checks a limited configuration structure, not
menu, ESP, Chams, hook, or game behavior. The proposed `loader.cpp`/`core.cpp`/
`hooks.cpp`/`sdk_interfaces.cpp` are **not part of the passing offline runner**;
`loader_test.cpp` invokes `DllMain` and is deliberately excluded rather than
run unsafely. The fake `external/imgui.h` is a compilation mock, not the
original ImGui implementation. A complete source-built payload, compatible
third-party sources, SDK ABI and game rendering remain unverified.

## Bounded fake-duck correction

`gameplay-next/fake_duck.hpp` previously modeled an inactive path that cleared
attack/ticks/packet, reset at counter equality and returned zero on reset. Its
header also used incorrect data RVAs. The corrected model was checked against
the hash-pinned oracle's **original instruction bytes** on 750 synthetic state
vectors (`tests/gameplay-next/verify_fake_duck.py`); details and limits are in
`gameplay-next/FAKE_DUCK_RECOVERY.md`. This proves neither the entity/config
eligibility ABI nor the complete gameplay pipeline. The full offline runner
currently reports 62 pytest cases, 16 subtests and **23 separately compiled
probe executables** (not "73 tests"), plus the focused fake-duck replay.

`recovered-cpp/decoder-recovery/base64_decoder_455090.cpp` is a bounded
behavioral model of the Base64 decoder. Its initial version passed model-only
smoke tests but failed an independently emulated oracle on 903/1,780 returning
vectors. After correcting sign extension, padding/error handling, ignored-NUL,
capacity and consumption semantics, the compiled source matched **all observed
fields on 1,780/1,780 returning vectors**. Two full replays were deterministic;
15 invalid-mode vectors stopped at the fatal-path entry. See
`tests/decoder-recovery/oracle-independent/REPORT.md` and rerun with
`python tests/decoder-recovery/oracle-independent/verify_oracle.py --require-parity`.
This establishes only the bounded decoder input domain, not allocator ownership,
complete fatal behavior, untested pointer/overlap cases, or gameplay integration.

## Existing source elsewhere

A read-only inventory of the neighboring distributions found no authentic
first-party gameplay payload source in the inspected trees. The
`Desktop/secretservice/secretservice_recovered_editable` tree holds useful
*previous reconstruction* and pseudocode/evidence matrices, not the
original implementation or a complete working feature pipeline: its
production hooks still forward to original callbacks. Treat it as research
input, independently cross-checked against the identical target payload
binary, not as a ready replacement. The differing `secretservice/larpware
SRC` payload is not the target oracle. This is an inspected-scope finding,
not a whole-disk absence proof.

## Source-independence boundary

`tools/source_independence_gate.py` now has focused adversarial tests for empty
suites, disguised binary inputs, build-script references, and scanner masking.
It **correctly fails** on this evidence workspace: a fresh run found 36
forbidden binary artifacts and 57 build-script binary references (93 findings
total, including this tree's oracle replay scripts). Do not allow-list the
payload merely to turn the gate green.
A separate source-only output tree and clean payload build do not yet exist.

## Next evidence gate

Reconstruct larger subsystem contracts from code, callers and independent
observations before replacing binary code. The two former Ghidra gaps now
have pseudocode, but the large `0x232C60` output needs manual stack/type
reconstruction; renaming Ghidra locals is not source recovery. Avoid
deleting the payload or claiming source independence until a clean
source-built binary is behaviorally validated.
