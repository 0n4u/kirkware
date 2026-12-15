#pragma once
// Offline behavioral model of three Ghidra accessors; NOT a callable payload ABI.
// Evidence: ghidra-decompilation/functions/0000F120, 0000F280, 0000F340.
#include <cstdint>

namespace kirkware::config_research {
// Each binary helper returns a pointer to an output structure whose first
// pointer-sized field holds the node address. The actual map layout, key type,
// node type, and insertion behavior are NOT reconstructed here.
using Lookup = void* (*)(void* map, void* output, void* key);

struct Lookups {
    Lookup rva_fc90;   // called by 0xF120
    Lookup rva_10150; // called by 0xF280
    Lookup rva_10600; // called by 0xF340
};

// Result is an address, not a dereferenced bool/int/float value.
std::uintptr_t access_f120(void* map, void* key, const Lookups& lookups);
std::uintptr_t access_f280(void* map, void* key, const Lookups& lookups);
std::uintptr_t access_f340(void* map, void* key, const Lookups& lookups);
} // namespace kirkware::config_research
