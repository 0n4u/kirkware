// Offline model of the three distinct accessor call paths; not the original source.
#include "config.hpp"
#include <cstring>
#include <stdexcept>

namespace kirkware::config_research {
namespace {
std::uintptr_t value_address(void* map, void* key, Lookup lookup) {
    if (!lookup) throw std::invalid_argument("missing lookup helper");
    std::uintptr_t output[3] = {};  // Ghidra: local_18[24], exact layout unknown.
    void* result = lookup(map, output, key);
    if (!result) throw std::runtime_error("lookup returned null output");
    std::uintptr_t node = 0;
    std::memcpy(&node, result, sizeof(node));
    // Decompilation returns *result + 0x30, not *(node + 0x30).
    return node + 0x30;
}
} // namespace

std::uintptr_t access_f120(void* map, void* key, const Lookups& lookups) {
    return value_address(map, key, lookups.rva_fc90);
}
std::uintptr_t access_f280(void* map, void* key, const Lookups& lookups) {
    return value_address(map, key, lookups.rva_10150);
}
std::uintptr_t access_f340(void* map, void* key, const Lookups& lookups) {
    return value_address(map, key, lookups.rva_10600);
}
} // namespace kirkware::config_research
