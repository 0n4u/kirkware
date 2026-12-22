#pragma once
#include <cstdint>

namespace kirkware::recovered::gameplay {
// Bounded mode-zero branch of RVA 0x2F8F20, entry 0x2F9181, stop 0x2F9829.
// PRECONDITION: caller accepted context/feature/hotkey/move-state, an earlier
// flags observation had bit 0x400 clear, command number != 0, and mode == 0.
// flags is the later supplied observation of helper 0x7430; chance is raw int32
// config slot; random_word substitutes the int32 return of helper 0x4C241C.
// The real helper returns [0,32767]. Other int32 values are supported only as
// extended injected arithmetic probes, not as reachable native RNG outputs.
// This does not implement the helper/RNG/config system or the enclosing hook.
std::uint32_t BhopModeZeroButtons(std::uint32_t buttons,
                                 std::uint32_t flags,
                                 std::int32_t chance,
                                 std::int32_t random_word) noexcept;
}
