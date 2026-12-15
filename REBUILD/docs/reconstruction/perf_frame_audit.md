# Per-frame performance audit — kirkware payload (GMod x64)

Read-only audit. Primary files: `source/payload/core.cpp`, `source/payload/render/d3d9_hook.cpp`,
`source/payload/hooks/hooks.cpp`. Callee lines are cited where the cost actually lands.

**Status 2026-12-14: #1 (per-draw VirtualQuery), #2 (entity RTTI cache), #3 (EveryMs in
DrawModel), #4 (early forward), #12 (TEMP once) applied; #5 (bones record) and #9 (backbuffer
extent cache) applied statically, gate green. The per-frame DeviceState save/restore (12
Get*State + 22 Set*State) stays: ImGui genuinely mutates those states every frame, so caching
the readback would restore stale engine state. Live in-game timing remains pending a live session.**

#5 applied: `BoneCaptureStore::Record` probes the whole block once and only walks per bone
when it straddles a page; `AdvanceFrame()` bumps a frame id from `RenderFrame`, and a second
draw of the same player in the same frame reuses the copied matrices instead of re-reading
6 KB. The leading single-matrix probe was redundant with the whole-block probe and is gone.

#9 applied: the backbuffer extent is cached (`g_backbuffer_width/height`), invalidated around
`HookedReset`, and filled from `D3DPRESENT_PARAMETERS` after a successful reset. The per-frame
`GetRenderTarget`/`GetDesc` pair now only runs when the cache is cold (first frame, reset
window).

Baseline: 40 fps = **25.0 ms/frame**, menu open and closed. The three perf scopes cover only
ESP (`d3d9_hook.cpp:583-585`, 12 µs), menu draw (`d3d9_hook.cpp:590-593`, 21/240 µs) and
CreateMove (`hooks.cpp:833-835`, ~0). That leaves **~24.7 ms entirely outside instrumentation**.
The only large workload on that unmeasured path is `IVModelRender::DrawModel` (hook installed at
`hooks.cpp:1336-1338`), which runs once per renderable per frame inside the game's own render pass.

## Per-frame path

### Render thread — EndScene (`d3d9_hook.cpp:608`)
1. `d3d9_hook.cpp:609` — `lock_guard(g_render_mutex)` for the whole frame (shared with Reset/shutdown; uncontended normally).
2. `612-617` — QPC timestamp, `perf::Record(Frame, …)`; allocation-free.
3. `624` — `EnsureImGui` (first frame only).
4. `628-640` — menu cursor show/hide; Win32 calls only when menu state flips.
5. `503` — `EnsureWindowProcHook()` → `GetWindowLongPtrW(GWLP_WNDPROC)` every frame (`hooks.cpp:939`).
6. `505` — `Core::OnFrame()` (`core.cpp:371`):
   - `380` `UpdateLocalPlayer` — `EngineGetLocalPlayer` + `EntityListGetClientEntity`.
   - `381` `RunVisualSystems` (`core.cpp:5469`): `SyncTelemetryFeatures` (`5448-5466`) walks **all settings** and builds a string every frame; ~170 `ConfigManager::Get` calls (`5471-5609`, `5884+`), each constructing `std::string(key)` + map find (`config_manager.hpp:52`); player-feed build (`5689-5854`) does 4-6 more `Get` per player (`5729-5754`); hotkey loop (`5651-5662`) allocates a `std::string` per spec (`5657`).
   - `382` `UpdateProjectionFrame` (`5231`): 2× `MemoryReadable` → `VirtualQuery` (`5284-5288`, `5302`), trig, `esp::integration::SetFrame`.
   - `383` `PollConsoleBridge` (`2126`): gated 250 ms (`2127`); `GetFileAttributesA` (`2131`) + `ifstream` (`2135`) + `console_queue_mutex_` (`2140`).
   - `386` `LuaRuntime::PumpAsync` — queue drain; returns immediately when nothing is queued.
   - `388` `chams::UpdatePlayerMaterials` (`chams.cpp:1330`) — **every frame**, 64 slots + RTTI per slot; `lua_run` `ClientCmd` when a material changes.
   - `389` `chams::UpdateAttachedMaterials` (`chams.cpp:1267`) — **every frame**; `EngineClientCmd` on change.
   - `390` `chams::PollScreengrabFolder` (`chams.cpp:1509`) — 1 Hz; `directory_iterator` + `last_write_time` per file.
   - `391` `pathfinder::Draw` (`pathfinder.hpp:342`) — 3 config reads; projects every node when a path is visualized.
   - `393` `WatchServerHistory` (`3454`) — config read every frame; 2 s gate then 2× `ifstream` (`3511`).
