# The payload's own architecture, from its own RTTI

The payload is a C++ DLL built with MSVC and linked **with RTTI**. That is a
load-bearing fact the tree had not used: 534 MSVC type descriptors (`.?AV...@@`)
sit in `.rdata`, IDA pairs each with its complete object locator, and 374
complete vtables come out the other side with their class names attached.

Nothing in this document is inferred, guessed or band-classified. Every address
below is a function pointer read out of a vtable, and the class name is the one
the binary itself carries. `tools/ida_dump_rtti.py` regenerates the tables from
the analysed database; `--check` fails on drift.

This is the export: 374 vtables, 1,806 slots, all 1,806 landing inside `.text`.

## What the payload is

Two facts change how the rest of the project should be sequenced.

**It has an HTTP and WebSocket networking stack.** `restinio` (26 classes),
`asio` (34), `ixwebsocket` (6), `cpr` (5, the HTTP *client*), `nlohmann::json`.
The class names are not incidental: `Interstellar::IOT::Serve::start`,
`Interstellar::IOT::http_worker`, `Interstellar::IOT::stream_worker`,
`Interstellar::IOT::serve_upgrade`, `Interstellar::IOT::LSocket`,
`Interstellar::IOT::CSocket`. A remote interface exists, and it is the payload's
own code (`Interstellar` is its namespace), not a host dependency.

**It is more than a hook overlay.** `UVKLog` (9 classes, including
`ImGuiConsole`), `ui::initialize_pages` with 50 distinct lambdas, `ui_lua`, and
`ax::NodeEditor` (imgui-node-editor, 16 classes) say the UI is a real application
shell. `bxz` (11 classes) links zlib/LZMA/bzip2 stream decompression.

The vendored inventory, by RTTI namespace:

| family | classes |
|---|---|
| `std` | 252 |
| `ui` (payload) | 109 |
| `asio` | 34 |
| `restinio` | 26 |
| `bxz` | 11 |
| `Interstellar` | 9 |
| `UVKLog` | 9 |
| `boost` | 8 |
| `nlohmann` | 7 |
| `cpr` | 5 |
| `ax::NodeEditor` | 16 |
| `ix` | 6 |
| `LZMA::Bootil` | 2 |
| `fmt` | 2 |

## The feature hierarchy

`BaseFeature`, `EntityManager`, `ESP`, `View` and `cheat_detector` all share the
same seven-slot vtable layout. Slots 0-3 are identical across all five; each
subclass overrides exactly one slot.

| class | vtable | override | slot | body |
|---|---|---|---|---|
| `BaseFeature` | `0x647A18` | — | — | (base) |
| `EntityManager` | `0x65F7D0` | `0x2D980` | 4 | 1,928 B |
| `ESP` | `0x65F828` | **`0x30E10`** | 4 | **16,833 B** |
| `View` | `0x66E2D8` | `0x1BF8E0` | 4 | 8,478 B |
| `cheat_detector` | `0x6479D8` | `0x2C040` | 4 | 4,452 B |

`0x30E10` is the ESP update, and at 16.8 KB it is the largest single cheat body
in the image. It is now classified `cheat` on its own config vocabulary.

## The hook surface

Seventeen classes, each a two-slot vtable. `[0]` is the destructor and `[1]` the
dispatch slot; `0x2F43B0` is the shared pass-through that most of them install.

| class | slot 0 | slot 1 |
|---|---|---|
| `ApplyMouseHook` | `0x2F3100` (504 B) | `0x2F3300` (58 B) |
| `BaseHook` | `0x4BD9E4` (26 B) | `0x4BD9E4` |
| `CHLCreateMoveHook` | `0x2F4340` (98 B) | `0x2F43B0` (112 B) |
| `CreateMoveHook` | `0x2FF160` (98 B) | `0x2F43B0` |
| `SetupMoveHook` | `0x31B210` (112 B) | `0x2F43B0` |
| `FinishMoveHook` | `0x31B300` (98 B) | `0x31B140` (89 B) |
| `RunCommandHook` | `0x31B0D0` (112 B) | `0x2F43B0` |
| `RunStringHook` | `0x5BB0` (3 B) | `0x31B140` |
| `RenderViewHook` | `0x3010C0` (112 B) | `0x2F43B0` |
| `ViewRenderHook` | `0x31C430` (112 B) | `0x2F43B0` |
| `PresentHook` | `0x318C10` (64 B) | `0x318C50` (80 B) |
| `PredictionCopyHook` | `0x31B3D0` (444 B) | `0x31B590` (56 B) |
| `PlayerEyeDirectionHook` | `0x31B630` (510 B) | `0x31B830` (56 B) |
| `ShouldDrawLocalPlayerHook` | `0x31BB40` (440 B) | `0x31BD00` (80 B) |
| `IGameEventListener2` | `0x31C710` (43 B) | `0x4BD9E4` |
| `PlayerActiveEvent` | `0x31C710` | `0x5BB0` |
| `DamageEvent` | `0x31C710` | `0x5BB0` |

