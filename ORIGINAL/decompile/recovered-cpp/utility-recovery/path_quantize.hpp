#pragma once

// Recovered pathfinder coordinate quantiser from the active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
//   0x1A5520   137 B   QuantizePathfinderCoordinate
//
// The body takes one float in xmm0 and returns one float in xmm0. It selects
// the nearest value from {0, 2500, 5000, 7500, 10000}, preserving the sign of
// the input. Ties keep the earlier (smaller) level because the update is
// strict. NaN takes the negative path (COMISS is unordered, so `jb` is taken)
// and returns -0; infinities return signed zero because every distance is
// infinite and the 1e9 sentinel is never beaten. Magnitudes above 11250
// saturate at 10000.
//
// The original builds the five limits on its stack from payload RVA 0x683FF0
// {0, 2500, 5000, 7500} plus the immediate 10000.0f, uses 1e9 at 0x68373C as
// the initial best distance, 1.0f at 0x6832B0 and -1.0f at 0x683768 as signs,
// and 0x7FFFFFFF at 0x684050 as the absolute-value mask. It has no calls and
// writes no globals.
//
// The config-gated caller 0x1A55B0 applies it to the two floats at +0x14 and
// +0x18 when `misc_pathfinder_quantize_movement` is set; the CreateMove hub
// 0x2FC560 applies the same pair directly at 0x2FD2D2/0x2FD2E1. The model
// records the value transform only.
//
// `tests/utility-recovery/path_quantize_oracle.py` maps the image at
// 0x10000000, executes the real body, and freezes the input and output bits.
// `verify_path_quantize.py` compiles this model and the semantic mutants.

namespace kirkware::utility_recovery {

// 0x1A5520. Quantises one pathfinder coordinate to the nearest of the five
// levels, preserving the sign, and returns the quantised value.
float QuantizePathfinderCoordinate(float value) noexcept;

}  // namespace kirkware::utility_recovery