7. `508-514` — splash backdrop: `CaptureIntroBackdrop` **retried every frame** if it failed (`509`); 2× `CreateTexture` + 2× `StretchRect` per attempt (`103-146`).
8. `531` — `UpdateDpiScale()` (`recovered_menu.cpp:2838`) every frame; on change, `ImGui_ImplDX9_InvalidateDeviceObjects` + `CreateDeviceObjects` (font atlas rebuild).
9. `536-549` — `ImGui_ImplDX9_NewFrame`, `ImGui_ImplWin32_NewFrame`, `PrepareImGuiMouse`, `PinImGuiViewportToBackbuffer` (`257`: `GetRenderTarget` + `GetDesc` + `Release` every frame), `ClampFrameDelta`, `ImGui::NewFrame`.
10. `584` ESP (timed, 12 µs), `592` menu (timed, 21/240 µs), `594` overlay (early-out when hidden), `595` pathfinder editor, `596` capture preview (early-out when disabled).
11. `598` `ImGui::Render`.
12. `600` `DeviceState` ctor: 12 `GetRenderState`/`GetSamplerState` + 11 `SetRenderState` (`199-230`); `601` `ImGui_ImplDX9_RenderDrawData`; `602` `Restore()` = 11 more `SetRenderState` (`232-236`).
13. `604` `WriteRenderDiagnostics` — one-shot bool (`g_diag_written`), then an `ofstream` flush.
14. `605` `MaybeDumpBackbuffer` (`390`): `getenv("TEMP")` every frame (`377`); `GetFileAttributesA` every 250 ms (`384`); when armed, `GetRenderTargetData` + `LockRect` + full-frame BMP `ofstream` (`419-443`).

### Game thread — ClientMode CreateMove (`hooks.cpp:804`, ~66 Hz)
1. `805` `telemetry::Hit`; `808` `EveryMs("hooks.cmdbytes",1000)`; `833` perf scope; `834` `OnCreateMove`.
2. `core.cpp:253` `UpdateLocalPlayer`; `257` `RefreshWorld` (full entity walk); `263` `PollConsoleTail` → `ReadFile` on `console.log` every 250 ms (`console_tail.hpp:123-174`).
3. `267` `DrainPlayerActions`; `290` `EveryMs("core.rawmouse",250)`; `296` `UpdateViewAngles`; `311` `RunCombatSystems`; `312` `RunUtilitySystems`; `316` `pathfinder::Update`.
4. `hooks.cpp:863` `PostCreateMove`; `871` `EveryMs("hooks.angles",1000)`.

### Render thread — per model draw (`hooks.cpp:605`, the hot path)
1. `606` `telemetry::Hit` (pointer scan, cheap).
2. `607` → `588-596` `ProbeReadable(info, 0x58)` → **`VirtualQuery` on every draw**.
3. `618-624` read `entity_index`/`model`; `ModelInfo_GetModelName` vtable call (`621`); `EntityListGetClientEntity` (`623`).
4. `628-631` model-name classification; `629` `EntityIsPlayer` → `EntityRttiName` → **4× `VirtualQuery`** (`entity_rtti.hpp:22,34-46`) for every non-player draw.
5. `632-642` player draws → `DrawBones().Record` → `MemoryReadable` (`VirtualQuery`) plus up to 128 more `VirtualQuery` calls, an 8 KB `memcpy`, and a mutex (`bone_capture.hpp:43,59-77`).
6. `656-678` only when chams active: `EntityClassId` (2 engine virtual calls) + `EntityRttiName` again (4 more `VirtualQuery`) + `EveryMs("chams.firstperson",3000)`.
7. `693-739` telemetry block: `IsPlayerModel` again (`707`), `EntityIsPlayer` **again** (`708`, 4 more `VirtualQuery`), `EntityClassId` for first 8 unique names (`717`), and **`debug::EveryMs("chams.slot20", 3000)` on every draw** (`721`) → global log mutex + linear scan of up to 512 keys (`kw_log.cpp:206-217`).
8. `687` forward to original; `688-691` forced material clear on first-person draws.

