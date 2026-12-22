// Engine netvar accessors reconstructed from the payload image.
//
// The bodies are the three genuine accessors that the parity ledger listed as
// missing under engine-netvar.  The rest of that ledger slice is not a netvar
// accessor: 0x7160 is the bone-setup helper, 0x98C0 an eye-ray builder,
// 0x9A70 a hitbox/visibility scan, 0x13290/0x16D80 the interpolation ConVar
// resolver/setter and 0xCA600..0xCC960 the Lua `cusercmd` userdata library.
// See research/reconstruction/PROGRESS.md for the classification evidence.
//
// Measured semantics (original-byte oracle, tools/netvar_accessors_oracle.py):
//
//   0x7100 (81 bytes)  GetEffectsPointer
//     offset = LookupNetvarOffset(entity, "m_fEffects");   // 0x6CB0
//     if (offset == 0) RaiseException(0xC00000FD);          // never returns
//     return entity + offset;
//     The accessor hands back a writable int32 reference: callers do
//     `*p |= 8`.  The fail-fast is the shared IAT call at 0x58F618 with
//     STATUS_STACK_OVERFLOW; the offline seam records it instead of dying.
//
//   0x77E0 (135 bytes) GetTeamNumber
//     if (!entity) return -1;
//     net = entity->vt[4]();                                // networkable
//     if (net) {
//       index = net->vt[9]();                               // entity index
//       if ((uint32_t)index <= 0xFF) {
//         cached = resource[index].team;                    // +0x1B124,
//         if (cached >= 0) return cached;                   // stride 0x100
//       }
//     }
//     offset = LookupNetvarOffset(entity, "m_iTeamNum");
//     return offset ? *(int32_t*)(entity + offset) : 0;
//
//   0x2F990 (83 bytes) GetVelocityVector
//     offset = LookupNetvarOffset(entity, "m_vecVelocity[0]");
//     if (offset) memcpy(out, entity + offset, 12);
//     else        out[0] = out[1] = out[2] = 0.0f;
//     return out;
//
// The port never dereferences an entity vtable: 0x77E0's networkable index and
// the resource cache read are host seams, exactly like the list/entity seams in
// path_target.hpp.  All kernels are pure and covered by
// tests/payload/netvar_accessors_test.cpp against frozen vectors.
#pragma once

#include <cstdint>
#include <cstring>

namespace kirkware::gameplay {

namespace netvar_accessors_rva {

constexpr std::uint32_t kLookupNetvarOffset = 0x6CB0;
constexpr std::uint32_t kEffectsPointer = 0x7100;
constexpr std::uint32_t kTeamNumber = 0x77E0;
constexpr std::uint32_t kVelocityVector = 0x2F990;
constexpr std::uint32_t kMissingNetvarException = 0xC00000FD;

}  // namespace netvar_accessors_rva

// Lookup seam for 0x6CB0.  Returns the int offset of the named prop relative to
// the entity, or 0 when the prop is absent.  `missing` is only invoked by
// GetEffectsPointer, whose original body turns a missing prop into a fatal
// RaiseException rather than a null return.
struct NetvarAccessSeams {
    std::int32_t (*lookup_offset)(void* entity, const char* name) = nullptr;
    void (*missing)(void* entity, const char* name) = nullptr;
};

// 0x7100.  Writable reference to m_fEffects.  The original add is unsigned:
// a found offset is added to the entity pointer without checking either.
inline std::int32_t* GetEffectsPointer(const NetvarAccessSeams& seams,
                                       void* entity) {
    using namespace netvar_accessors_rva;
    static constexpr char kName[] = "m_fEffects";
    const std::int32_t offset =
        seams.lookup_offset ? seams.lookup_offset(entity, kName) : 0;
    if (offset == 0) {
        if (seams.missing) seams.missing(entity, kName);
        return nullptr;  // unreachable in the original once the IAT is hit
    }
    return reinterpret_cast<std::int32_t*>(
        static_cast<std::uint8_t*>(entity) + offset);
}

// 0x2F990.  Copies the 12-byte velocity vector to out and returns out.  A
// missing prop zeroes all three floats; the original writes the zeros with a
// qword and a dword store, so the result is identical to a 12-byte memset.
inline float* GetVelocityVector(const NetvarAccessSeams& seams, void* entity,
                                float out[3]) {
    static constexpr char kName[] = "m_vecVelocity[0]";
    const std::int32_t offset =
        seams.lookup_offset ? seams.lookup_offset(entity, kName) : 0;
    if (offset == 0) {
        out[0] = 0.0f;
        out[1] = 0.0f;
        out[2] = 0.0f;
        return out;
    }
    std::memcpy(out, static_cast<const std::uint8_t*>(entity) + offset, 12);
    return out;
}

// 0x77E0.  Team number with the live resource cache in front of the netvar
// fallback.  `entity_index` is entity vt+0x20 -> networkable vt+0x48;
// `cached_team` reads the dword at resource + 0x1B124 + index*0x100 (the host
// owns that layout and returns -1 for an empty slot).
struct TeamAccessSeams {
    std::int32_t (*lookup_offset)(void* entity, const char* name) = nullptr;
    std::int32_t (*entity_index)(void* entity) = nullptr;
    std::int32_t (*cached_team)(void* resource, std::int32_t index) = nullptr;
    void* resource = nullptr;
};

inline std::int32_t GetTeamNumber(const TeamAccessSeams& seams, void* entity) {
    static constexpr char kName[] = "m_iTeamNum";
    if (!entity) return -1;

    const std::int32_t index =
        seams.entity_index ? seams.entity_index(entity) : -1;
    // The original compares the full eax against 0xFF with `ja`, so negative
    // indices fall through to the netvar path; keep the unsigned test.
    if (static_cast<std::uint32_t>(index) <= 0xFFu && seams.cached_team) {
        const std::int32_t cached = seams.cached_team(seams.resource, index);
        if (cached >= 0) return cached;
    }

    const std::int32_t offset =
        seams.lookup_offset ? seams.lookup_offset(entity, kName) : 0;
    if (offset == 0) return 0;
    std::int32_t value = 0;
    std::memcpy(&value, static_cast<const std::uint8_t*>(entity) + offset, 4);
    return value;
}

}  // namespace kirkware::gameplay
