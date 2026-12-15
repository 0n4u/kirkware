#pragma once

// Recovered function for payload RVA 0x7930 (459 bytes, body_sha256
// 1c72b4b30c971314d9b10c607704992f37b5bdb805b91963ae9d0b77e86163eb against
// active image 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac).
//
// A true leaf: no call, no indirect branch, no recorded out-edge. Seven
// recorded callers (0x30E10, 0x40CE0, 0x1402B0, 0x140730, 0x1A75E0, 0x1B2690,
// 0x1E4210). It is the payload's world-to-screen projection.
//
// RECOVERED SPECIFICATION
//
// Arguments: RCX a world vector of three floats, RDX a three-float screen
// slot that is READ as well as written, R8B a byte flag. The return is AL as
// a bool.
//
// Five runtime globals. All of them are zero in the static image, so they are
// state the caller has already filled in and the replay has to supply:
//
//     0x7D49D8  row_x[4]   first row of a 4x4 projection matrix
//     0x7D49E8  row_y[4]   second row
//     0x7D49F8  row_z[4]   third row -- this body never reads it
//     0x7D4A08  row_w[4]   fourth row
//     0x7D4A5C  int32      screen width
//     0x7D4A60  int32      screen height
//
// Four genuine .rdata constants are read from the image and are therefore
// baked in: 0.001f at 0x683164, 0.5f at 0x683220, the 0x7FFFFFFF abs mask at
// 0x684050 (andps) and the 0x80000000 sign mask at 0x684080 (xorps).
//
// Behaviour, in the instruction stream's own order:
//
//     w = ((y*row_w[1] + x*row_w[0]) + z*row_w[2]) + row_w[3]
//     if (0.001f > |w|)                  // ordered compare: NaN falls through
//         Viewport(out); return false;   // out[2] is NOT touched here
//     cx = ((y*row_x[1] + x*row_x[0]) + z*row_x[2]) + row_x[3]
//     out[0] = cx
//     cy = ((row_y[0]*x' + row_y[1]*y') + row_y[2]*z') + row_y[3]
//     out[2] = w
//     if (!(w < 0)) {
//         out[0] = cx/w; out[1] = cy/w; Viewport(out);
//         if (flag == 0) return true;
//         if (out[0] > W) return false;
//         if (out[0] < 0) return false;
//         if (out[1] > H) return false;
//         return !(out[1] < 0);
//     }
//     d = -w                             // a sign flip, not 0 - w
//     out[0] = cx/d; out[1] = cy/d; Viewport(out); return false;
//
//     Viewport(out):
//         out[0] = ((W * out[0]) * 0.5f) + (W * 0.5f)
//         out[1] = (H * 0.5f) - ((H * out[1]) * 0.5f)
//
// where W and H are cvtsi2ss conversions of the two int32 globals. The same
// two expressions are used from both call sites, so they are one helper here.
//
// LOAD-BEARING DETAILS
//
// * The association differs between rows and is pinned by vectors. w and
//   row_x add the y term to the x term; row_y adds the y term to the x term in
//   the other grouping order -- all three are ((first + second) + third) +
//   constant, but row_y's first term is the x term, so a mutant that gives
//   row_y row_x's shape dies. Three-term regroupings are killed by vectors
//   whose terms straddle a rounding boundary (2^24 against 1 against 1).
// * x', y', z' are a SECOND read of the world vector, issued after out[0] has
//   been stored. If the caller passes the same pointer for both arguments the
//   first row's result is what the second row sees. The fixture freezes
//   aliased rows, and two mutants (the dropped out[0] store and an
//   entry-cached re-read) die only on them.
// * out[2] is written on every path where |w| >= 0.001f, and never on the
//   epsilon path.
// * The negative-w path negates w with xorps, then divides. It still returns
//   false, and the bounds test is unreachable from it.
// * The bounds are inclusive: sx == W and sy == H are inside, and so are
//   sx == 0 and sy == 0. Vectors land on all four edges exactly by making
//   row_x == +-row_w and row_y == +-row_w, which forces the quotient to
//   exactly +-1.
// * 0 <= w carries no mutant because w == 0 is swallowed by the epsilon test
//   before the sign test is reached, so `0 <= w` and `0 < w` are
//   indistinguishable over the whole domain.
//
// FLOAT RULES
//
// Results are compared bitwise, never with a tolerance. Every arithmetic step
// is an explicit _mm_*_ss intrinsic so that no reassociation and no FMA
// contraction can be introduced; the verify script additionally compiles with
// -ffp-contract=off -fno-fast-math.
//
// No NaN is frozen. Unicorn's NaN payload selection is not x86's (proved
// natively in this tree, tests/utility-recovery/nan_payload_probe.cpp), so
// the oracle drops any row whose replay would produce one. Infinities are
// deterministic and are kept.

#include <cstdint>

namespace kirkware::utility_recovery {

struct ProjectionState {
    float row_x[4];
    float row_y[4];
    float row_w[4];
    std::int32_t screen_width;
    std::int32_t screen_height;
};

// 0.001f at RVA 0x683164 and 0.5f at RVA 0x683220.
inline constexpr float kProjectEpsilon = 0.001f;
inline constexpr float kProjectHalf = 0.5f;

bool WorldToScreen(const ProjectionState& state, const float* world,
                   float* screen, unsigned char flag) noexcept;

}  // namespace kirkware::utility_recovery
