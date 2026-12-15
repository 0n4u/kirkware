#pragma once

#include <cstddef>
#include <cstdint>

// Recovered pair of global-key-list membership probes, both called twice each
// by ESP option processing (0x30E10). One shape, two instances, differing only
// in which pair of global pointers they search.
//
//   0x2A6A00  49 bytes  searches [ [0xB6B810], [0xB6B818] )
//             body_sha256 129a5d58b214a46da085bf194fe70107f396081af48cda5a2096e783a7bcd65e
//   0x2A6B00  49 bytes  searches [ [0xB6B828], [0xB6B830] )
//             body_sha256 ecb3c44a93839a937d612435e968e986f57aceeeca2cd4c366647a3aea9b3c89
//
// Both against active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
// Each one loads a 64-bit key from *arg0, asks MSVC's vendored
// __std_find_trivial_8 (a 5-byte thunk at 0x49F6C0 to 0x49E960) whether that
// key occurs in its global 8-byte array, and writes the answer as ONE byte at
// *arg1: 1 when found, 0 when not. The comparison after the call re-loads the
// END pointer out of the global, so it is a plain "did find() reach the end"
// test. Equality is on the raw 64 bits, so signedness cannot enter; the vector
// domain includes 0x8000000000000000 and 0xFFFFFFFFFFFFFFFF to hold that.
//
// RAX on return is NOT a result. SETNE writes only AL, leaving the upper 56
// bits of std::find's returned pointer in RAX, so the functions have no usable
// return value and none is modelled.
//
// Pinned by 373 original-byte probes per function, 161 of them finding the key:
//
//   * an empty list writes 0 and reads no element
//   * exactly 8 bytes are read at *arg0 (a 4-byte key load is visible, because
//     the domain contains 0x0000000100000007 and 0x0000000200000007)
//   * exactly 1 byte is written at *arg1 -- a 32-byte window frozen whole
//   * the answer comes from the function's OWN global pair; the sibling pair
//     holds different contents on every vector
//
// Both global pairs read all-zero across RVA 0xB6B800..0xB6B840 in the dump:
// they are loader/runtime-initialised .data, so the list contents are an input
// the harness supplies. What the lists hold, and what the 64-bit keys mean, is
// NOT established by these two leaves -- only the membership test is.

namespace kirkware::utility_recovery {

// Stands in for a global begin/end pointer pair in mutable .data.
struct EspOptKeyList {
    const std::uint64_t* first;
    const std::uint64_t* last;
};

// RVA 0xB6B810 / 0xB6B818, searched by 0x2A6A00.
extern EspOptKeyList g_esp_opt_list_a;
// RVA 0xB6B828 / 0xB6B830, searched by 0x2A6B00.
extern EspOptKeyList g_esp_opt_list_b;

void EspOptFlagFromListA(const std::uint64_t* key, unsigned char* out) noexcept;
void EspOptFlagFromListB(const std::uint64_t* key, unsigned char* out) noexcept;

}  // namespace kirkware::utility_recovery
