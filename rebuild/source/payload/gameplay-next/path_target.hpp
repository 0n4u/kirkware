// Path target finder, reconstructed from payload RVA 0x192730 (365 bytes)
// and its name comparator 0x1925B0. This is the entity search used by path
// script node types 0x1D (SetTarget) and 0x1E (AimAtTarget).
//
// Transcribed semantics (annotated disassembly):
//
//   if (!entlist) return false;
//   if (index >= 0) {
//     entity = entlist->GetEntity(index);            // list vt +0x18
//     if (entity && (!IsDormant(entity) || allow_dormant)) {
//       *out = entity->GetOrigin();                  // entity vt +0x48
//       return true;
//     }
//     return false;
//   }
//   limit = entlist->GetMaxIndex() + 1;              // list vt +0x30
//   if (limit < 0) return false;
//   for (i = 0; ; ++i) {
//     if (i != skip) {
//       entity = entlist->GetEntity(i);
//       if (entity && (!IsDormant(entity) || allow_dormant) &&
//           NameMatches(entity, name)) {
//         *out = entity->GetOrigin();
//         return true;
//       }
//     }
//     if (++i > limit) return false;   // the original's do/while shape
//   }
//
//   NameMatches (0x1925B0): null entity -> false; empty search -> true;
//   network name (0x32DE20) or the shared empty fallback -> exact std::string
//   equality (size then memcmp). Dormancy is entity vt+0x20 (networkable)
//   followed by networkable vt+0x40.
//
// The list/entity vtable reads are seams: the live host binds them to the
// engine interfaces; the frozen replay (path_target_test.cpp) binds them to
// the same fake vtables the whole-body oracle installs.
#pragma once

#include <cstdint>
#include <cstring>

namespace kirkware::gameplay {

namespace path_target_rva {

constexpr std::uint32_t kEntList = 0x7EA8A0;
constexpr std::uint32_t kNetworkNameFn = 0x32DE20;
constexpr std::uint32_t kNameFallback = 0x243C45;

}  // namespace path_target_rva

// Entity/list access seams. All return engine-owned pointers; the port never
// dereferences a vtable itself.
struct PathTargetSeams {
    void* list = nullptr;
    void* (*get_entity)(void* list, std::int32_t index) = nullptr;
    std::int32_t (*get_max_index)(void* list) = nullptr;
    const char* (*network_name)(void* entity) = nullptr;
    bool (*is_dormant)(void* entity) = nullptr;
    const float* (*get_origin)(void* entity) = nullptr;
};

namespace path_target_detail {

inline bool NameMatches(const PathTargetSeams& seams, void* entity,
                        const char* search, std::uint64_t search_size) {
    if (!entity) return false;
    if (search_size == 0) return true;
    const char* name = seams.network_name ? seams.network_name(entity)
                                          : nullptr;
    if (!name) name = "";
    const std::uint64_t name_size = std::strlen(name);
    if (name_size != search_size) return false;
    if (search_size == 0) return true;
    return std::memcmp(name, search, static_cast<std::size_t>(search_size)) ==
           0;
}

}  // namespace path_target_detail

// out receives three floats (the original writes 12 bytes; the caller's
// stack slot is zeroed first, so a shorter origin leaves the rest zero).
inline bool FindPathTarget(const PathTargetSeams& seams,
                           std::int32_t index, const std::uint8_t* name,
                           std::uint64_t name_size, std::int32_t skip,
                           bool allow_dormant, float out[3]) {
    using namespace path_target_rva;
    using namespace path_target_detail;
    if (!seams.list || !seams.get_entity || !seams.get_max_index) return false;

    auto copy_origin = [&](void* entity) {
        const float* origin = seams.get_origin ? seams.get_origin(entity)
                                               : nullptr;
        if (origin) {
            out[0] = origin[0];
            out[1] = origin[1];
            out[2] = origin[2];
        } else {
            out[0] = 0.0f;
            out[1] = 0.0f;
            out[2] = 0.0f;
        }
    };
    auto dormant = [&](void* entity) {
        return seams.is_dormant ? seams.is_dormant(entity) : false;
    };

    if (index >= 0) {
        void* entity = seams.get_entity(seams.list, index);
        if (entity && (!dormant(entity) || allow_dormant)) {
            copy_origin(entity);
            return true;
        }
        return false;
    }

    const std::int64_t limit =
        static_cast<std::int64_t>(seams.get_max_index(seams.list)) + 1;
    if (limit < 0) return false;
    std::int32_t i = 0;
    for (;;) {
        if (i != skip) {
            void* entity = seams.get_entity(seams.list, i);
            if (entity && (!dormant(entity) || allow_dormant) &&
                NameMatches(seams, entity,
                            reinterpret_cast<const char*>(name), name_size)) {
                copy_origin(entity);
                return true;
            }
        }
        ++i;
        if (i > limit) return false;
    }
}

}  // namespace kirkware::gameplay