`0x5BB0` is `_guard_check_icall_nop`, so `RunStringHook[0]`, `PlayerActiveEvent[1]`
and `DamageEvent[1]` are compiler stubs, not logic.

The hook set is now a checklist rather than a guess: CreateMove, SetupMove,
FinishMove, RunCommand, RunString, RenderView, ViewRender, Present,
PredictionCopy, PlayerEyeDirection, ShouldDrawLocalPlayer, apply-mouse, plus two
game events. Each is one named class with an owned body.

## The networking classes

| class | vtable | slots |
|---|---|---|
| `Interstellar::IOT::LSocket` | `0x6673F0` | 6 |
| `Interstellar::IOT::CSocket` | `0x667770` | 6 |
| `NetMessageWriteable` | `0x643B50` | 12 |
| `INetMessage` | `0x643BB8` | 12 |
| `CNetMessageImpl` | — | 1 |
| `IBaseNetMessage` | `0x67FB88` | 1 |
| `CLC_Move` | `0x67FBB0` | 1 |
| `CTraceFilter` | `0x643970` | 3 |

`INetMessage` has eleven slots all pointing at `0x4BD9E4` — a pure-interface
default stub, so its real implementation lives in the derived
`CNetMessageImpl` / `NetMessageWriteable` pair.

`Interstellar::IOT::Serve::start` installs a request handler as a
`std::_Func_impl_no_alloc<..., restinio::request_handling_status_t,
std::shared_ptr<restinio::generic_request_t<...>>>` — the lambda at `0xFFE40`
stores it and the one at `0x116410` re-materialises it. Both name the type in
their bodies, which is how the two were found before any vtable was read.

## The configuration vocabulary

The cheat registers its settings schema at run time. `0x340590` (25,086 B)
builds 129 keys on its own; `0x2F9D60` owns the exploit module's keys.
`analysis/config-keys.csv` lists all 335 (key, owner) rows, 290 distinct keys,
extracted from cheat-classified bodies only.

| group | keys | examples |
|---|---|---|
| `esp` | 87 | `esp_health_color`, `esp_box_color`, `esp_other_crosshair_rainbow` |
| `misc` | 51 | |
| `rage` | 37 | |
| `legit` | 31 | |
| `chams` | 23 | `chams_backtrack_material`, `chams_weapon_enable` |
| `exploits` | 17 | `exploits_seq_freeze_amt`, `exploits_server_crasher_method`, `exploits_break_lc_ticks` |
| `entities` | 8 | `entities_render_distance` |
| `fov` | 4 | |
| `executor` | 2 | `executor_api`, `executor_isolate` |
| `menu` | 3 | `menu_key`, `menu_scheme` |
| singletons | 16 | `pathfinder_*`, `playerlist_*`, `gameui_*`, `paint_*` |

That table is the payload's feature list, stated by the payload. `executor_api`
and `executor_isolate` explain `RunStringHook` and `ui_lua`: there is a Lua
executor with an isolation switch. `exploits_seq_freeze`, `exploits_fakeduck`,
`exploits_tickbase_shift` and `exploits_desynculator` name the movement exploits
directly; `exploits_server_crasher` names the other kind.

## The classification correction this forced

Reading the binary was not the only thing that came out of this. `0x2FC560`, the
5,798-byte CreateMove orchestrator the plan had at the head of its queue, was
recorded as `crt-stl` with the evidence column reading `strcpy`.

`classify_from_hexrays.py` treated *any* library identifier appearing in a body
as proof of that body's provenance. A name reference proves what a body **calls**,
never what it **is** — and cheat code copies strings like everything else. The
size distributions make the mistake visible without reading a body: FLIRT-matched
library bodies have a median of 122 bytes and one member above 4 KiB, while
name-reference matches have a median of 1,346 and eighteen. That population was
callers, not leaves.

