# Source

The rebuilt product. Three build surfaces: the payload DLL, the loader core,
and the loader UI, with vendored dependencies and frozen assets beside them.

Canonical architecture map: [`docs/CODEBASE_MAP.md`](docs/CODEBASE_MAP.md).
Annotated rebuild map: [`../INDEX.md`](../INDEX.md).

---

## Top level

| Path | What it is |
|---|---|
| [`payload/`](payload/) | C++20 payload DLL. Active gameplay in `gameplay-next/`, rendering in `esp/` `chams/` `render/`, runtime in `lua/` `menu/` `hooks/` `hook-dispatch/` `sdk/` `config/` `config-persistence/` `logger/` `debug/`. |
| [`core/`](core/) | Loader/injector: manual mapper, entry envelope, carrier thread, interface resolution, game hook installation, Steam/offline guard, VEH, config schema/sanitizer, hook fingerprints, import rebuilding, native main. |
| [`ui/`](ui/) | Loader UI: D3D9 texture layer, Dear ImGui bridge, native-chain bridge, resource IDs. |
| [`third_party/`](third_party/) | Dear ImGui 1.90 WIP 18995 and FreeType 2.13.0. The frozen original reports the same ImGui build at `0x66E69D`. |
| [`assets/`](assets/) | Eight frozen binaries, byte-identical to `../../original/payload/`. Never modify. |
| [`.index/`](.index/) | `FEATURE_MAP.csv`, `NETVARS.csv`, `OFFSETS.json`, `SYMBOLS.csv`, `VTABLES.csv`. |
| [`docs/CODEBASE_MAP.md`](docs/CODEBASE_MAP.md) | The 58 KB canonical map with RVA, module, feature, and evidence references. |
| [`AGENTS.md`](AGENTS.md) | Short rule pointer: read the canonical map; gameplay is in the mapped image, not `core/` or `ui/`. |

Recovery notes and original C-like bodies are not stored here; they live in
`../../research/decompile/recovered-cpp/` (and the wider
`../../research/decompile/` corpus). Source comments reference them where a
module depends on a measured body.

---

## Payload modules

| Module | Purpose |
|---|---|
| `aimbot/` | Aim helpers split out of combat. |
| `antiaim/` | Anti-aim kernels. |
| `automation/` | Automation runtime and hooks. |
| `chams/` | Chams rendering, material decisions, relation arms. |
| `config/` | Typed `ConfigManager`, schema, defaults, config IO. |
| `config-persistence/` | `.ss` config persistence contract. |
| `debug/` | `kw_log`, telemetry counters, feature-state ring. |
| `decoder-recovery/` | Base64/decoder model for RVA `0x455090`. |
| `esp/` | ESP rendering, rows, projection, tracer capture. |
| `external/` | External-only utility headers. |
| `gameplay-next/` | Active gameplay suite: CreateMove orchestration/scheduler, movement tick, prediction, fakelag, fake duck, keybinds, FOV, vischeck, backtrack, rage/legit combat, pathfinder, anti-aim, camera keys. |
| `gameplay-recovery/` | Isolated recovery modules (for example bhop mode 0). |
| `hook-dispatch/` | Hook dispatch selectors. |
| `hooks/` | Win32/D3D/CreateMove hook installation and tables. |
| `imgui/` | Payload-side ImGui integration and mock implementation. |
| `logger/` | Console tail, event bridge, log ring. |
| `lua/` | LuaJIT host over `lua_shared.dll`; `secret` API families, Interstellar registry, automation, editor context, usercmd, script helpers. |
| `menu/` | Recovered menu renderer/data, config bridge, console, toasts, traceback. |
| `render/` | Swapchain/overlay helpers and D3D9 hook surface. |
| `sdk/` | Interfaces, netvar resolver, entity RTTI, convars, registry, SDK types. |
| `utility-recovery/` | Recovered utility bodies (attack-ready, base64 digit helpers). |

`payload/CMakeLists.txt` is the source of truth for compiled files and profile
options: `KIRKWARE_USE_REAL_IMGUI`, `KIRKWARE_ENABLE_HOOKS`,
`KIRKWARE_ENABLE_GAMEPLAY_HOOKS`, `KIRKWARE_STATIC_RUNTIME`, `KIRKWARE_WERROR`.

---

## Loader pieces

- **Core** (`core/`): loader main, manual mapping, entry envelope, offline
  handoff, carrier thread, interface/Lua export resolution, hook install,
  locale/network idle guards, VEH, config schema/sanitizer, hook fingerprints,
  map/unmap trace cleanup, deferred event worker (C++ + `.S`), native main.
- **UI** (`ui/`): `main.cpp`, `kirkware_ui.cpp/.h`, D3D9 texture layer,
  native-chain bridge, safe preview/config helpers, resource IDs.

The standalone loader is built by `../BUILD.ps1`, which compiles `core/` +
`ui/` + vendored dependencies and verifies `assets/` hashes before linking
`../build/kirkware.exe`.

---

## Rules

- Never edit `assets/`. The hashes are checked at build time.
- Do not add research blobs or decompiled bodies to `source/`.
- No inline netvar reads; use `sdk/netvar_resolver` and the `.index/` tables.
- Profile keep/audit notes and evidence live in `../../research/`; this tree is
  the product only.