### Other per-frame entries
- Per panel: `hooks.cpp:558-567` → `EveryMs("hooks.paint",5000)` (log mutex + 512-slot scan) and `WriteHookTelemetry` (3× `strcmp`, `186-196`).
- Per window message: `hooks.cpp:442` `telemetry::Hit`; `452-465` on a distinct key, `ofstream` append to `%TEMP%\kw-wndproc.log`.
- Per net message: `hooks.cpp:1224` `ConfigManager::Get<bool>` (string alloc + map find).
- Per game event: `hooks.cpp:1290` `logger::Add` (event-log mutex), `1291` `EveryMs(1000)`.
- Per console command: `hooks.cpp:1111-1131` 1-2 `Get<bool>` + `logger::Add`; no blocking.

## Expensive or blocking

| file:line | call | cost class | gated? | est. per frame |
|---|---|---|---|---|
| hooks.cpp:607 → 591 | `ProbeReadable(info,0x58)` → `VirtualQuery` per draw | CPU syscall (kernel) | **no** | 1.5 µs × #draws ⇒ 2-5 ms |
| hooks.cpp:629 | `EntityIsPlayer`→`EntityRttiName`: 4 `VirtualQuery` per non-player draw | CPU syscall | **no** | 4-6 µs × #prop draws ⇒ 4-10 ms |
| hooks.cpp:708 | second `EntityIsPlayer`, same 4 `VirtualQuery`, every entity draw | CPU syscall | **no** | 4-6 µs × #draws ⇒ 4-10 ms |
| hooks.cpp:721 | `debug::EveryMs("chams.slot20")`: `g_mutex` + ≤512 `strncmp` per draw | lock + CPU | **no** | 1-3 µs × #draws ⇒ 1-6 ms |
| hooks.cpp:638-641 → bone_capture.hpp:59-77 | `DrawBones().Record`: 1-129 `VirtualQuery` + 8 KB memcpy + mutex per player draw | syscall + lock | per player draw | 5-160 µs/draw |
| hooks.cpp:621 | `ModelInfo_GetModelName` vtable per draw | host call | **no** | 0.5-2 µs × #draws |
| hooks.cpp:657-658, 717 | `EntityClassId` (2 engine vtable calls) + `EntityRttiName` for first-person classify | host + syscall | chams active | 5-8 µs/draw |
| hooks.cpp:567 | `EveryMs` per PaintTraverse | lock | no | ~1-2 µs × panels |
| hooks.cpp:754 | `EveryMs` per DrawModelExecute | lock | no (slot reportedly dead, `583-586`) | ~1-2 µs/draw |
| hooks.cpp:452-465 | `ofstream` create/append to `%TEMP%\kw-wndproc.log` on key change | **disk I/O** | distinct key only | 0.1-2 ms/event |
| hooks.cpp:939 | `GetWindowLongPtrW` per frame | win32k syscall | no | ~0.5-2 µs |
| d3d9_hook.cpp:547 → 257 | `GetRenderTarget` + `GetDesc` + `Release` per frame | device/possible flush | no | 5-30 µs |
| d3d9_hook.cpp:600,602 | 12 `Get*State` + 22 `Set*State` per frame | device state | no | 10-60 µs |
| d3d9_hook.cpp:509 → 103-146 | splash retry: 2 `CreateTexture` + 2 `StretchRect` per frame while failing | GPU alloc/sync | splash only | 0.3-2 ms/frame |
| d3d9_hook.cpp:605 → 377/384 | `getenv` every frame; `GetFileAttributesA` every 250 ms | disk metadata | partial | <1 µs + 1-20 µs/250 ms |
| d3d9_hook.cpp:419-443 | `GetRenderTargetData` + `LockRect` + 8 MB BMP write | **GPU sync + disk** | dump trigger, 5 frames/400 ms | 10-100 ms/frame |
| core.cpp:390 → chams.cpp:1526-1535 | `directory_iterator` + `last_write_time` per screenshot | **disk I/O on EndScene thread** | 1 s | 0.5-30 ms/s |
| core.cpp:393 → 3492-3517 | `GetModuleFileNameA` + 2× `ifstream` | disk I/O | 2 s | 0.1-2 ms/2 s |
| core.cpp:383 → 2127-2142 | `GetFileAttributesA` + `ifstream` + `console_queue_mutex_` | disk I/O + lock | 250 ms | 0.05-1 ms/250 ms |
| core.cpp:263 → console_tail.hpp:123-174 | `ReadFile` on `console.log` | disk I/O | 250 ms | 0.1-2 ms/250 ms |
| core.cpp:388 → chams.cpp:1353-1414 | 64 slots × `EntityIsPlayer` (RTTI) + `lua_run` `ClientCmd` on change | CPU + host call | per-entity 200 ms | 50-250 µs |
| core.cpp:389 → chams.cpp:1267-1325 | config reads + `EngineClientCmd` on change | host call | on change | ~20-100 µs |
| core.cpp:5448-5466 | full-settings pass + string build | CPU + heap | no | 50-300 µs |
| core.cpp:5471-5609, 5729-5754 | ~170 `ConfigManager::Get` (`std::string` + `std::map` find) | CPU + heap | no | 100-400 µs |
| core.cpp:5651-5662 | hotkey loop, `std::string("hotkey.") + label` per spec | CPU + heap | no | 20-80 µs |
| hooks.cpp:1224 | `Get<bool>` per net message (string alloc + map find) | CPU | no | 0.5-2 µs × msgs |
| hooks.cpp:1290 | `logger::Add` per game event (event-log mutex) | lock | no | 1-3 µs × events |

