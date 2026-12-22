#include "netvar_access.hpp"

#include <cstring>
#include <utility>

// KW_NETVAR_MUTANT selects a deliberately wrong variant for the mutation probes
// driven by tests/utility-recovery/verify_netvar_access.py. Zero is the
// recovered behaviour.
#ifndef KW_NETVAR_MUTANT
#define KW_NETVAR_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

std::uintptr_t EffectiveOffset(std::uintptr_t offset) noexcept {
#if KW_NETVAR_MUTANT == 3
    // Mutant: read one byte past the resolved property.
    if (offset != 0) {
        return offset + 1;
    }
#elif KW_NETVAR_MUTANT == 4
    // Mutant: treat the property offset as an index and scale it.
    if (offset != 0) {
        return offset * 2;
    }
#endif
    return offset;
}

}  // namespace

std::uint32_t NetvarDword(void* entity, const char* name,
                          NetvarOffsetFn lookup) noexcept {
    const std::uintptr_t offset = EffectiveOffset(lookup(entity, name));

#if KW_NETVAR_MUTANT == 1
    // Mutant: a missing property falls back to entity[0] instead of zero.
    if (offset == 0) {
        std::uint32_t value;
        std::memcpy(&value, entity, sizeof value);
        return value;
    }
#elif KW_NETVAR_MUTANT == 2
    // Mutant: a missing property returns all ones instead of zero.
    if (offset == 0) {
        return 0xFFFFFFFFu;
    }
#endif

    if (offset == 0) {
        return 0;
    }

    const auto* address =
        static_cast<const unsigned char*>(entity) + offset;
#if KW_NETVAR_MUTANT == 5
    // Mutant: a 16-bit property load.
    std::uint16_t value;
    std::memcpy(&value, address, sizeof value);
    return value;
#else
    std::uint32_t value;
    std::memcpy(&value, address, sizeof value);
#if KW_NETVAR_MUTANT == 9
    // Mutant: off-by-one in the returned value.
    value += 1;
#endif
    return value;
#endif
}

Vec3* NetvarVec3(void* entity, const char* name, NetvarOffsetFn lookup,
                 Vec3* out) noexcept {
    const std::uintptr_t offset = EffectiveOffset(lookup(entity, name));

#if KW_NETVAR_MUTANT == 1
    // Mutant: a missing property copies entity[0..11] instead of zero-filling.
    if (offset == 0) {
        std::memcpy(out, entity, 12);
        return out;
    }
#elif KW_NETVAR_MUTANT == 2
    // Mutant: a missing property writes only four all-ones bytes.
    if (offset == 0) {
        std::memset(out, 0xFF, 4);
        return out;
    }
#endif

    if (offset == 0) {
        std::memset(out, 0, 12);
        return out;
    }

    const auto* address =
        static_cast<const unsigned char*>(entity) + offset;
#if KW_NETVAR_MUTANT == 6
    // Mutant: copy only the first eight bytes, leaving z untouched.
    std::memcpy(out, address, 8);
#elif KW_NETVAR_MUTANT == 7
    // Mutant: copy sixteen bytes and overrun the 12-byte destination.
    std::memcpy(out, address, 16);
#else
    std::memcpy(out, address, 12);
#endif

#if KW_NETVAR_MUTANT == 10
    // Mutant: swap the first two components after the copy.
    std::swap(out->x, out->y);
#endif

#if KW_NETVAR_MUTANT == 8
    // Mutant: return four bytes into the out parameter.
    return reinterpret_cast<Vec3*>(
        reinterpret_cast<unsigned char*>(out) + 4);
#else
    return out;
#endif
}

std::uint32_t Read_m_iHealth(void* entity, NetvarOffsetFn lookup) noexcept {
    return NetvarDword(entity, "m_iHealth", lookup);
}

std::uint32_t Read_m_iTeamNum(void* entity, NetvarOffsetFn lookup) noexcept {
    return NetvarDword(entity, "m_iTeamNum", lookup);
}

std::uint32_t Read_m_fFlags(void* entity, NetvarOffsetFn lookup) noexcept {
    return NetvarDword(entity, "m_fFlags", lookup);
}

std::uint32_t Read_m_nTickBase(void* entity, NetvarOffsetFn lookup) noexcept {
    return NetvarDword(entity, "m_nTickBase", lookup);
}

std::uint32_t Read_m_iClip1(void* entity, NetvarOffsetFn lookup) noexcept {
    return NetvarDword(entity, "m_iClip1", lookup);
}

Vec3* Read_m_vecPunchAngle(void* entity, NetvarOffsetFn lookup,
                           Vec3* out) noexcept {
    return NetvarVec3(entity, "m_vecPunchAngle", lookup, out);
}

Vec3* Read_m_vecVelocity0(void* entity, NetvarOffsetFn lookup,
                          Vec3* out) noexcept {
    return NetvarVec3(entity, "m_vecVelocity[0]", lookup, out);
}

}  // namespace kirkware::utility_recovery
