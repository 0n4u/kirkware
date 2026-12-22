#pragma once

#include <cstdint>

namespace recovered_hook_dispatch {

// Pure selectors for the observed exit path. These do not implement the
// unknown C++ calling convention or call any original game callback.
enum class Exit : std::uint8_t { ReturnZero = 0, Fallback = 1, Virtual = 2 };
struct Decision {
    Exit exit;
    std::uint64_t target;
    std::uint64_t rax;
    std::uint64_t rdx;
};

// Oracle RVA 0x32C750: either global guard byte suppresses forwarding.
inline Decision guarded(std::uint8_t guard_first, std::uint8_t guard_second,
                        std::uint64_t saved_callback, std::uint64_t initial_rdx) {
    if (guard_first || guard_second) {
        return {Exit::ReturnZero, 0, 0, initial_rdx};
    }
    return {Exit::Fallback, saved_callback, saved_callback, initial_rdx};
}

// Oracle RVA 0x3359B0: object byte +0x99 selects a vtable slot +0x108.
// When disabled, the tail-jump leaves RAX and RDX unchanged.
inline Decision conditional_virtual(std::uint8_t enabled,
                                    std::uint64_t vtable,
                                    std::uint64_t virtual_callback,
                                    std::uint64_t saved_callback,
                                    std::uint64_t initial_rax,
                                    std::uint64_t initial_rdx) {
    if (enabled) {
        return {Exit::Virtual, virtual_callback, vtable, virtual_callback};
    }
    // The indirect tail jump does not alter RAX/RDX.
    return {Exit::Fallback, saved_callback, initial_rax, initial_rdx};
}
} // namespace recovered_hook_dispatch