Two changes, both in `tools/classify_from_hexrays.py`:

- a name or prefix hit now yields `inferred`, never `identified`, and is refused
  above `NAME_PROOF_LIMIT` (4 KiB);
- a high-level token (`esp_player_`, `aim_`, `rage_`, `chams_`, `CreateInterface`,
  `CUserCmd`, ...) outranks a name reference, because a vendored CRT body never
  mentions them.

`0x2FC560` now reads `cheat`, evidence `token:aim_`. The correction was not local:

| measure | before | after |
|---|---|---|
| `unknown` bytes | 81,458 | **49,274** |
| `unknown` members | 189 | **111** |
| `cheat` bytes | 34,569 | **169,229** |
| `cheat` members | 123 | **156** |

The cheat's byte share had been understated by roughly five times, and the
error was in the direction that made the remaining work look smaller than it is.

## The queue, per feature

`tools/build_feature_map.py` walks the call graph out of each class's vtable
slots and attributes closure members to the feature that reaches them. Reachable
from two features means recorded under both -- `BaseFeature`'s shared slots mean
that is real, and collapsing it would hide the sharing.

| feature | members | bytes | of which `cheat` | `unknown` |
|---|---|---|---|---|
| `CreateMoveHook` | 843 | 351,491 | 98 | 43 |
| `ApplyMouseHook` | 841 | 346,402 | 96 | 42 |
| `ESP` | 598 | 153,057 | 59 | 39 |
| `cheat_detector` | 440 | 97,091 | 6 | 11 |
| `View` | 150 | 31,712 | 4 | 5 |
| `CHLCreateMoveHook` | 125 | 25,055 | 3 | 3 |
| `ShouldDrawLocalPlayerHook` | 119 | 22,189 | 1 | 1 |
| `EntityManager` | 127 | 19,113 | 7 | 7 |
| `FinishMoveHook` | 103 | 14,820 | 1 | 2 |
| `PlayerEyeDirectionHook` | 98 | 12,967 | 0 | 0 |
| `PredictionCopyHook` | 98 | 12,967 | 0 | 0 |
| `Interstellar::IOT::LSocket` | 96 | 12,965 | 8 | 2 |
| `IGameEventListener2` | 60 | 7,335 | 0 | 0 |
| `INetMessage` | 60 | 7,335 | 0 | 0 |
| `NetMessageWriteable` | 30 | 4,192 | 0 | 0 |

`CreateMoveHook` and `ApplyMouseHook` reaching ~840 members each is the UI: the
menu is drawn from the same dispatch that the features run in, so `imgui` and
`crt-stl` dominate the reachable set. The `cheat` column is the actionable part
of each row -- 98 cheat bodies behind CreateMove, 59 behind ESP.

Classes with no rows (`PresentHook`, `RunCommandHook`, `SetupMoveHook`,
`ViewRenderHook`, `CTraceFilter`, `Interstellar::IOT::CSocket`) walk to nothing.
That is a real finding, not a gap: their slot targets are obfuscated trampolines
whose callee the Hex-Rays call graph does not resolve (see `0x318C10`, which
Hex-Rays renders as `__readeflags` plus `_InterlockedExchange64`). Those bodies
need the disassembler, not the call graph.

## What to recover next, in the order the binary suggests

1. **`0x2F43B0` and the hook wrappers** (98-510 B each). They are small, they
   are named, and they are the boundary every feature is reached through.
   `0x2FC560` is only reachable once `CreateMoveHook` is understood.
2. **`0x30E10`, the ESP body** (16,833 B). The largest cheat function and the
   one `esp_*`'s 87 keys feed. Nothing else in the image has this much value per
   body.
3. **`0x2F9D60`, the exploits module.** Its keys name the behaviours, which makes
   it the easiest large body to validate against intent.
4. **`Interstellar::IOT`** (`0xFFE40`, `0x116410`, plus the `LSocket`/`CSocket`
   slots). The remote interface is undocumented in this tree and is a real
   capability, not a vendored dependency.
5. `0x1BD0C0` — the ragebot entry the unit headers already name — and `0x2C040`,
   `cheat_detector` (4,452 B), whose purpose is least understood.
