// No-spread by seed manipulation.
//
// The server derives bullet spread from CUserCmd::random_seed through the
// engine's uniform random stream, and this client owns that field (it is plain
// cmd memory at +0x30 and is sent with the command). So the spread cone can be
// collapsed without touching the aim angles and without any per-weapon spread
// table: replicate the stream, search seeds whose first draws land at the
// neutral 0.5, and send one of those.
//
// The generator is Valve's CUniformRandomStream, replicated exactly:
//
//   seed  = seed * 214013 + 2531011
//   value = ((seed >> 16) & 0x7FFF) / 32767.0
//
// A draw of 0.5 is the neutral direction. Spread is applied per axis as
// `spread * (draw * 2 - 1)`, so draws at 0.5 put the shot dead centre.
#pragma once

#include <cmath>
#include <cstdint>

namespace kirkware::gameplay {

inline std::uint32_t ValveRandomStep(std::uint32_t seed) noexcept {
    return seed * 214013u + 2531011u;
}

inline float ValveRandomFloat(std::uint32_t& seed) noexcept {
    seed = ValveRandomStep(seed);
    return static_cast<float>((seed >> 16) & 0x7FFF) / 32767.0f;
}

// How many uniform draws a weapon consumes per shot. The menu's type list is
// automatic, engine, cw, fas2, swb, vguns, arcw, tfa; the custom-base
// implementations take a third draw for the roll axis.
inline int SeedDrawsForType(int type) noexcept {
    switch (type) {
        case 2:   // cw
        case 5:   // vguns
        case 6:   // arcw
        case 7:   // tfa
            return 3;
        default:  // automatic, engine, fas2, swb
            return 2;
    }
}

struct SeedPick {
    std::uint32_t seed = 0;
    float cost = 1.0f;  // mean |draw - 0.5|; 0 is perfectly neutral
    bool found = false;
};

// Walks forward from `base` until the mean deviation from neutral clears
// `tolerance`, or `attempts` runs out. The best candidate is always returned, so
// a tight tolerance that cannot be met still yields the tightest shot available
// rather than nothing.
inline SeedPick PickNeutralSeed(std::uint32_t base, int draws, float tolerance,
                                int attempts) noexcept {
    SeedPick best;
    if (draws <= 0) draws = 2;
    if (attempts <= 0) attempts = 1;

    for (int i = 0; i < attempts; ++i) {
        const std::uint32_t candidate = ValveRandomStep(base + static_cast<std::uint32_t>(i));
        std::uint32_t probe = candidate;
        float cost = 0.0f;
        for (int draw = 0; draw < draws; ++draw) {
            cost += std::fabs(ValveRandomFloat(probe) - 0.5f);
        }
        cost /= static_cast<float>(draws);
        if (!best.found || cost < best.cost) {
            best.seed = candidate;
            best.cost = cost;
            best.found = true;
        }
        if (best.cost <= tolerance) break;
    }
    return best;
}

}  // namespace kirkware::gameplay
