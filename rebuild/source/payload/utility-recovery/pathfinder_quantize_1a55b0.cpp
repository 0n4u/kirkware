#include "pathfinder_quantize_1a55b0.hpp"

#include <cstring>

#include "path_quantize.hpp"

// KW_P2_1A55B0_MUTANT selects a deliberately wrong variant for the mutation
// probes driven by tests/utility-recovery/verify_p2_1a55b0.py. Zero is the
// recovered behaviour.
#ifndef KW_P2_1A55B0_MUTANT
#define KW_P2_1A55B0_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

[[maybe_unused]] float LoadBits(const unsigned char* bytes) noexcept {
    float value = 0.0f;
    std::memcpy(&value, bytes, sizeof value);
    return value;
}

[[maybe_unused]] void StoreBits(unsigned char* bytes, float value) noexcept {
    std::memcpy(bytes, &value, sizeof value);
}

[[maybe_unused]] std::uint32_t BitsOf(float value) noexcept {
    std::uint32_t bits = 0;
    std::memcpy(&bits, &value, sizeof bits);
    return bits;
}

// The gate test, exactly as `cmp byte ptr [rcx + 0x30], 0` / `je` spells it:
// the whole byte against zero.
[[maybe_unused]] bool GateOpen(unsigned char config_gate) noexcept {
#if KW_P2_1A55B0_MUTANT == 2
    return config_gate == 0;              // inverted
#elif KW_P2_1A55B0_MUTANT == 3
    return (config_gate & 0x01u) != 0;    // bit 0
#elif KW_P2_1A55B0_MUTANT == 4
    return (config_gate & 0x80u) != 0;    // sign
#else
    return config_gate != 0;
#endif
}

}  // namespace

PathfinderMovementOutcome ApplyPathfinderMovementQuantization(
    unsigned char* object, [[maybe_unused]] unsigned char config_gate) noexcept {
    PathfinderMovementOutcome outcome{0, 0, 0, 0, 0};

#if KW_P2_1A55B0_MUTANT == 5
    // The null test dropped, but without dereferencing: the call still
    // performs nothing and reports it did.
    if (object == nullptr) {
        outcome.quantized = 2;
        return outcome;
    }
#else
    if (object == nullptr) {
        return outcome;
    }
#endif

#if KW_P2_1A55B0_MUTANT == 1
    const bool open = true;              // the gate ignored
#else
    const bool open = GateOpen(config_gate);
#endif
    if (!open) {
        return outcome;
    }

#if KW_P2_1A55B0_MUTANT == 10
    unsigned char* const first = object + 0x10;
#elif KW_P2_1A55B0_MUTANT == 8
    unsigned char* const first = object + kPathfinderSecondOffset;
#else
    unsigned char* const first = object + kPathfinderFirstOffset;
#endif
#if KW_P2_1A55B0_MUTANT == 11
    unsigned char* const second = object + 0x1C;
#elif KW_P2_1A55B0_MUTANT == 8
    unsigned char* const second = object + kPathfinderFirstOffset;
#else
    unsigned char* const second = object + kPathfinderSecondOffset;
#endif

    const float first_in = LoadBits(first);
    const float second_in = LoadBits(second);
    outcome.first_input = BitsOf(first_in);
    outcome.second_input = BitsOf(second_in);

#if KW_P2_1A55B0_MUTANT == 9
    const float first_out = first_in;     // the quantiser replaced by identity
#elif KW_P2_1A55B0_MUTANT == 13
    const float twice = QuantizePathfinderCoordinate(first_in);
    const float first_out = QuantizePathfinderCoordinate(twice);
#else
    const float first_out = QuantizePathfinderCoordinate(first_in);
#endif
#if KW_P2_1A55B0_MUTANT == 9
    const float second_out = second_in;
#elif KW_P2_1A55B0_MUTANT == 12
    const float second_out = first_out;   // the first result reused
#else
    const float second_out = QuantizePathfinderCoordinate(second_in);
#endif

#if KW_P2_1A55B0_MUTANT == 6
    // The first field is never replaced.
#else
    StoreBits(first, first_out);
#endif
#if KW_P2_1A55B0_MUTANT == 7
    // The second field is never replaced.
#else
    StoreBits(second, second_out);
#endif

    outcome.quantized = 2;
    outcome.first_output = BitsOf(first_out);
    outcome.second_output = BitsOf(second_out);
    return outcome;
}

}  // namespace kirkware::utility_recovery
