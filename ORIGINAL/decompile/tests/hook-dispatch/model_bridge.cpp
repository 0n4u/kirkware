#include "../../recovered-cpp/hook-dispatch/selectors.hpp"

using namespace recovered_hook_dispatch;

extern "C" __declspec(dllexport) void guarded_probe(std::uint8_t a, std::uint8_t b,
                                                      std::uint64_t saved, std::uint64_t rdx,
                                                      std::uint64_t* out) {
    const Decision decision = guarded(a, b, saved, rdx);
    out[0] = static_cast<std::uint8_t>(decision.exit);
    out[1] = decision.target;
    out[2] = decision.rax;
    out[3] = decision.rdx;
}

extern "C" __declspec(dllexport) void virtual_probe(std::uint8_t enabled,
                                                      std::uint64_t vtable,
                                                      std::uint64_t callback,
                                                      std::uint64_t saved,
                                                      std::uint64_t rax,
                                                      std::uint64_t rdx,
                                                      std::uint64_t* out) {
    const Decision decision = conditional_virtual(enabled, vtable, callback, saved, rax, rdx);
    out[0] = static_cast<std::uint8_t>(decision.exit);
    out[1] = decision.target;
    out[2] = decision.rax;
    out[3] = decision.rdx;
}
