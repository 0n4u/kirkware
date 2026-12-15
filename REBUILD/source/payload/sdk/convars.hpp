// ConVar access through ICvar, measured against the live engine.
//
// This client's vstdlib exports VEngineCvar004 (no other VEngineCvar* string
// in the module). The vtable was probed slot by slot from `kw latency dump`
// with two names that discriminate the lookups:
//   slot 12: "cl_cmdrate" -> ConVar named cl_cmdrate, "+forward" -> null
//   slot 13: same answers (const FindVar overload)
//   slot 14: "cl_cmdrate" -> null, "+forward" -> ConCommand  (FindCommandBase)
//   slot 15: same answers (const FindCommandBase)
//   slot 16/17: both names -> first registered command (GetCommands)
// So FindVar is slot 12 here. ConVar::m_nValue is a plain int at +0x58
// (cl_cmdrate currently 66 reads 66; sb_mod_suggested_maxplayers 0 reads 0).
//
// The original payload's 0x2F9D60 called slot 17 and XOR-decoded +0x58, which
// matches its own newer VEngineCvar007; both the slot and the decode are
// re-measured here instead of copied from that image.
#pragma once

#include "sdk_interfaces.hpp"

#include <cstdint>
#include <cstring>

namespace kirkware::sdk {

inline constexpr std::uint32_t kConVarValueOffset = 0x58;
inline constexpr std::size_t kCvarFindVarSlot = 12;

using CvarFindVarFn = void* (*)(void* cvar, const char* name);

inline void* FindConVar(const char* name) noexcept {
    if (!g_int.cvar || !name) return nullptr;
    void** vtable = *reinterpret_cast<void***>(g_int.cvar);
    if (!vtable || !vtable[kCvarFindVarSlot]) return nullptr;
    return reinterpret_cast<CvarFindVarFn>(vtable[kCvarFindVarSlot])(g_int.cvar, name);
}

inline int ConVarInt(const void* convar) noexcept {
    if (!convar) return 0;
    int value = 0;
    std::memcpy(&value,
                static_cast<const std::uint8_t*>(convar) + kConVarValueOffset,
                sizeof(value));
    return value;
}

// cl_cmdrate as both original bodies read it. The pointer is cached exactly
// like the original (0x2BB590 line 34, 0x2F9D60 qword_1E5DD76C858); -1 means
// the interface or the cvar is missing. Thread-safe enough for the two readers
// (input/render): a pointer write is idempotent, and the value is a single
// decoded dword.
inline int CmdrateValue() noexcept {
    static void* cached = nullptr;
    static bool looked_up = false;
    if (!looked_up) {
        looked_up = true;
        cached = FindConVar("cl_cmdrate");
    }
    if (!cached) return -1;
    return ConVarInt(cached);
}

// The widget's max/target (0x2BB590 lines 36-50): the live value clamped to
// 1..128, and 66 when the cvar is unreadable.
inline int CmdrateSliderReference() noexcept {
    const int live = CmdrateValue();
    if (live < 0) return 66;
    if (live < 1) return 1;
    if (live > 128) return 128;
    return live;
}

// sv_maxspeed for the avoid-collision helper. The reference reads its own
// VEngineCvar007 slot and XOR-decodes the float at +0x54; this client's vstdlib
// exports the measured plain int at +0x58 through FindVar slot 12, so the host
// model reads that. Returns false when the cvar is absent so the caller falls
// back to the reference 320.0f default instead of inventing a value.
inline bool SvMaxspeedValue(float* out) noexcept {
    static void* cached = nullptr;
    static bool looked_up = false;
    if (!looked_up) {
        looked_up = true;
        cached = FindConVar("sv_maxspeed");
    }
    if (!cached || !out) return false;
    *out = static_cast<float>(ConVarInt(cached));
    return true;
}

}  // namespace kirkware::sdk
