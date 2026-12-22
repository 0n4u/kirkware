#pragma once
// Safe client-class identification through MSVC RTTI.
//
// The HL2 IClientEntity vtable layout does not hold on GMod x64: the live class
// is C_GMOD_Player and the old slot 3 ("GetCollideable") is the networkable
// getter. Guessing slots returned map-brush data as if it were a player hull.
// RTTI is stable across builds: MSVC puts a Complete Object Locator pointer at
// vtable[-1], the locator carries a module-relative TypeDescriptor RVA, and the
// decorated name lives at TypeDescriptor+0x10. Every dereference is range- and
// page-checked, so a stale pointer returns null instead of faulting.
#include "sdk_interfaces.hpp"

#include <windows.h>
#include <cstdint>
#include <cstring>

namespace kirkware::sdk {

inline bool IsReadableImagePointer(const void* pointer, size_t bytes = 1) noexcept {
    if (!IsPointerInClientImage(pointer)) return false;
    MEMORY_BASIC_INFORMATION mbi{};
    if (!VirtualQuery(pointer, &mbi, sizeof(mbi))) return false;
    if (mbi.State != MEM_COMMIT) return false;
    if (mbi.Protect & (PAGE_NOACCESS | PAGE_GUARD)) return false;
    const auto start = reinterpret_cast<uintptr_t>(pointer);
    const auto region_end = reinterpret_cast<uintptr_t>(mbi.BaseAddress) + mbi.RegionSize;
    return start + bytes <= region_end;
}

// Returns the decorated MSVC type name (".?AVC_GMOD_Player@@") or null.
inline const char* EntityRttiName(void* entity) noexcept {
    if (!entity) return nullptr;
    void** vmt = *reinterpret_cast<void***>(entity);
    if (!vmt || !IsReadableImagePointer(vmt, sizeof(void*))) return nullptr;
    const auto col = reinterpret_cast<uintptr_t>(vmt[-1]);
    if (!IsReadableImagePointer(reinterpret_cast<const void*>(col), 0x14)) return nullptr;
    // MSVC Complete Object Locator: signature, offset, cdOffset, TypeDescriptor RVA.
    const auto* locator = reinterpret_cast<const uint32_t*>(col);
    if (locator[0] != 1) return nullptr;
    const uint32_t td_rva = locator[3];
    if (td_rva == 0) return nullptr;
    const auto base = g_int.client_base;
    const auto td = reinterpret_cast<const char*>(base + td_rva);
    if (!IsReadableImagePointer(td, 0x20)) return nullptr;
    const char* name = td + 0x10;
    if (!IsReadableImagePointer(name, 8)) return nullptr;
    return name;
}

inline bool EntityIsPlayer(void* entity) noexcept {
    const char* name = EntityRttiName(entity);
    if (!name) return false;
    // GMod's concrete player class; C_BasePlayer appears on some engine builds.
    return std::strstr(name, "C_GMOD_Player") != nullptr ||
           std::strstr(name, "C_BasePlayer") != nullptr;
}

// ClientClass id from an entity. The original's DrawModelExecute (0x31FC20)
// reaches it in two calls: entity->vtable[4] yields the entity's
// IClientNetworkable view, whose vtable[2] is GetClientClass(); the
// ClientClass carries class_id at +0x28 (netvar_layout.hpp). This is the chain
// that separates the first-person weapon (117) from the arms (138).
inline int EntityClassId(void* entity) noexcept {
    if (!entity) return -1;
    void** vmt = *reinterpret_cast<void***>(entity);
    if (!vmt) return -1;
    using GetNetworkableFn = void*(*)(void*);
    void* net = reinterpret_cast<GetNetworkableFn>(vmt[4])(entity);
    if (!net) return -1;
    void** nvmt = *reinterpret_cast<void***>(net);
    if (!nvmt) return -1;
    using GetClientClassFn = void*(*)(void*);
    const auto* client_class = static_cast<const unsigned char*>(
        reinterpret_cast<GetClientClassFn>(nvmt[2])(net));
    if (!client_class) return -1;
    int class_id = -1;
    std::memcpy(&class_id, client_class + 0x28, sizeof(class_id));
    return class_id;
}

} // namespace kirkware::sdk
