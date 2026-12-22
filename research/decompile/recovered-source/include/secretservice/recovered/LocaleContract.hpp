#pragma once

#include <array>

namespace secretservice::recovered {

struct MultibyteLocaleSnapshot {
    int code_page = -1;
    std::array<bool, 256> lead_bytes{};
    std::array<bool, 256> trail_bytes{};
};

// Read the CRT-owned multibyte classification for the caller's current locale.
// This never writes process-global locale state and never exposes CRT-private
// object layouts.
//
// Parity boundary: the historical payload queried a REMOTE process's
// _mbcinfo structure at image+0x6F9400 (the sealed copy in
// evidence/originals/mbcinfo-template.bin preserves that snapshot, code-page
// dword 0x4E4 with DBCS-ish lead/trail markers). This module replaces that
// cross-process read with an in-process query of the caller's own CRT state —
// an architecture replacement, not byte-equivalence with the remote snapshot
// the original observed.
[[nodiscard]] MultibyteLocaleSnapshot QueryMultibyteLocale() noexcept;

// The source payload's baseline contract is the ordinary single-byte C locale:
// code page 0, with no lead-byte or trail-byte classifications.
[[nodiscard]] bool IsSingleByteCLocale(
    const MultibyteLocaleSnapshot& snapshot) noexcept;

}  // namespace secretservice::recovered
