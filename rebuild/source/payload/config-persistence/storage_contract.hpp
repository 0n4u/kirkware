#pragma once
#include <array>
#include <cstddef>
#include <cstdint>
#include <span>
#include <string>
#include <string_view>
#include <vector>

namespace config_persistence {
// Only the byte loop at oracle RVA 0x8EEE2..0x8EF37 is modeled here.
// No filesystem access, INI parser, native store layout, or DLL ABI.
inline std::vector<std::uint8_t> xor_bytes(std::span<const std::uint8_t> input) {
    constexpr std::array<std::uint8_t, 8> key{'5', '1', '2', '8', '7', '3', '7', '3'};
    std::vector<std::uint8_t> result(input.begin(), input.end());
    for (std::size_t i = 0; i < result.size(); ++i) result[i] ^= key[i % key.size()];
    return result;
}
// RVA 0x93520 uses an exact memcmp through 0xCF750 on the last three bytes.
// This does NOT validate a name, canonicalize a path, or apply wrapper checks.
inline std::string with_storage_suffix(std::string_view name) {
    std::string result(name);
    if (!name.ends_with(".ss")) result += ".ss";
    return result;
}
}  // namespace config_persistence
