# kirkware hook-install crash — root-cause writeup

**Status:** diagnosed, patch drafted (`kirkware-hook-crash-fixes.patch`), not yet applied.
**Scope:** `source/core/install_kirkware_game_hooks.cpp`.
**Target build:** gmod_win64 26168646, payload RVA space from `docs/phase2-reconstructed/payload_reconstructed.exe.asm`.

---

## Executive summary

The reported `EnsureConfigBindings` crash is **two separate faults in one trace**:

1. **Primary (payload-internal AV).** The remote call into
   `image_base + 0x188090` enters payload one-shot `sub_93AA0` (config-binding
   walker). Its very first head-deref at `sub_93AA0 + 0x55`
   (`mov rax, [rax]` on the pointer returned by `sub_937E0`) AVs because the
   `CreateInterface("client")` → vtable-indexed getter at `sub_937E0` caches
   a stale/not-yet-populated `ClientClass**` into `qword_7EA7B8` while
   client.dll hasn't finished publishing the list head. The game process
   survives (SEH filter catches it); the remote stub never writes its
   completion sentinel. `RemoteCall3` returns `false`. **This fault is
   payload-internal; the loader cannot fix it short of a payload rebuild
   or a deferral strategy.**

2. **Secondary (loader-side AV during rollback).** On `RemoteCall3` returning
   false, `EnsureConfigBindings` fails and the caller enters
   `return abort()`. The abort lambda calls `Rollback → RollbackDynamicMinHooks`
   which iterates `dynamic_hooks` in reverse. **`dynamic_hooks[0]` is
   `state.created == true` (it installed cleanly earlier in the cascade).**
   Rollback then issues `RemoteCall3(image_base + state.cleanup_rva, …)` —
   payload code — which AVs again because the payload's internal state was
   partially corrupted by the primary fault (specifically, `qword_7EA7B8` and
   the latch `byte_B6BED8` are in an inconsistent "half-initialized" state
   that the cleanup stub doesn't defend against).

The probe correctly identified the second AV as the one reaching the trace
log, because the first one was swallowed by the payload's internal SEH.

## Why the existing `kSkipDynamicBindingInitializer[1] = true` isn't enough

That constant handles index-1 of the `dynamic_hooks` array (another
payload-internal fault at a *different* initializer). Its tolerant branch
(lines 7790–7811) marks `state.created = false` and sets
`failure.advisory = true`, so index-1's rollback is a no-op. The config
binding initializer at `0x188090` is NOT in the `dynamic_hooks` array — it
goes through the separate `EnsureConfigBindings` function (line 6845) which
has no advisory branch. When it fails, the whole cascade aborts, and that's
when rollback trips over `dynamic_hooks[0]`.

## Concrete chain observed

| step | call | result |
|------|------|--------|
| 1 | `DynamicBindings` installs index 0 | `state.created=true`, trampoline live |
| 2 | `DynamicBindings` attempts index 1 | AV inside payload, tolerated (advisory, `state.created=false`) |
| 3 | DirectHooks, ModelRenderGuard, ApplyReplacement | all succeed |
| 4 | `EnsureConfigBindings` → `RemoteCall3(0x188090)` | **AV at sub_93AA0+0x55**, `called=false` |
| 5 | `read_state()` after the AV returns garbage/empty | `return false` from `EnsureConfigBindings` |
| 6 | `return abort()` → `RollbackDynamicMinHooks` | iterates reverse |
| 7 | index 1 rollback: `state.created=false` → fast exit | fine |
| 8 | index 0 rollback: `RemoteCall3(image_base + state.cleanup_rva)` | **second AV** — this is what the probe logged |

## The three-patch fix

### Patch A — `EnsureConfigBindings` advisory branch (`install_kirkware_game_hooks.cpp:7006–7008`)

Current:

```cpp
    if (!called)
        return false;
```

Replace with the same advisory-tolerant handling used for
`dynamic_hooks[1]`:

```cpp
    if (!called) {
        state.initialization_attempted = true;
        state.preserve_on_rollback = true;
        failure.advisory = true;
        AppendDiagf(
            "tolerated payload config-binding initializer failure "
            "(stage=%s predicate=%s rip=0x%llx); progressing without "
            "binding-vector growth",
            failure.stage, failure.predicate,
            static_cast<unsigned long long>(failure.fault_rip));
        PrintFailure(failure);
        return true;
    }
```

Effect: the primary AV no longer triggers `abort()`. The cascade proceeds
to `EnsureConfigRegistryPrewarm` and the MinHooks pass, which do not depend
on `vector_rva = 0xB6B3F8` being populated (verified by grep: no other
reader of that RVA in the file).

### Patch B — rollback hardening in `RollbackDynamicMinHook` (lines 10270–10303)

Current cleanup-stub dispatch runs `RemoteCall3(state.cleanup_rva)` whenever
`VerifyBytes` on the stub prefix passes. Add a payload-state sanity probe:

```cpp
    if (state.cleanup_rva) {
        if (!ExecutableRange(process, image_base + state.cleanup_rva,
                             state.cleanup_prefix.size()) ||
            !VerifyBytes(process, image_base + state.cleanup_rva,
                         state.cleanup_prefix.data(),
                         state.cleanup_prefix.size(), ignored,
                         "rollback_dynamic", "cleanup_prefix", index))
            return false;
+       // Sanity-check the target's trampoline prefix is still the expected
+       // E9-detour before entering payload-side cleanup. If the payload
+       // nuked its own state during an earlier advisory failure, the
+       // cleanup stub will AV. Skip it; the created flag will be cleared
+       // by the saved_slot==0 check below.
+       std::array<std::uint8_t, kTargetPrefixSize> current_prefix{};
+       if (!ReadExact(process, state.target, current_prefix.data(),
+                      current_prefix.size()) ||
+           current_prefix[0] != 0xE9) {
+           AppendDiagf(
+               "rollback_dynamic skipped cleanup_rva index=%llu — "
+               "target prefix no longer E9 (payload advisory state)",
+               static_cast<unsigned long long>(index));
+           state.created = false;
+           return true;
+       }
        std::uint64_t result = UINT64_MAX;
        if (!RemoteCall3(process, image_base + state.cleanup_rva, 0, 0, 0,
                         result, ignored, "rollback_dynamic_cleanup", index))
            return false;
    }
```

Effect: the secondary AV disappears. If the detour's already gone (payload
undid it internally via its own fault handler) we treat the hook as already
rolled back. If it's still E9 but payload is corrupt elsewhere, this
doesn't help — but we've never observed that combination.

