# Clone-vtable rollback lifetime — offline verdict

## Verdict

**The stale-vtable reclamation defect is demonstrated offline and conservatively mitigated in `RollbackCloneHooks`. This is not proof of safe unload or safe repeated injection.** No loader/game was launched, no process was opened for injection, and no full build, staging or commit was performed.

## Root cause and ownership

- `CloneRecord` is a separate 0x28-byte allocation containing original table, clone table, object, index and detour. The clone table is another allocation. `generic_owner_page` is a separate 4 KiB page of 0x10-byte owner cells; cell +8 points to the record. Static owner cells reside in the payload image instead.
- `ApplyCloneHook` journals possible publication before invoking the constructor/static installer. `cleanup_safe` means structural validation succeeded; it does **not** prove reader quiescence.
- Active-image disassembly at RVA `0x2F3300` loads `owner+8`, restores `*record.object = record.original_vtable`, then passes `record.cloned_vtable` and the record to the deallocator. The thunk chain is `0x49C290 -> 0x12E250 -> 0x4C58E0 -> 0x4E06E0`. The final function calls the `HeapFree` import at IAT RVA `0x58F218` (matched against `bootstrap-b1.dll`'s import metadata).
- The old rollback called this combined detach/free routine before checking the restored object vptr. A reader paused between loading the published table address and looking up its entry can therefore observe freed storage. Reading back the object vptr cannot prove that reader retired.

## Changes

1. `source/core/install_kirkware_game_hooks.cpp`: remove the rollback call to the combined destructor. Restore each possibly published object vptr in reverse order with the existing protected-write/readback helper. Retain clone tables, records, owner+8 links, owner backing page, and saved originals whenever a mutation/ownership/saved-slot journal is present, including partial construction and failed detach. An allocated but wholly untouched generic owner page is still released. Return success means successful requested vptr restoration, **not** reclamation.
2. `scripts/test_clone_reader_lifetime.py`: new compiled local harness extracting the actual production `CloneRecord`, `CloneState`, and `RollbackCloneHooks`. It supplies only external-operation seams. The cleanup-call seam reproduces the verified combined routine and actually releases local table/record pages; `VirtualQuery` checks paused-reader storage before any post-rollback dereference. Six deterministic cases cover published, partially validated, static-owner, nested-table, failed-detach/retry and unused-page behavior. No sleep or probabilistic race is used. Final harness compiles with `-Wall -Wextra -Werror`.
3. `scripts/test_hook_rollback_safety.py`: retain the existing failed-detach checks, but change the successful retry expectation to keep owner+8 and the page. The old expectation concerned the **owner page**, not the separately allocated clone table. Freeing that page would discard retained ownership metadata, so it is intentionally no longer the success contract for touched owners.

## Red/green evidence

- Before any production change: original six rollback tests passed. New compiled regression ran six cases: **five assertion failures, one pass**, exit 1. Published/static/nested cases reported `stale reader table was freed by rollback`; partial construction reported lost owner metadata.
- After the fix: the six new cases and six existing rollback tests passed. Static audit returned `AUDIT FAILURES: 0`.
- Final focused run: **24 tests, zero failures/errors** across clone reader lifetime (6), rollback safety (6), hook timeout (2), mapper exception lifetime (8), and bootstrap timeout cleanup (2).
- The final strict-warning regression was also compiled/run against a copied pre-fix installer in an isolated mirror: the same five assertion failures returned, exit 1. No live source mutation was used for this probe.
- Owned-file `git diff --check` passed. A repository-wide check encountered unrelated concurrently edited UI line endings; those files were not changed by this task.

Logs beside this note: `rollback-lifetime-red.txt`, `rollback-lifetime-green.txt`, `rollback-lifetime-final-tests.txt`, `rollback-lifetime-old-mirror.txt`, `rollback-lifetime-cleanup-disassembly.txt`, `rollback-lifetime-free-target.txt`.

## Caller/outer-path review

`RollbackCloneHooks` has one installer caller, `Rollback`. It consumes the result as detach status and has no subsequent generic-owner/table/record free or clear. The installer abort lambda invokes `Rollback` and returns failure; its local `CloneState` destruction only destroys local metadata/vector storage, not remote allocations. The sole generic-owner allocation/assignment is in installation; no second owner-page cleanup path was found.

On `game_hooks` failure, native `Run` calls `finish_worker(false)` and returns the failure. That finish path signals the abort event, joins/detaches the loader worker and scrubs local workspace files; it does not reclaim the mapped payload or clone allocations. The VEH barrier abort path stops owned bootstrap threads/closes handles rather than unmapping the image or calling clone cleanup. These are source-review findings, not executed target behavior. The initial image mapper's unmap/swap occurs before hook installation, not as clone rollback cleanup.

## Residual hazards / required parent follow-up

- Retention deliberately leaks affected remote storage until target process exit. It does not drain readers, keep destroyed game objects alive, or make competing installers/vptr writers safe.
- A paused reader may still enter a detour from a retained table. Its mapped code, saved original, and other dependencies must remain valid. Outer rollback also restores other globals/image patches and removes MinHooks/trampolines; this work does **not** prove those operations safe for in-flight detours. Unmapping the image remains unsafe. Payload-owned destructors or other external cleanup could still reclaim records; this patch only removes the loader rollback reclamation path.
- Local rollback journals disappear when installation returns. Remote owner links remain, but this is not a durable cross-attempt recovery protocol. Static preflight rejects nonempty owner cells for detached hooks, and native image-range preflight refuses occupied mappings. Do not bypass those checks. **Forced unload and repeated injection into the same target remain disallowed/unverified; restart the target instead.**
- The external hook inventory `--check` correctly reports stale source metadata after this edit. Programmatic extraction succeeded: all inventory/image fields match the stored manifest when only `loader_source_sha256` is excluded (groups: minhook 69, direct 6, clone 8, event 1, mouse 1). Parent must regenerate that external manifest; it was outside this task's ownership and was not modified.
- Parent independent review, full-suite verification, and any final build remain outstanding. No gameplay, live concurrency, or universal unload-safety claim is made.
