// F12 interface/offset registry.
//
// Read-only audit surface: every value below is copied from the source file
// named in `evidence`. This header does not resolve anything at runtime and
// does not replace the constants in sdk_types.hpp; it exists so `kw diag`
// can print the primitives the payload actually uses in one place.
//
// Dynamic primitives (netvars) are represented by the single resolver entry.
// Their member offsets are discovered from the live receive tables and are
// intentionally not hardcoded here.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdio>

namespace kirkware::sdk {

struct RegistryEntry {
    const char* module;
    const char* primitive;
    std::uint32_t slot_or_offset;
    bool is_slot;
    const char* evidence;
    bool validated;
};

inline constexpr RegistryEntry kRegistryEntries[] = {
    // IClientEntityList, VClientEntityList003. sdk_types.hpp records these as
    // verified against the installed, hash-pinned GMod build 2026.09.16.
    {"client.dll", "IClientEntityList::GetClientEntityFromHandle", 2, true,
     "source/payload/sdk/sdk_types.hpp:66", true},
    {"client.dll", "IClientEntityList::GetClientEntity", 3, true,
     "source/payload/sdk/sdk_types.hpp:67", true},
    {"client.dll", "IClientEntityList::NumberOfEntities", 5, true,
     "source/payload/sdk/sdk_types.hpp:68", true},
    {"client.dll", "IClientEntityList::GetMaxEntities", 6, true,
     "source/payload/sdk/sdk_types.hpp:69", true},

    // IVEngineClient. Slot 7 is ClientCmd, slot 8 is GetPlayerInfo, slot 12 is
    // GetLocalPlayer; the live probes and Source 2013 method order agree.
    {"engine.dll", "IVEngineClient::ClientCmd", 7, true,
     "source/payload/sdk/sdk_types.hpp:74", true},
    {"engine.dll", "IVEngineClient::GetPlayerInfo", 8, true,
     "source/payload/sdk/sdk_types.hpp:77", true},
    {"engine.dll", "IVEngineClient::GetLocalPlayer", 12, true,
     "source/payload/sdk/sdk_types.hpp:70", true},
    {"engine.dll", "IVEngineClient::SetViewAngles", 20, true,
     "source/docs/CODEBASE_MAP.md:307 (engine SetViewAngles vt +0xA0); "
     "source/payload/sdk/sdk_types.hpp:82", true},

    // GetPlayerInfo dereferences its manager pointer at engine+0x677038 with no
    // null check; PlayerInfoReady() mirrors that check before every call.
    {"engine.dll", "GetPlayerInfo manager guard", 0x677038, false,
     "source/payload/sdk_interfaces.hpp:118-127", true},

    // CBaseAnimating / studiohdr layout. Values are the ones read by
    // gameplay-next/bones.hpp and mirrored by Core::DumpDiagnostics.
    {"client.dll", "CBaseAnimating studiohdr bone_count", 156, false,
     "source/payload/gameplay-next/bones.hpp:5,88; source/payload/core.cpp:625", true},
    {"client.dll", "CBaseAnimating studiohdr bone_index", 160, false,
     "source/payload/gameplay-next/bones.hpp:6,89; source/payload/core.cpp:626", true},
    {"client.dll", "CBaseAnimating studiohdr mstudiobone_t stride", 0xD8, false,
     "source/payload/gameplay-next/bones.hpp:7,97,158; source/payload/core.cpp:653", true},

    // Validated live path: the CStudioHdr object sits at entity+0x1AF0 and its
    // first member is the studiohdr_t pointer. FindStudioHeader still scans as a
    // fallback, but this is the pinned offset.
    {"client.dll", "CBaseAnimating CStudioHdr pointer", 0x1AF0, false,
     "research/reconstruction/PROGRESS.md 2026-12-07 F1; "
     "source/payload/gameplay-next/bones.hpp:192-195", true},

    // ModelRenderInfo_t as consumed by the live IVModelRender::DrawModel hook.
    // entity_index feeds the entity list; model is the model_t pointer. Note
    // chams.cpp:486 still reads +0x10 in its older DrawModelExecute path; the
    // live hook in hooks.cpp reads +0x20 and is the registered value.
    {"engine.dll", "ModelRenderInfo_t entity_index", 0x44, false,
     "source/payload/hooks/hooks.cpp:513-527; source/payload/chams/chams.cpp:434-439", true},
    {"engine.dll", "ModelRenderInfo_t model", 0x20, false,
     "source/payload/hooks/hooks.cpp:513-528", true},

    // Hook slots. DrawModel is the live player-model path (bone capture feeds
    // F1/F11); DrawModelExecute is probed but never called on this build.
    {"client.dll", "IVModelRender::DrawModel", 20, true,
     "source/payload/hooks/hooks.cpp:529-536", true},
    {"client.dll", "IVModelRender::DrawModelExecute (probed, never called)", 21, true,
     "source/payload/hooks/hooks.cpp:512-518", false},
    {"client.dll", "IClientMode::CreateMove", 21, true,
     "source/payload/hooks/hooks.cpp:667-672; source/payload/sdk_interfaces.cpp:437", true},
    {"client.dll", "IBaseClientDLL::CreateMove (forward-only telemetry)", 22, true,
     "source/payload/hooks/hooks.cpp:750-755; source/payload/loader.cpp:206", true},
    {"vgui2.dll", "IPanel::PaintTraverse (Panel009 slot 41, vgui2 RVA 0x1C9D0)", 41, true,
     "source/payload/hooks/hooks.cpp:496-500", true},
    {"engine.dll", "IEngineTrace::TraceRay (engine RVA 0x1B6270)", 4, true,
     "source/payload/gameplay-next/trace_client.hpp:119-122; "
     "source/payload/gameplay-next/trace_client.cpp:57-72", true},

    // gpGlobals is not a vtable: client code loads it through a stable
    // rip-relative slot. The scanner keeps the target that validates as
    // CGlobalVars and is referenced the most; the live slot is client+0x8818F8.
    {"client.dll", "gpGlobals rip-relative slot (scanned; live +0x8818F8)", 0x8818F8, false,
     "source/payload/sdk_interfaces.cpp:183-303; "
     "research/reconstruction/PROGRESS.md 2026-12-08 engine_globals", true},
    {"client.dll", "CGlobalVarsBase::curtime (double)", 0x10, false,
     "source/payload/sdk/sdk_types.hpp:242-252", true},
    {"client.dll", "CGlobalVarsBase::interval_per_tick (double)", 0x28, false,
     "source/payload/sdk/sdk_types.hpp:242-252", true},

    // Engine player_info_t tail fields (name 0x00, userid 0x80, guid 0x84 are
    // the leading members; these two are the ones the playerlist consumes).
    {"engine.dll", "player_info_t friendsid (Steam account id)", 0xA8, false,
     "source/payload/sdk/sdk_types.hpp:78-96", true},
    {"engine.dll", "player_info_t fakeplayer/ishltv", 0x12C, false,
     "source/payload/sdk/sdk_types.hpp:88-89", true},

    // Netvars are resolved at load time from IBaseClientDLL::GetAllClasses.
    // Slot 8 is the live slot; candidates 7 and 9..11 are only fallbacks.
    {"client.dll", "netvar resolver", 8, true,
     "source/payload/gameplay-next/netvar_resolver.cpp:545-549; "
     "resolver log %TEMP%/kw-netvars.log", true},
};

inline constexpr std::size_t kRegistryEntryCount =
    sizeof(kRegistryEntries) / sizeof(kRegistryEntries[0]);

inline const RegistryEntry* RegistryEntries() {
    return kRegistryEntries;
}

inline std::size_t RegistryCount() {
    return kRegistryEntryCount;
}

// One line per entry:
//   <module> <primitive> slot <n>|<offset 0x...> <evidence> validated=<0|1>
// Truncates safely and always NUL-terminates when size > 0.
inline const char* RegistryDump(char* buffer, std::size_t size) {
    if (!buffer || size == 0) return "";
    buffer[0] = '\0';

    std::size_t used = 0;
    for (std::size_t i = 0; i < kRegistryEntryCount; ++i) {
        const RegistryEntry& entry = kRegistryEntries[i];
        const int written = entry.is_slot
            ? std::snprintf(buffer + used, size - used,
                            "%s %s slot %u %s validated=%d\n",
                            entry.module, entry.primitive,
                            static_cast<unsigned>(entry.slot_or_offset),
                            entry.evidence, entry.validated ? 1 : 0)
            : std::snprintf(buffer + used, size - used,
                            "%s %s offset 0x%X %s validated=%d\n",
                            entry.module, entry.primitive,
                            static_cast<unsigned>(entry.slot_or_offset),
                            entry.evidence, entry.validated ? 1 : 0);
        if (written < 0) break;

        const std::size_t added = static_cast<std::size_t>(written);
        if (added >= size - used) {
            used = size - 1;
            break;
        }
        used += added;
    }
    return buffer;
}

} // namespace kirkware::sdk
