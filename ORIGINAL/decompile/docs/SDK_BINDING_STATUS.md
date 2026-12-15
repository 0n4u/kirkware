# SDK binding recovery boundary (offline, 64-bit GMod)

This is a **compile-time/source audit**, not a working game binding or native payload ABI.

- `recovered-cpp/sdk_interfaces.hpp` and `.cpp` now share the `kirkware::sdk` namespace; previously the header closed a namespace it had never opened. `tests/sdk_header_compile_test.cpp` caught this before the change.
- The interface factory literals in the sketch were stale relative to the surviving build-specific resolver at `../../patched-build/source/core/resolve_kirkware_interfaces.cpp:1509-17,1582,1630,1644`: `VClient017`, `VEngineClient015`, `VModelInfoClient006`, and `VGUI_Surface030`. `InputSystemVersion001` comes from `inputsystem.dll`, not `vguimatsurface.dll` (`:1336-48`). The corrected literals and module mapping are still only **static evidence from retained launcher tooling**, not a lookup made inside the game.
- `FindPattern` used to ignore `GetModuleInformation` failure, unsigned-underflow the scan bound, and dereference address zero. The isolated `sdk_pattern_test` reproducibly faulted (exit 139) before input/boundary checks and passes after. It exercises invalid inputs in a standalone process, not valid game-module memory scanning.
- **Critical unresolved blocker:** `InitializeInterfaces` still searches the x86-looking `8B 0D ...` / `A1 ...` signatures and dereferences instruction operands as absolute pointers (`sdk_interfaces.cpp:77-99`). This is not the retained x64 loader's RIP-relative client-mode or globals resolution (`resolve_kirkware_interfaces.cpp:1387-1406,1427-33`). No native x64 address resolver, pointer validation, or target-process binding has been demonstrated here. Do not call the sketch safe or production-ready because it compiles.
- `core.hpp/.cpp`, hooks, menu, ESP and Chams are still unlinked sketches; tests for SDK and independent gameplay headers do not establish a source-built payload. `tools/check_integration_compile.py` uses the surviving **launcher** ImGui fork solely as real headers (not payload GUI equivalence), retains a log per TU under `docs/integration_compile_logs/`, and exits nonzero until every TU compiles. It never invokes a game process or the unsafe `loader_test.cpp` lifecycle test.

To reproduce the safety/namespace probes and the source compile diagnostic:

```bash
python decompile/tests/run_offline.py
python decompile/tools/check_integration_compile.py
```

The first command checks **bounded offline models** only; the second is expected to remain RED until integration defects and actual dependencies are fixed. Neither demonstrates a native DLL or in-game parity.