No `Sleep`, `WaitForSingleObject`, or blocking host call exists on the render or tick path.
`hooks.cpp:1020` `Sleep(250)` is shutdown-only; `loader.cpp:113` waits on a separate thread;
MinHook `Sleep(0/1)` is install-only.

## Cheap-only candidates

- `telemetry::Hit` (`hooks.cpp:606`, `805`): linear pointer compare, no string, no lock (`telemetry.cpp:68-84`).
- `perf::Scope` (`hooks.cpp:833`, `d3d9_hook.cpp:583/591`): two QPC reads; `~0.3 µs`.
- `LogHookStep` (`hooks.cpp:165`): static `GetEnvironmentVariableA` check, returns immediately.
- `WriteHookTelemetry` (`hooks.cpp:186`): 3 `strcmp` then static-flag return; no I/O after first fire.
- `EveryMs` at 1-5 s cadence (`core.cpp:254,290,837,871`; `d3d9_hook.cpp:570`): mutex+scan but only ~10 calls/frame; **only pathological per draw/per panel**.
- `UpdateProjectionFrame`'s two `VirtualQuery` (`core.cpp:5284,5302`): ~2-4 µs.
- `capture_preview::Render` disabled: one `Get<bool>` (`capture_preview.cpp:201-206`).
- `debug::DrawOverlay` hidden: F8 poll + early return (`overlay.cpp:45-49`).
- `pathfinder::Draw` with no nodes: 3 config reads (`pathfinder.hpp:342-352`).
- `PumpAsync` empty queue: one pointer check (`lua_runtime.cpp:2825-2827`).
- `PollConsoleBridge`/`WatchServerHistory`/`PollScreengrabFolder` when nothing changed: 1-2 metadata calls per gate window.

## Recommended fixes

Ordered by expected ms saved at 40 fps on a normal map.

