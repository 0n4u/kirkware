#pragma once

#include <cstdint>

namespace kirkware::chams::recovered {

// Only the chams_material selection in DrawModelExecute is recovered here.
// Neutral slot names deliberately do not assign unproven shader/material names.
// Original globals: RVA 0x7ea0c8, 0x7ea0d0, 0x7ea0d8, respectively.
struct MaterialSlots {
    std::uintptr_t slot_0;
    std::uintptr_t slot_1;
    std::uintptr_t slot_2;
};

// Original caller: 0x3205b8 calls config lookup 0x10150 with
// "chams_material"; 0x3205c0 reads a 32-bit value at node+0x30.
// Byte fragment [0x3205e4,0x32060b) selects R13. The enclosing prologue
// zeroes R13 at 0x31fc7f; no intervening instruction assigns it.
// Consumer: 0x320b04 skips the optional pass when R13 is null, otherwise
// 0x320bbd supplies it to vtable+8 (call 0x320bc0), followed by
// the original draw at 0x320bd6.
// This API neither creates materials nor invokes a renderer or ImGui.
[[nodiscard]] std::uintptr_t SelectMaterial(std::int32_t selection,
                                          MaterialSlots slots) noexcept;

} // namespace kirkware::chams::recovered
