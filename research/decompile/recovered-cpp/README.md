# Recovered C++ staging tree

Research-side staging area for reconstructed payload source. This tree holds
the recovered bodies, extracted headers, per-module contracts, and
`*_RECOVERY.md` / `*_EVIDENCE.md` notes. Promoted production code lives in
`../../../rebuild/source/payload/`; original decompilation output is in the
sibling `ghidra-decompilation/`, `ida-decompilation*/`, and `priority-assembly/`
folders.

This folder is evidence. When a file here and the promoted file disagree, the
promoted file is the shipped implementation and this tree records where it came
from. For the original behavior itself, the frozen bytes in
`../payload/` and `../../../original/payload/` win.

## Contents

| Path | Contains |
|---|---|
| `CMakeLists.txt`, `core.cpp`, `core.hpp`, `loader.cpp`, `sdk_interfaces.*`, `imgui_mock.hpp` | Payload root equivalents recovered during phase 2. |
| `aimbot/` | Aim-body recovery, including original C-like bodies (`*_FUN_*.c`) and notes. |
| `antiaim/` | Anti-aim bodies and notes. |
| `chams/` | Chams bodies, notes, and relation evidence. |
| `config/` | Config codec/schema recovery and bodies. |
| `config-persistence/` | `.ss` persistence contract and `EVIDENCE.md`. |
| `decoder-recovery/` | Base64/decoder model and oracle notes. |
| `esp/` | ESP bodies, projection evidence (`PROJECTION_7930_EVIDENCE.md`), and rows. |
| `external/` | External helper headers. |
| `gameplay/` | Older gameplay recovery modules; superseded by `gameplay-next/` in the rebuild. |
| `gameplay-next/` | Active gameplay kernels, notes (`RECOVERY.md`, `FAKE_DUCK_RECOVERY.md`), and tests. |
| `gameplay-recovery/` | Isolated recovery modules such as bhop mode 0 (`bhop_mode0_2f9181_RECOVERY.md`). |
| `hook-dispatch/`, `hooks/` | Hook dispatch and installation recovery, plus vendored MinHook source. |
| `imgui/` | Payload ImGui integration recovery. |
| `menu/` | Recovered menu source/data contracts, `menu_original_evidence.md`, and `recovered_menu_integration.md`. |
| `menu-preview/` | Offline menu preview harness and evidence. |
| `render/` | Swapchain/overlay recovery bodies. |
| `sdk/` | Interface, netvar, RTTI, and type recovery. |
| `utility-recovery/` | Base64 digit and attack-ready utility bodies with `*_RECOVERY.md` notes. |

Per-body notes here correspond to C++ unit/replay tests in
`../tests/` and to the rebuild's replay suites in
`../../../rebuild/tests/payload/`.