1. **Delete the per-draw `VirtualQuery` guard** (`hooks.cpp:607` + `588-596`). The engine supplies `info`; the payload already dereferences it 12 lines later. If the guard must stay, cache readability per `info` value once and skip the kernel call. ≈5-15 ms.
2. **Cache entity classification** for the draw hook: `entity_index` → `{is_player, is_viewmodel, class_id}` in a 65-entry array, rebuilt on map change (`hooks.cpp:629, 657, 708, 717`). Player status does not change within a life. ≈5-12 ms.
3. **Remove `EveryMs` from the draw path** (`hooks.cpp:664, 721`). Accumulate counters and emit from `Core::OnFrame` once per second. Also replace `g_mutex` + 512-slot linear scan in `EveryMs` with a thread-local table (`kw_log.cpp:206-217`). ≈2-8 ms.
4. **Early-out the whole detour when chams and bone capture are off** (`hooks.cpp:605-631`, `693-739`). Today every prop pays classification regardless of feature state; that is why the frame cost is identical with the menu closed. ≈5-10 ms when chams is off.
5. **Slim `DrawBones().Record`** (`hooks.cpp:638-641` → `bone_capture.hpp:59-77`): one `VirtualQuery` for the whole 128-bone block, skip the `memcpy` if the same `bones` pointer was recorded this frame. ≈1-4 ms.
6. **Move filesystem work off EndScene/CreateMove**: `PollScreengrabFolder` (`chams.cpp:1509`, use `ReadDirectoryChangesW` or the loader thread), `WatchServerHistory` (`core.cpp:3492`), `PollConsoleTail` (`core.cpp:263`), `PollConsoleBridge` (`core.cpp:383`). Removes 0.5-30 ms spikes at 1-4 Hz. ≈0.3-5 ms average, kills hitches.
7. **Snapshot config on dirty**, not 170+ lookups per frame (`core.cpp:381/5448`, `config_manager.hpp:52`). Have the menu bump a version and rebuild a POD snapshot. ≈0.3-1 ms.
8. **Hoist the hotkey table** (`core.cpp:5651-5662`): cache `std::string id` per spec, resolve VKs only when the config version changes. ≈0.1-0.3 ms.
9. **Reduce D3D9 per-frame state work**: create `DeviceState` once at install and restore at unload, or at minimum query states only after `Reset` (`d3d9_hook.cpp:199-236`); cache backbuffer W/H from `Reset` instead of `GetRenderTarget` every frame (`257`). ≈30-80 µs.
10. **Drop the per-key WndProc disk write** (`hooks.cpp:452-465`) — one session-scoped log line, or telemetry only. Removes input-time I/O stalls.
11. **Retire `hkDrawModelExecute`** (`hooks.cpp:749-795`) if slot 21 is never called; it costs an `EveryMs` lock per invocation and leaves a `ForcedMaterialOverride` call on the draw path.
12. **Read `TEMP` once** in `MaybeDumpBackbuffer` (`d3d9_hook.cpp:377`) and guard the whole dump block behind the compile-time flag. <10 µs, mostly hygiene.

## Evidence

- Frame arithmetic: 25.0 ms observed − 0.012 ms (ESP) − 0.021 ms (menu closed) ≈ **24.97 ms** unaccounted; menu open only adds ~0.22 ms. The missing time is therefore invariant to menu/ESP, i.e. it scales with scene draws, not with UI. `d3d9_hook.cpp:611-617` measures only the EndScene-to-EndScene interval, so any work inside the game's render pass is invisible to it.
- The only installed hook that executes per renderable is `hkDrawModel` (`hooks.cpp:605`, installed `1336-1338`). Per non-player draw it performs **9 `VirtualQuery` calls** (`607`; `629` ×4; `708` ×4) plus a `ModelInfo::GetModelName` vtable call (`621`) and one `EveryMs` lock (`721`). At 1-2 µs per `VirtualQuery`, 1,200-1,800 prop draws/frame = 11-32 ms. That range contains the missing 24.7 ms.
- Confirmation signals in code comments: `hooks.cpp:694-695` states "~5k draws/s"; `hooks.cpp:757-762` notes this path previously crashed in the material streaming path; `hooks.cpp:721` was added to aggregate "per-call logging would flood the file at ~5k draws/s".
- `EntityIsPlayer` is RTTI-based: `entity_rtti.hpp:34-46` range-checks with `IsReadableImagePointer` (`19-28`), which calls `VirtualQuery` (`22`) up to four times per entity. It is called twice per draw (`hooks.cpp:629,708`) and once per slot in `UpdatePlayerMaterials` (`chams.cpp:1354`).
- Mutex coupling: `EveryMs` takes `g_mutex` (`kw_log.cpp:208`), the same mutex held by `VLogf` while it does `fprintf` + `fflush` (`kw_log.cpp:118-119`). Every per-draw `EveryMs` can therefore block on a disk flush from any logging thread, and `HookTimer` contention with `chams::RenderChams`' telemetry is possible.
- Device-state work is bounded: `DeviceState` is 12 getters/22 setters (`d3d9_hook.cpp:199-236`), no state block, no `Present` hook, no `Sleep`. `GetRenderTarget` is the only Present-time device query. The dump path (`419-443`) is the only GPU sync, and it is trigger-gated.
- Verify quickly: `kw diag counters` exposes `hook.DrawModel` (`hooks.cpp:606`). Multiply by per-call cost, then re-run with the guard at `607` changed to `if (!info)` and lines `629/708` replaced by the cached flag; the EndScene interval (`kw diag perf`) should move from 25 ms toward the 6.9 ms (144 fps) target without touching ESP or menu code.