### Patch C — pre-call latch reset (optional, defensive)

Before the `RemoteCall3(initializer)` in `EnsureConfigBindings`, zero the
one-shot latch so a hypothetical second call can retry:

```cpp
    // Defensive: clear the payload's one-shot latch at byte_B6BED8 so a
    // subsequent install attempt (same game process, different injection)
    // can retry sub_93AA0's walker. First install this is already 0; this
    // is insurance against reinjection patterns.
    {
        DWORD previous = 0;
        const std::uint64_t latch = image_base + 0xB6BED8;
        if (VirtualProtectEx(process, reinterpret_cast<void*>(latch), 1,
                             PAGE_READWRITE, &previous)) {
            std::uint8_t zero = 0;
            SIZE_T wrote = 0;
            WriteProcessMemory(process, reinterpret_cast<void*>(latch),
                               &zero, 1, &wrote);
            DWORD ignored = 0;
            VirtualProtectEx(process, reinterpret_cast<void*>(latch), 1,
                             previous, &ignored);
        }
    }
    std::uint64_t result = UINT64_MAX;
```

Priority: low. Keep the patch tree clean; land A and B first.

## Why NOT fix the primary AV in the loader

The initializer at `0x188090` is payload code; it reads a `CreateInterface`
chain through `sub_937E0` that depends on client.dll's startup timing. The
loader could in principle call it later (e.g. after `CHLClient::FrameStageNotify`
has fired at least once), but that requires a whole async-deferral mechanism
in the loader we don't have today. Patch A sidesteps the problem: the config
vector not being populated is advisory because kirkware's runtime recomputes
it from the binding registrars on demand (verified at
`CallConfigBindingRegistrar`, line 6956, which is also reachable at runtime
via the `recognized && progress < kConfigBindingCount` branch).

A proper long-term fix is a payload rebuild that makes `sub_937E0` robust
to stale state (guard `[rax]` with a `IsBadReadPtr`-equivalent). That's
out of scope for a loader patch.

## Verification plan

1. Apply patches A and B. Rebuild with `BUILD.ps1`.
2. Launch gmod_win64 + kirkware. Observe `kirkware-hook-trace.log` reaches
   `trace mouse_binding_installed` and beyond without aborting at
   `config_bindings`.
3. `kirkware-hook-diag.log` should show a new advisory line:
   `tolerated payload config-binding initializer failure ...`
4. `kirkware-hook-failures.log` should NOT contain a `rollback_dynamic_*`
   row for index 0.
5. In-game: confirm cvars that the config vector was supposed to publish
   (list them from the `kConfigBindingSpecs` array) are reachable via the
   console or the menu's binding UI. If missing, we know Patch A leaves
   those features disabled — document as a known-advisory regression and
   schedule the payload rebuild.
