# client.dll static extraction — 2026-10-29

Target binary: `C:\Program Files (x86)\Steam\steamapps\common\GarrysMod\bin\win64\client.dll`
SHA-256: `c994603b24197396d83315eb685ebdda0a5437aa30a3ea3c5091599b4fb66e9c`
Image base: `0x180000000`, SizeOfImage `0x00B7A000` (PE32+ x64)
Exports: `CreateInterface` @ RVA `0x51A710`, `cvar` @ `0xA90F30`, `?g_pFullFileSystem@@3PEAVIFileSystem@@EA` @ `0xAA21E0`

## Injection error being fixed

Error code **47** at stage `game_hooks` (`kirkware_native_main.cpp:1948`): `kirkware_game_hooks_entry` returned nonzero. Root cause chain per `docs/INJECTION-FAILURE-47-GAME-HOOKS.md`: mouse input target RVA mismatch + VEH/carrier defects. The loader's `ValidateMouseInputTargetSignature` requires the 22-byte mouse prologue to occur exactly once at RVA `0x275ED0`.

## Verified findings

### Mouse hook target (RVA 0x275ED0) — VALID
- 22-byte prefix `48 89 5C 24 10 55 56 57 48 81 EC B0 00 00 00 0F B6 81 14 01 00 00` occurs **exactly once** in the image, at file offset `0x2752D0` → RVA `0x275ED0` → VA `0x180275ED0`.
- Function `sub_180275ED0` prologue matches: `mov [rsp+arg_8], rbx; push rbp; push rsi; push rdi; sub rsp, 0B0h; movzx eax, byte ptr [rcx+114h]`. It reads a byte at `this+0x114`, consistent with a mouse/view-angle handler. The earlier "Lua-related, not mouse" conclusion was incorrect — the function does call CLuaDisposable/Lua globals for callbacks but its core is mouse/view processing.
- Conclusion: mouse target RVA is correct for this build; error 47 is NOT caused by mouse RVA drift on this binary.

### CreateMove (ClientModeGModNormal) — VALID
- Vtable base RVA `0x63D228` (in .rdata) contains pointer to `0x180211C90` at slot 21 (offset `0x63D228 + 21*8 = 0x63D2D0`), confirmed by .rdata scan (2 occurrences: `0x63D2D0`, `0x6BACC8`).
- Function at RVA `0x211C90` prologue: `40 53 48 83 EC 30 ...` (push rbx; sub rsp, 0x30) — valid function entry.
- Documented RVA `0x211C90` matches binary. ✓

### Interface name strings present in client.dll
VClient017, VClientEntityList003, VEngineClient015, VEngineCvar007, VEngineEffects001, VEngineRenderView014, VGUI_Panel009, VMaterialSystem080, VModelInfoClient006, VPhysics031, VClientPrediction001, VDebugOverlay003, VClientDllSharedAppSystems001, MaterialSystemHardwareConfig012.

### RVAs NOT present as vtable entries in client.dll .rdata (need other modules or runtime)
0x31FC20 (DrawModelExecute), 0x31E550 (PaintTraverse), 0x31F8C0 (FrameStageNotify), 0x2F3EC0, 0x2FDE50, 0x349AA0, 0x1C9D0 — these are likely in vgui2.dll / engine.dll / materialsystem, or resolved at runtime via RIP-relative patterns (as client_mode is). Static .rdata scan found 0 occurrences for each. They cannot be validated statically in client.dll.

### VTable base RVAs that ARE valid in this binary
- ClientModeGModNormal vtable: `0x63D228` (slot 21 → CreateMove `0x211C90`). ✓
- Panel009 vtable documented `0x66D50` is actually in .text (code), NOT a vtable. The real Panel009 instance vtable is obtained at runtime via CreateInterface("VGUI_Panel009"). Static .rdata has no pointer to any PaintTraverse candidate.

## Conclusion / next action

- Mouse target and CreateMove targets are valid on this build; error 47 is not caused by those RVAs.
- The remaining hook targets (PaintTraverse, DrawModelExecute, FrameStageNotify, and client_mode/globals) are resolved at runtime by the loader's RIP-relative resolver (`resolve_kirkware_interfaces.cpp`), not by hardcoded RVAs, so they are already build-agnostic.
- The VEH/carrier defects (owner-thread filter, RBX preservation, barrier at payload RVA 0x49C842) remain the likely cause of error 47 and are documented as fixed offline but not live-qualified.
- To actually clear error 47, run the read-only probe (`trial-readiness/probe/kirkware_probe.dll`) against a live 64-bit GMod process to confirm interface/vtable resolution, then attempt a single authorized load with rollback logging.
