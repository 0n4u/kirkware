#pragma once

// Recovered function for payload RVA 0xCC40 (66 bytes, body_sha256
// d01626ae539b196c6aaa83b7d52e82d4a50f96caf7b7c8bf8b88b5b37a61ee7f against
// active image 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac).
//
// Called by the Legitbot entry at 0xD100. A shortest-path angular step:
//
//     current + remainderf(target - current, 360.0f) * factor
//
// Two values were read out of the image rather than guessed. The modulus at
// RVA 0x6836A0 is 0x43B40000, exactly 360.0. The callee at 0x4C2070 is the
// CRT's remainderf, which the FLIRT pass named and which this recovery then
// executed in the emulator rather than substituting -- all 1,008 vectors
// entered it, confirmed by a hook on its entry.
//
// IEEE remainder, not fmod. That is the whole point of the function: the
// remainder against 360 lands in [-180, 180], so the step takes the short way
// round. Pinned by vectors:
//
//     current 0, target 201, factor 1  ->  -159    (not +201)
//     current 0, target 180, factor 1  ->  +180    (the tie stays positive)
//     current 0, target 360, factor 1  ->     0    (a full turn is no turn)
//     current 90, target -90, factor 0.5 ->   0    (half of a -180 step)
//
// Operand order follows the instruction stream, for the reason the 0x5D00
// family established: `subss xmm3, xmm7` has target as its destination,
// `mulss xmm0, xmm6` the remainder, `addss xmm0, xmm7` the product.
//
// Domain limits, both of the harness and not of the function: NaN angles are
// excluded because the emulator mispicks NaN payloads, and infinite angles are
// excluded because remainderf's domain-error path dispatches through a pointer
// in mutable .data that this dumped image does not carry. An infinite factor is
// covered; it never reaches remainderf.
//
// One leaf of the legit-aim path. What the three arguments are at any call
// site -- a pitch, a yaw, a per-tick fraction -- is not established here.

namespace kirkware::utility_recovery {

float AngleStepToward(float current, float target, float factor) noexcept;

}  // namespace kirkware::utility_recovery
