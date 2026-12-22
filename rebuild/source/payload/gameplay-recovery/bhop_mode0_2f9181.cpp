#include "bhop_mode0_2f9181.hpp"

namespace kirkware::recovered::gameplay {
std::uint32_t BhopModeZeroButtons(std::uint32_t buttons,
                                 std::uint32_t flags,
                                 std::int32_t chance,
                                 std::int32_t random_word) noexcept {
    if ((buttons & 2u) == 0) return buttons;
    const bool hit = random_word % 100 < chance;
    const bool grounded_bit = (flags & 1u) != 0;
    return hit == grounded_bit ? buttons : buttons & ~2u;
}
}
