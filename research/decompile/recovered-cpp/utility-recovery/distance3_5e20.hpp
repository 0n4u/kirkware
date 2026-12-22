#pragma once

// Recovered function for payload RVA 0x5E20 (72 bytes, body_sha256
// 56d90488178972e8dabcbaa2c56d4d28d444e6f8c3013b5bf5be8cbdae010133 against
// active image 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac).
//
// Called by the Chams draw body at 0x1A4B0 and by 0x1E4210. Takes two pointers
// to three consecutive floats and returns their Euclidean distance:
//
//     sqrt((y*y + x*x) + z*z)        where x = a[0]-b[0], etc.
//
// The association is part of the contract. The original squares z, then y,
// then x, but the sum is built as (y*y + x*x) + z*z, not x then y then z; that
// ordering changes the rounding and is pinned by vectors, including a
// (1, 1, 4096) point where the two orders differ by two ulp.
//
// The out-of-line path is CRT sqrtf at 0x5695E0, which the FLIRT pass named.
// It is reachable only through `ja` after comparing 0.0 against the sum, i.e.
// only if a sum of three squares is negative. It never is, and NaN does not
// take the branch either: an unordered compare sets CF. The harness maps the
// whole image and hooks 0x5695E0, and none of the 21,405 vectors reached it.
// The model therefore keeps the ordinary inline sqrtss. The replay test fails
// if a regenerated fixture ever reports the tail being taken.
//
// Offsets are load-bearing and pinned by a second domain where both pointers
// vary independently: a zero b would hide a wrong offset or a cross-point
// pairing behind zeros.
//
// No memory is written. NaN components are covered singly; vectors with two or
// more NaN components are excluded because Unicorn mispicks the payload when an
// add sees two NaNs (see nan_payload_probe.cpp).

namespace kirkware::utility_recovery {

float Distance3(const float* a, const float* b) noexcept;

}  // namespace kirkware::utility_recovery
