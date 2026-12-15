// SPDX-License-Identifier: CC0-1.0
//
// Loader-side detour that redirects payload+0x52820 (the pattern scanner)
// to a precomputed {pattern_rva -> absolute_address} table. Installed
// before any payload initializer runs, so every initializer whose
// scanner argument is in the table returns a hit without actually
// scanning any game module.
//
// Why: on the current GMod branch, many of the payload's hard-coded
// byte-signatures still match (12 of 15 enumerated sites), a few no
// longer do (3 of 15), and one would raise STATUS_STACK_OVERFLOW on
// scan-miss (payload+0x1880C9 config_bindings). The redirect short-
// circuits the whole dance: resolved sites get the correct current
// address straight from the table; unresolved sites return null and
// let the caller's own null-check path (or the loader's post-check)
// propagate a loader-side failure instead of a game crash.
//
// Table source: parity/inputs/scanner-resolution.csv. To regenerate
// the compiled-in table, re-run:
//   scripts/dump_scanner_sites.py
//   scripts/resolve_scanner_sites.py
//   scripts/emit_scanner_redirect_table.py
//
// The emit script writes `kirkware_scanner_redirect_table.inc`; this
// file includes it for the authoritative list.
#pragma once

#include <cstddef>
#include <cstdint>
#include <windows.h>

namespace kirkware {

struct ScannerRedirectInstall {
    bool installed = false;
    std::uint64_t trampoline_remote = 0;
    std::uint64_t table_remote = 0;
    // The original bytes of the payload+0x52820 entry that the 12-byte
    // redirect overwrites (kPatchSize; the trailing two are reserved).
    // Used to restore the scanner on rollback.
    std::uint8_t saved_prologue[14] = {};
    // Resolved base addresses for every module the table references.
    std::uint64_t engine_base = 0;
    std::uint64_t client_base = 0;
    std::uint64_t server_base = 0;
    std::uint64_t lua_shared_base = 0;
    std::uint64_t vgui2_base = 0;
    // Number of entries written (OK rows from the resolution CSV).
    std::uint32_t entry_count = 0;
    // Number of entries whose module was not loaded in the target
    // (table row omitted; call will fall through to null).
    std::uint32_t skipped_missing_module = 0;
};

// Install the scanner redirect into the target process. Must be called
// AFTER manual-map and import-rebuild (so the payload is live and
// executable at image_base) and BEFORE any payload initializer that
// calls payload+0x52820.
//
// Returns false on any irrecoverable error. The caller should treat
// install failure as fail-closed (do not invoke any scan-dependent
// initializer).
bool InstallScannerRedirect(HANDLE process,
                            DWORD target_pid,
                            std::uint64_t image_base,
                            ScannerRedirectInstall& out,
                            char* error_buf,
                            std::size_t error_buf_size);

// Restore the scanner's original 14-byte prologue. Safe to call even
// when install was never attempted (checks `installed`).
void RollbackScannerRedirect(HANDLE process, std::uint64_t image_base,
                             const ScannerRedirectInstall& install);

}  // namespace kirkware
