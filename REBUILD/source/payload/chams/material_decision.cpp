#include "material_decision.hpp"

namespace kirkware::chams::recovered {

std::uintptr_t SelectMaterial(std::int32_t selection, MaterialSlots slots) noexcept {
    switch (selection) {
        case 0: return slots.slot_0;
        case 1: return slots.slot_1;
        case 2: return slots.slot_2;
        default: return 0;
    }
}

} // namespace kirkware::chams::recovered
