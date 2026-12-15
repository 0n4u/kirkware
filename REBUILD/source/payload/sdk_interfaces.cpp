// Source SDK interface initialization implementation
#include "sdk_interfaces.hpp"
#include <windows.h>
#include <tlhelp32.h>
#include <psapi.h>
#include <string>
#include <vector>
#include <cstring>
#include <cmath>
#include <algorithm>

namespace kirkware::sdk {

SourceInterfaces g_int;

namespace {
constexpr std::size_t kOfflineLimit = 512u * 1024u * 1024u;

bool InRange(std::size_t start, std::size_t size, std::size_t bound) {
    return start <= bound && size <= bound - start;
}
template<class T>
bool ReadPe(std::span<const std::uint8_t> bytes, std::size_t at, T& value) {
    if (!InRange(at, sizeof(T), bytes.size())) return false;
    std::memcpy(&value, bytes.data() + at, sizeof(T));
    return true;
}
bool Overlap(std::uint64_t a, std::uint64_t n, std::uint64_t b, std::uint64_t m) {
    return n && m && a < b + m && b < a + n;
}

bool IsReadableRange(const void* pointer, std::size_t size) noexcept {
    if (!pointer || !size) return false;
    MEMORY_BASIC_INFORMATION info{};
    if (VirtualQuery(pointer, &info, sizeof(info)) == 0) return false;
    if (info.State != MEM_COMMIT) return false;
    if (!(info.Protect & (PAGE_READONLY | PAGE_READWRITE | PAGE_WRITECOPY |
                          PAGE_EXECUTE_READ | PAGE_EXECUTE_READWRITE |
                          PAGE_EXECUTE_WRITECOPY))) {
        return false;
    }
    const auto start = reinterpret_cast<std::uintptr_t>(pointer);
    const auto region_end = reinterpret_cast<std::uintptr_t>(info.BaseAddress) + info.RegionSize;
    return size <= region_end - start;
}

bool IsExecutableInModule(std::uintptr_t module_base, const void* pointer) noexcept {
    if (!module_base || !pointer) return false;
    MEMORY_BASIC_INFORMATION info{};
    if (VirtualQuery(pointer, &info, sizeof(info)) == 0) return false;
    return info.State == MEM_COMMIT && info.Type == MEM_IMAGE &&
           reinterpret_cast<std::uintptr_t>(info.AllocationBase) == module_base &&
           (info.Protect & (PAGE_EXECUTE | PAGE_EXECUTE_READ |
                            PAGE_EXECUTE_READWRITE | PAGE_EXECUTE_WRITECOPY));
}

// Surviving loader :1387-1406,1432-1433. The LEA at +41 has
// disp32 at +44 and next RIP +48. It returns an object, not *object.
constexpr int kClientMode[] = {
    0x40,0x57,0x48,0x83,0xEC,0x30,
    0x65,0x48,0x8B,0x04,0x25,0x58,0x00,0x00,0x00,
    0x8B,0x0D,-1,-1,-1,-1,0xBA,0x04,0x00,0x00,0x00,
    0x48,0x8B,0x0C,0xC8,0x8B,0x04,0x0A,
    0x39,0x05,-1,-1,-1,-1,0x7F,0x53,
    0x48,0x8D,0x05,-1,-1,-1,-1,0x48,0x83,0xC4,0x30,0x5F,0xC3,
    0x0F,0x10,0x44,0x24,0x20,0xBA,0xFE,0x08,0x00,0x00,
    0x48,0x89,0x3D,-1,-1,-1,-1,0x48,0x8D,0x0D,-1,-1,-1,-1,
    0x0F,0x11,0x05,-1,-1,-1,-1,0xFF,0x15,-1,-1,-1,-1,
    0x48,0x8D,0x0D,-1,-1,-1,-1,0xE8,-1,-1,-1,-1,
    0x48,0x8D,0x0D,-1,-1,-1,-1,0xE8,-1,-1,-1,-1,
    0x48,0x8B,0xC7,0x48,0x83,0xC4,0x30,0x5F,0xC3
};
// Surviving loader :268-274,307-316. Second instruction is LEA r9,
// disp32 +10, next RIP +14. The loader checks at least 0x3C object bytes.
constexpr int kEngineGlobals[] = {
    0x48,0x8B,0x0D,-1,-1,-1,-1,0x4C,0x8D,0x0D,-1,-1,-1,-1,
    0x48,0x8B,0x15,-1,-1,-1,-1,0x48,0x8B,0x05,-1,-1,-1,-1,
    0x4C,0x8B,0xC2,0x48,0x89,0x44,0x24,0x20,0x4C,0x8B,0x11,0x41,0xFF,0x12
};
} // namespace

OfflineObjectResult ResolveOfflineObject(std::span<const std::uint8_t> raw_pe,
                                         OfflineObject object) {
    OfflineObjectResult result;
    if (object != OfflineObject::ClientMode && object != OfflineObject::EngineGlobals) {
        result.status = OfflineResolveStatus::UnsupportedObject;
        return result;
    }
    const bool client_mode = object == OfflineObject::ClientMode;
    const std::span<const int> pattern = client_mode ? std::span<const int>(kClientMode)
                                                    : std::span<const int>(kEngineGlobals);
    const std::size_t displacement_offset = client_mode ? 44 : 10;
    const std::size_t instruction_end = client_mode ? 48 : 14;
    const std::size_t extent = client_mode ? 8 : 0x3c;
    IMAGE_DOS_HEADER dos{};
    DWORD signature = 0;
    IMAGE_FILE_HEADER file{};
    IMAGE_OPTIONAL_HEADER64 optional{};
    if (raw_pe.size() > kOfflineLimit || !ReadPe(raw_pe, 0, dos) ||
        dos.e_magic != IMAGE_DOS_SIGNATURE || dos.e_lfanew < static_cast<LONG>(sizeof(IMAGE_DOS_HEADER)))
        return result;
    const auto nt = static_cast<std::size_t>(dos.e_lfanew);
    if (!ReadPe(raw_pe, nt, signature) || signature != IMAGE_NT_SIGNATURE ||
        !ReadPe(raw_pe, nt + 4, file) || file.Machine != IMAGE_FILE_MACHINE_AMD64 ||
        !file.NumberOfSections || file.NumberOfSections > 96 ||
        file.SizeOfOptionalHeader < sizeof(optional) ||
        !ReadPe(raw_pe, nt + 24, optional) || optional.Magic != IMAGE_NT_OPTIONAL_HDR64_MAGIC ||
        !optional.SizeOfImage || optional.SizeOfImage > kOfflineLimit ||
        !optional.SizeOfHeaders || optional.SizeOfHeaders > raw_pe.size() ||
        optional.SizeOfHeaders > optional.SizeOfImage)
        return result;
    const auto table = nt + 24 + file.SizeOfOptionalHeader;
    if (!InRange(table, file.NumberOfSections * sizeof(IMAGE_SECTION_HEADER), optional.SizeOfHeaders))
        return result;
    std::vector<IMAGE_SECTION_HEADER> sections(file.NumberOfSections);
    for (std::size_t i = 0; i < sections.size(); ++i) {
        auto& s = sections[i];
        if (!ReadPe(raw_pe, table + i * sizeof(s), s)) return result;
        const auto mapped_size = (std::max)(s.Misc.VirtualSize, s.SizeOfRawData);
        if (!InRange(s.VirtualAddress, mapped_size, optional.SizeOfImage) ||
            (mapped_size && s.VirtualAddress < optional.SizeOfHeaders) ||
            !InRange(s.PointerToRawData, s.SizeOfRawData, raw_pe.size()) ||
            (s.SizeOfRawData && s.PointerToRawData < optional.SizeOfHeaders))
            return result;
        for (std::size_t j = 0; j < i; ++j) {
            const auto& p = sections[j];
            if (Overlap(s.VirtualAddress, mapped_size, p.VirtualAddress,
                        (std::max)(p.Misc.VirtualSize, p.SizeOfRawData)) ||
                Overlap(s.PointerToRawData, s.SizeOfRawData, p.PointerToRawData, p.SizeOfRawData))
                return result;
        }
    }
    std::size_t match_raw = 0;
    std::uint32_t match_rva = 0;
    for (const auto& s : sections) {
        if (!(s.Characteristics & IMAGE_SCN_MEM_EXECUTE) ||
            !(s.Characteristics & IMAGE_SCN_MEM_READ)) continue;
        const std::size_t size = (std::min)(s.Misc.VirtualSize, s.SizeOfRawData);
        if (size < pattern.size()) continue;
        for (std::size_t offset = 0; offset <= size - pattern.size(); ++offset) {
            const auto at = s.PointerToRawData + offset;
            bool equal = true;
            for (std::size_t j = 0; j < pattern.size(); ++j) {
                if (pattern[j] >= 0 && raw_pe[at + j] != pattern[j]) {
                    equal = false;
                    break;
                }
            }
            if (!equal) continue;
            ++result.match_count;
            match_raw = at;
            match_rva = s.VirtualAddress + static_cast<std::uint32_t>(offset);
        }
    }
    if (result.match_count != 1) {
        result.status = result.match_count ? OfflineResolveStatus::AmbiguousSignature
                                           : OfflineResolveStatus::SignatureNotFound;
        return result;
    }
    result.match_rva = match_rva;
    std::int32_t displacement = 0;
    if (!ReadPe(raw_pe, match_raw + displacement_offset, displacement)) return result;
    const auto target = static_cast<std::int64_t>(match_rva) +
                        static_cast<std::int64_t>(instruction_end) + displacement;
    result.status = OfflineResolveStatus::InvalidTarget;
    if (target <= 0 || !InRange(static_cast<std::size_t>(target), extent, optional.SizeOfImage))
        return result;
    for (const auto& s : sections) {
        if (target < s.VirtualAddress ||
            !InRange(static_cast<std::size_t>(target - s.VirtualAddress), extent, s.Misc.VirtualSize))
            continue;
        if (!(s.Characteristics & IMAGE_SCN_MEM_READ) ||
            !(s.Characteristics & IMAGE_SCN_MEM_WRITE) ||
            (s.Characteristics & IMAGE_SCN_MEM_EXECUTE)) return result;
        result.object_rva = static_cast<std::uint32_t>(target);
        result.status = OfflineResolveStatus::ResolvedRvaOnly;
        return result;
    }
    return result;
}

// The engine build can shift away from the loader's globals signature, but the
// client game code loads gpGlobals through a stable rip-relative slot. Scan
// client.dll for those loads, dereference the slot, and keep the pointer whose
// target validates as CGlobalVars. The true slot is referenced by dozens of
// instructions, so a reference count decides between any lookalikes.
bool ResolveGlobalsFromGameCode() noexcept {
    if (g_int.globals) return true;
    if (!g_int.client_base || !g_int.engine_base) return false;

    const auto image_size = [](std::uintptr_t base) -> std::uintptr_t {
        if (!base) return 0;
        const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(base);
        if (dos->e_magic != IMAGE_DOS_SIGNATURE) return 0;
        const auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS*>(
            base + static_cast<std::uintptr_t>(dos->e_lfanew));
        if (nt->Signature != IMAGE_NT_SIGNATURE) return 0;
        return nt->OptionalHeader.SizeOfImage;
    };
    const auto range_readable = [](const void* pointer, std::size_t bytes) {
        if (!pointer || !bytes) return false;
        MEMORY_BASIC_INFORMATION mbi{};
        if (!VirtualQuery(pointer, &mbi, sizeof(mbi))) return false;
        if (mbi.State != MEM_COMMIT) return false;
        if (mbi.Protect & (PAGE_NOACCESS | PAGE_GUARD)) return false;
        const auto start = reinterpret_cast<std::uintptr_t>(pointer);
        return start + bytes <=
               reinterpret_cast<std::uintptr_t>(mbi.BaseAddress) + mbi.RegionSize;
    };

    struct Candidate {
        std::uintptr_t slot = 0;
        CGlobalVarsBase* globals = nullptr;
        int references = 0;
    };
    Candidate candidates[8]{};
    int candidate_count = 0;

    const auto try_slot = [&](std::uintptr_t slot) {
        if (!range_readable(reinterpret_cast<const void*>(slot), sizeof(void*))) return;
        void* object = nullptr;
        std::memcpy(&object, reinterpret_cast<const void*>(slot), sizeof(object));
        if (!object || !IsPointerInModule(g_int.engine_base, object)) return;
        if (!range_readable(object, 0x40)) return;
        const auto* bytes = static_cast<const unsigned char*>(object);
        int framecount = 0;
        float abs_frame_time = 0.0f;
        double curtime = 0.0;
        double interval = 0.0;
        std::memcpy(&framecount, bytes + 0x04, 4);
        std::memcpy(&abs_frame_time, bytes + 0x08, 4);
        std::memcpy(&curtime, bytes + 0x10, 8);
        std::memcpy(&interval, bytes + 0x28, 8);
        if (framecount < 0 || framecount > 50000000) return;
        if (!std::isfinite(abs_frame_time) || abs_frame_time < 0.0f ||
            abs_frame_time > 1.0f) {
            return;
        }
        if (!std::isfinite(curtime) || curtime < 0.0 || curtime > 1.0e7) return;
        if (!std::isfinite(interval) || interval < 0.005 || interval > 0.02) return;
        for (int i = 0; i < candidate_count; ++i) {
            if (candidates[i].slot == slot) {
                ++candidates[i].references;
                return;
            }
        }
        if (candidate_count < 8) {
            candidates[candidate_count].slot = slot;
            candidates[candidate_count].globals =
                reinterpret_cast<CGlobalVarsBase*>(object);
            candidates[candidate_count].references = 1;
            ++candidate_count;
        }
    };

    const std::uintptr_t base = g_int.client_base;
    const std::uintptr_t image = image_size(base);
    if (!image) return false;
    uintptr_t cursor = 0;
    while (cursor < image) {
        MEMORY_BASIC_INFORMATION mbi{};
        if (VirtualQuery(reinterpret_cast<const void*>(base + cursor), &mbi,
                         sizeof(mbi)) == 0) {
            break;
        }
        const std::uintptr_t region = reinterpret_cast<std::uintptr_t>(mbi.BaseAddress);
        const std::uintptr_t region_end = region + mbi.RegionSize;
        if (mbi.State != MEM_COMMIT || (mbi.Protect & PAGE_GUARD) ||
            (mbi.Protect & (PAGE_NOACCESS | PAGE_EXECUTE))) {
            cursor = region_end - base;
            continue;
        }
        const std::uintptr_t begin = std::max<std::uintptr_t>(region, base + cursor);
        const std::uintptr_t end = std::min<std::uintptr_t>(region_end, base + image);
        for (std::uintptr_t at = begin; at + 7 <= end; ++at) {
            const auto* q = reinterpret_cast<const unsigned char*>(at);
            if ((q[0] != 0x48 && q[0] != 0x4C) || q[1] != 0x8B) continue;
            if ((q[2] & 0xC7) != 0x05) continue;  // mov r64, [rip+disp32]
            std::int32_t disp = 0;
            std::memcpy(&disp, q + 3, sizeof(disp));
            const std::uintptr_t slot = at + 7 + static_cast<std::intptr_t>(disp);
            if (slot < base || slot + sizeof(void*) > base + image) continue;
            try_slot(slot);
        }
        cursor = region_end - base;
    }

    const Candidate* best = nullptr;
    for (int i = 0; i < candidate_count; ++i) {
        if (!best || candidates[i].references > best->references) best = &candidates[i];
    }
    if (!best || best->references < 3) return false;
    g_int.globals = best->globals;

    char path[MAX_PATH];
    if (GetTempPathA(MAX_PATH, path)) {
        strncat_s(path, "kw-recovered-diag.log", MAX_PATH - strlen(path) - 1);
        FILE* f = nullptr;
        if (fopen_s(&f, path, "a") == 0 && f) {
            fprintf(f, "  iface globals = %p (client slot +0x%llX, %d refs, curtime=%.3f)\n",
                    static_cast<void*>(g_int.globals),
                    static_cast<unsigned long long>(best->slot - g_int.client_base),
                    best->references, g_int.globals->curtime);
            fclose(f);
        }
    }
    return true;
}

bool InitializeInterfaces() {
    if (g_int.initialized) return true;
    
    auto diag_iface = [](const char* name, void* ptr) {
        char path[MAX_PATH];
        if (GetTempPathA(MAX_PATH, path)) {
            strncat_s(path, "kw-recovered-diag.log", MAX_PATH - strlen(path) - 1);
            FILE* f = nullptr;
            if (fopen_s(&f, path, "a") == 0 && f) {
                fprintf(f, "  iface %s = %p\n", name, ptr);
                fclose(f);
            }
        }
    };

    // Get module bases
    g_int.client_base = GetModuleBase("client.dll");
    g_int.engine_base = GetModuleBase("engine.dll");
    g_int.vstdlib_base = GetModuleBase("vstdlib.dll");
    g_int.tier0_base = GetModuleBase("tier0.dll");
    g_int.vgui2_base = GetModuleBase("vgui2.dll");
    g_int.vguimatsurface_base = GetModuleBase("vguimatsurface.dll");
    g_int.datacache_base = GetModuleBase("datacache.dll");
    g_int.shaderapidx9_base = GetModuleBase("shaderapidx9.dll");
    g_int.materialsystem_base = GetModuleBase("materialsystem.dll");
    g_int.inputsystem_base = GetModuleBase("inputsystem.dll");
    
    if (!g_int.client_base || !g_int.engine_base) {
        return false;
    }
    
    // CreateInterface function pointers
    auto CreateInterface = [](uintptr_t module_base, const char* interface_name) -> void* {
        if (!module_base || !interface_name) return nullptr;
        using CreateInterfaceFn = void* (*)(const char*, int*);
        CreateInterfaceFn fn = reinterpret_cast<CreateInterfaceFn>(GetProcAddress(
            reinterpret_cast<HMODULE>(module_base), "CreateInterface"));
        if (!fn) return nullptr;
        
        int return_code = 0;
        void* iface = fn(interface_name, &return_code);
        return iface;
    };
    
    // Initialize core interfaces with fallback version strings for GMod
    auto CreateInterfaceFallback = [&](uintptr_t module_base, const char** versions, size_t n) -> void* {
        for (size_t i = 0; i < n; ++i) {
            void* ptr = CreateInterface(module_base, versions[i]);
            if (ptr) return ptr;
        }
        return nullptr;
    };

    const char* client_versions[] = { VCLIENT_INTERFACE_VERSION, "VClient018", "VClient016", "VClient015" };
    const char* engine_versions[] = { VENGINE_CLIENT_INTERFACE_VERSION, "VEngineClient014", "VEngineClient013", "VEngineClient012" };
    const char* entity_list_versions[] = { VCLIENT_ENTITY_LIST_INTERFACE_VERSION, "VClientEntityList004", "VClientEntityList002" };
    const char* panel_versions[] = { VPANEL_INTERFACE_VERSION, "VGUI_Panel008", "VGUI_Panel010" };
    const char* surface_versions[] = { VSURFACE_INTERFACE_VERSION, "VGUI_Surface029", "VGUI_Surface031" };
    const char* model_render_versions[] = { VMODEL_RENDER_INTERFACE_VERSION, "VEngineModel015", "VEngineModel017" };
    const char* model_info_versions[] = { VMODEL_INFO_INTERFACE_VERSION, "VModelInfoClient005", "VModelInfoClient007" };
    const char* debug_overlay_versions[] = { VDEBUG_OVERLAY_INTERFACE_VERSION, "VDebugOverlay003", "VDebugOverlay005" };
    const char* material_system_versions[] = { VMATERIAL_SYSTEM_INTERFACE_VERSION, "VMaterialSystem079", "VMaterialSystem081" };
    const char* event_mgr_versions[] = { VGAME_EVENT_MANAGER_INTERFACE_VERSION, "GAMEEVENTSMANAGER001", "GAMEEVENTSMANAGER003" };
    const char* input_sys_versions[] = { VINPUT_SYSTEM_INTERFACE_VERSION, "InputSystemVersion000" };

    g_int.client = reinterpret_cast<IBaseClientDLL*>(
        CreateInterfaceFallback(g_int.client_base, client_versions, sizeof(client_versions)/sizeof(client_versions[0])));
    diag_iface("client", g_int.client);

    // VClientPrediction001: client.dll export. The original prediction trio
    // (0x349A30/0x3496C0/0x3498E0) drives slots +0x18/+0x90/+0x98 of this
    // object; the pointer stays opaque until the live binding unit lands.
    const char* prediction_versions[] = { "VClientPrediction001" };
    g_int.prediction = CreateInterfaceFallback(
        g_int.client_base, prediction_versions,
        sizeof(prediction_versions) / sizeof(prediction_versions[0]));
    diag_iface("prediction", g_int.prediction);

    g_int.engine = reinterpret_cast<IVEngineClient*>(
        CreateInterfaceFallback(g_int.engine_base, engine_versions, sizeof(engine_versions)/sizeof(engine_versions[0])));
    diag_iface("engine", g_int.engine);

    const char* cvar_versions[] = { VENGINE_CVAR_INTERFACE_VERSION, "VEngineCvar007" };
    g_int.cvar = CreateInterfaceFallback(g_int.vstdlib_base, cvar_versions,
                                         sizeof(cvar_versions)/sizeof(cvar_versions[0]));
    diag_iface("cvar", g_int.cvar);

    const char* trace_versions[] = { VENGINE_TRACE_INTERFACE_VERSION,
                                     "EngineTraceClient002", "EngineTraceClient001" };
    g_int.engine_trace = CreateInterfaceFallback(g_int.engine_base, trace_versions,
                                                 sizeof(trace_versions)/sizeof(trace_versions[0]));
    diag_iface("engine_trace", g_int.engine_trace);

    g_int.entity_list = reinterpret_cast<IClientEntityList*>(
        CreateInterfaceFallback(g_int.client_base, entity_list_versions, sizeof(entity_list_versions)/sizeof(entity_list_versions[0])));
    diag_iface("entity_list", g_int.entity_list);

    g_int.panel = reinterpret_cast<IPanel*>(
        CreateInterfaceFallback(g_int.vgui2_base, panel_versions, sizeof(panel_versions)/sizeof(panel_versions[0])));
    diag_iface("panel", g_int.panel);

    g_int.surface = reinterpret_cast<ISurface*>(
        CreateInterfaceFallback(g_int.vguimatsurface_base, surface_versions, sizeof(surface_versions)/sizeof(surface_versions[0])));
    diag_iface("surface", g_int.surface);

    g_int.model_render = reinterpret_cast<IVModelRender*>(
        CreateInterfaceFallback(g_int.engine_base, model_render_versions, sizeof(model_render_versions)/sizeof(model_render_versions[0])));
    diag_iface("model_render", g_int.model_render);

    g_int.model_info = reinterpret_cast<IVModelInfo*>(
        CreateInterfaceFallback(g_int.engine_base, model_info_versions, sizeof(model_info_versions)/sizeof(model_info_versions[0])));
    diag_iface("model_info", g_int.model_info);

    const char* render_view_versions[] = { VENGINE_RENDERVIEW_INTERFACE_VERSION,
                                           "VEngineRenderView013" };
    g_int.render_view = CreateInterfaceFallback(
        g_int.engine_base, render_view_versions,
        sizeof(render_view_versions) / sizeof(render_view_versions[0]));
    diag_iface("render_view", g_int.render_view);

    g_int.debug_overlay = reinterpret_cast<IVDebugOverlay*>(
        CreateInterfaceFallback(g_int.engine_base, debug_overlay_versions, sizeof(debug_overlay_versions)/sizeof(debug_overlay_versions[0])));
    diag_iface("debug_overlay", g_int.debug_overlay);

    g_int.material_system = reinterpret_cast<IMaterialSystem*>(
        CreateInterfaceFallback(g_int.materialsystem_base, material_system_versions, sizeof(material_system_versions)/sizeof(material_system_versions[0])));
    diag_iface("material_system", g_int.material_system);

    g_int.game_event_manager = reinterpret_cast<IGameEventManager2*>(
        CreateInterfaceFallback(g_int.engine_base, event_mgr_versions, sizeof(event_mgr_versions)/sizeof(event_mgr_versions[0])));
    diag_iface("game_event_manager", g_int.game_event_manager);

    g_int.input_system = reinterpret_cast<IInputSystem*>(
        CreateInterfaceFallback(g_int.inputsystem_base, input_sys_versions, sizeof(input_sys_versions)/sizeof(input_sys_versions[0])));
    diag_iface("input_system", g_int.input_system);
    
    // IClientMode: the original loader's unique 124-byte signature resolves a
    // runtime-initialized object in client.dll .data. The object's first qword
    // is its vtable; slot 21 is the CreateMove candidate. This is the same
    // object/vtable chain the retained loader validated in the target process.
    if (g_int.client_base) {
        static constexpr char kClientModePattern[] =
            "\x40\x57\x48\x83\xEC\x30\x65\x48\x8B\x04\x25\x58\x00\x00\x00\x8B\x0D????\xBA\x04\x00\x00\x00\x48\x8B\x0C\xC8\x8B\x04\x0A\x39\x05????\x7F\x53\x48\x8D\x05????\x48\x83\xC4\x30\x5F\xC3\x0F\x10\x44\x24\x20\xBA\xFE\x08\x00\x00\x48\x89\x3D????\x48\x8D\x0D????\x0F\x11\x05????\xFF\x15????\x48\x8D\x0D????\xE8????\x48\x8D\x0D????\xE8????\x48\x8B\xC7\x48\x83\xC4\x30\x5F\xC3";
        static constexpr char kClientModeMask[] =
            "xxxxxxxxxxxxxxxxx????xxxxxxxxxxxxxx????xxxxx????xxxxxxxxxxxxxxxxxxx????xxx????xxx????xx????xxx????x????xxx????x????xxxxxxxxx";
        static_assert(sizeof(kClientModeMask) - 1 == 124, "client-mode mask length");

        const uintptr_t match = FindPattern(g_int.client_base, kClientModePattern, kClientModeMask);
        constexpr std::size_t kCreateMoveSlot = 21;

        // True only when `vtable` is a module pointer whose slot 21 is readable
        // executable code inside client.dll.
        auto slot_is_code = [](uintptr_t vtable, void** fn_out) -> bool {
            if (!vtable || !IsPointerInModule(g_int.client_base,
                                             reinterpret_cast<const void*>(vtable))) {
                return false;
            }
            const std::size_t slot_bytes = (kCreateMoveSlot + 1) * sizeof(void*);
            if (!IsReadableRange(reinterpret_cast<const void*>(vtable), slot_bytes)) return false;
            void* candidate = nullptr;
            std::memcpy(&candidate,
                        reinterpret_cast<const void*>(vtable + kCreateMoveSlot * sizeof(void*)),
                        sizeof(candidate));
            if (!candidate) return false;
            if (!IsPointerInModule(g_int.client_base, candidate)) return false;
            if (!IsExecutableInModule(g_int.client_base, candidate)) return false;
            if (fn_out) *fn_out = candidate;
            return true;
        };

        if (match) {
            std::int32_t displacement = 0;
            std::memcpy(&displacement, reinterpret_cast<const void*>(match + 44),
                        sizeof(displacement));
            const uintptr_t anchor = static_cast<uintptr_t>(
                static_cast<std::int64_t>(match) + 48 + displacement);

            // The LEA target is a runtime-initialised data slot, which is zero in
            // the on-disk image. Depending on the build it either *is* the client
            // mode object or *holds a pointer to* it, so both chains are tried and
            // only the one whose slot 21 is executable code inside client.dll is
            // accepted. If neither validates, client_mode stays null and the hook
            // installation fails closed rather than hooking garbage.
            uintptr_t candidates[2] = {anchor, 0};
            if (IsPointerInModule(g_int.client_base, reinterpret_cast<const void*>(anchor)) &&
                IsReadableRange(reinterpret_cast<const void*>(anchor), sizeof(uintptr_t))) {
                uintptr_t pointee = 0;
                std::memcpy(&pointee, reinterpret_cast<const void*>(anchor), sizeof(pointee));
                if (pointee && IsPointerInModule(g_int.client_base,
                                                 reinterpret_cast<const void*>(pointee))) {
                    candidates[1] = pointee;
                }
            }

            for (uintptr_t object : candidates) {
                if (!object) continue;
                if (!IsReadableRange(reinterpret_cast<const void*>(object), sizeof(uintptr_t))) {
                    continue;
                }
                uintptr_t vtable = 0;
                std::memcpy(&vtable, reinterpret_cast<const void*>(object), sizeof(vtable));
                if (!slot_is_code(vtable, nullptr)) continue;
                g_int.client_mode = reinterpret_cast<IClientMode*>(object);
                break;
            }
        }
    }
    diag_iface("client_mode", g_int.client_mode);

    // CGlobalVarsBase: the original loader's unique engine.dll signature resolves
    // the globals object directly in engine.dll .data; validate the same fields.
    if (g_int.engine_base) {
        static constexpr char kEngineGlobalsPattern[] =
            "\x48\x8B\x0D????\x4C\x8D\x0D????\x48\x8B\x15????\x48\x8B\x05????\x4C\x8B\xC2\x48\x89\x44\x24\x20\x4C\x8B\x11\x41\xFF\x12";
        static constexpr char kEngineGlobalsMask[] =
            "xxx????xxx????xxx????xxx????xxxxxxxxxxxxxx";
        static_assert(sizeof(kEngineGlobalsMask) - 1 == 42, "globals mask length");

        const uintptr_t match = FindPattern(g_int.engine_base, kEngineGlobalsPattern, kEngineGlobalsMask);
        if (match) {
            std::int32_t displacement = 0;
            std::memcpy(&displacement, reinterpret_cast<const void*>(match + 10), sizeof(displacement));
            const uintptr_t object = static_cast<uintptr_t>(
                static_cast<std::int64_t>(match) + 14 + displacement);

            float absolute_frame_time = 0.0f;
            double interval_per_tick = 0.0;
            std::int32_t framecount = -1;
            if (IsPointerInModule(g_int.engine_base, reinterpret_cast<const void*>(object)) &&
                IsReadableRange(reinterpret_cast<const void*>(object + 0x04), 0x2C)) {
                std::memcpy(&framecount, reinterpret_cast<const void*>(object + 0x04), sizeof(framecount));
                std::memcpy(&absolute_frame_time, reinterpret_cast<const void*>(object + 0x08), sizeof(absolute_frame_time));
                std::memcpy(&interval_per_tick, reinterpret_cast<const void*>(object + 0x28), sizeof(interval_per_tick));
            }
            if (std::isfinite(absolute_frame_time) && absolute_frame_time >= 0.0f &&
                absolute_frame_time < 10.0f && std::isfinite(interval_per_tick) &&
                interval_per_tick > 0.0001 && interval_per_tick < 1.0 &&
                framecount >= 0) {
                g_int.globals = reinterpret_cast<CGlobalVarsBase*>(object);
            }
        }
    }
    if (!g_int.globals) {
        (void)ResolveGlobalsFromGameCode();
    }
    diag_iface("globals", g_int.globals);
    
    // Verify minimum critical interfaces (client + engine + entity_list).
    // client_mode and globals are resolved via pattern scanning and may differ
    // between Source branches; their absence is logged, not fatal.
    if (!g_int.client || !g_int.engine || !g_int.entity_list) {
        return false;
    }
    if (!g_int.client_mode) {
        char path[MAX_PATH];
        if (GetTempPathA(MAX_PATH, path)) {
            strncat_s(path, "kw-recovered-diag.log", MAX_PATH - strlen(path) - 1);
            FILE* f = nullptr;
            if (fopen_s(&f, path, "a") == 0 && f) {
                fprintf(f, "  WARN: client_mode not resolved via pattern scan\n");
                fclose(f);
            }
        }
    }
    if (!g_int.globals) {
        char path[MAX_PATH];
        if (GetTempPathA(MAX_PATH, path)) {
            strncat_s(path, "kw-recovered-diag.log", MAX_PATH - strlen(path) - 1);
            FILE* f = nullptr;
            if (fopen_s(&f, path, "a") == 0 && f) {
                fprintf(f, "  WARN: globals not resolved via pattern scan\n");
                fclose(f);
            }
        }
    }
    
    g_int.initialized = true;
    return true;
}

void ShutdownInterfaces() {
    g_int = {};
}

bool IsPointerInModule(uintptr_t module_base, const void* pointer) noexcept {
    if (!module_base || !pointer) return false;
    MEMORY_BASIC_INFORMATION info{};
    if (VirtualQuery(pointer, &info, sizeof(info)) == 0) return false;
    return info.Type == MEM_IMAGE &&
           reinterpret_cast<uintptr_t>(info.AllocationBase) == module_base;
}

uintptr_t GetModuleBase(const char* module_name) {
    HMODULE module = GetModuleHandleA(module_name);
    if (!module) {
        // Try to get from current process modules
        HANDLE snapshot = CreateToolhelp32Snapshot(TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32, GetCurrentProcessId());
        if (snapshot != INVALID_HANDLE_VALUE) {
            MODULEENTRY32 entry = {};
    entry.dwSize = sizeof(MODULEENTRY32);
            if (Module32First(snapshot, &entry)) {
                do {
                    if (_stricmp(entry.szModule, module_name) == 0) {
                        CloseHandle(snapshot);
                        return reinterpret_cast<uintptr_t>(entry.modBaseAddr);
                    }
                } while (Module32Next(snapshot, &entry));
            }
            CloseHandle(snapshot);
        }
        return 0;
    }
    return reinterpret_cast<uintptr_t>(module);
}

void* GetInterface(uintptr_t module_base, const char* interface_name) {
    if (!module_base || !interface_name) return nullptr;
    using CreateInterfaceFn = void* (*)(const char*, int*);
    CreateInterfaceFn fn = reinterpret_cast<CreateInterfaceFn>(GetProcAddress(
        reinterpret_cast<HMODULE>(module_base), "CreateInterface"));
    if (!fn) return nullptr;
    
    int return_code = 0;
    return fn(interface_name, &return_code);
}

uintptr_t FindPattern(uintptr_t module_base, const char* pattern, const char* mask) {
    if (!module_base || !pattern || !mask) return 0;
    const size_t pattern_len = std::strlen(mask);
    if (!pattern_len) return 0;

    MODULEINFO info = {};
    if (!GetModuleInformation(GetCurrentProcess(), reinterpret_cast<HMODULE>(module_base),
                              &info, sizeof(info)) || pattern_len > info.SizeOfImage) {
        return 0;
    }

    // Include the last legal starting byte. Previously an unsuccessful module query
    // underflowed end - pattern_len and scanned unmapped memory from address zero.
    for (size_t offset = 0; offset <= info.SizeOfImage - pattern_len; ++offset) {
        const auto* candidate = reinterpret_cast<const char*>(module_base + offset);
        bool found = true;
        for (size_t j = 0; j < pattern_len; ++j) {
            if (mask[j] != '?' && candidate[j] != pattern[j]) {
                found = false;
                break;
            }
        }
        if (found) return module_base + offset;
    }
    return 0;
}

// Additional pattern scanning with module name
uintptr_t FindPatternInModule(const char* module_name, const char* pattern, const char* mask) {
    uintptr_t base = GetModuleBase(module_name);
    if (!base) return 0;
    return FindPattern(base, pattern, mask);
}

// Signature scanning for specific interfaces
uintptr_t FindClientMode() {
    // Pattern: mov ecx, [client_mode_ptr]; mov eax, [ecx]; call [eax+XX]
    return FindPatternInModule("client.dll", 
        "\x8B\x0D\x00\x00\x00\x00\x8B\x01\xFF\x50", 
        "xx????xxxx");
}

uintptr_t FindGlobals() {
    // Pattern: mov eax, [globals_ptr]; mov eax, [eax+XX]; test eax, eax; jz
    return FindPatternInModule("client.dll",
        "\xA1\x00\x00\x00\x00\x8B\x40\x00\x85\xC0\x74",
        "x????xxx?x?");
}

uintptr_t FindInput() {
    // Pattern for IInput pointer
    return FindPatternInModule("client.dll",
        "\xB9\x00\x00\x00\x00\xE8\x00\x00\x00\x00\x8B\x40\x00",
        "x????x????xx?");
}

uintptr_t FindMoveHelper() {
    // Pattern for CMoveHelper
    return FindPatternInModule("client.dll",
        "\x8B\x0D\x00\x00\x00\x00\x8B\x41\x00\xFF\xD0\x84\xC0",
        "xx????xxx?xxx");
}

// Netvar manager for dynamic offset resolution
class NetvarManager {
public:
    struct Netvar {
        std::string name;
        uintptr_t offset = 0;
        std::string table;
    };
    
    std::vector<Netvar> netvars;
    
    void Initialize() {
        // In real implementation, traverse RecvTables from client.dll
        // For now, hardcode known offsets from oracle
        netvars = {
            {"m_vecOrigin", 0x138, "DT_BaseEntity"},
            {"m_vecVelocity", 0x114, "DT_BaseEntity"},
            {"m_vecPunchAngle", 0x302C, "DT_BasePlayer"},
            {"m_vecViewOffset", 0x108, "DT_BasePlayer"},
            {"m_angEyeAngles", 0x31E8, "DT_BasePlayer"},
            {"m_iHealth", 0x100, "DT_BasePlayer"},
            {"m_iTeamNum", 0xF4, "DT_BaseEntity"},
            {"m_fFlags", 0x104, "DT_BasePlayer"},
            {"m_iClip1", 0x3264, "DT_BaseCombatWeapon"},
            {"m_flNextPrimaryAttack", 0x323C, "DT_BaseCombatWeapon"},
            {"m_flSimulationTime", 0x268, "DT_BaseEntity"},
            {"m_nTickBase", 0x342C, "DT_BasePlayer"},
            {"m_hActiveWeapon", 0x2EF8, "DT_BaseCombatCharacter"},
            {"m_iShotsFired", 0xA390, "DT_CSPlayer"}, // or DT_BasePlayer for GMod
            {"m_bIsScoped", 0x3928, "DT_CSPlayer"},
            {"m_vecViewPunchAngle", 0x3020, "DT_BasePlayer"},
            {"m_aimPunchAngle", 0x302C, "DT_BasePlayer"},
            {"m_viewPunchAngle", 0x3020, "DT_BasePlayer"},
            {"m_Local", 0x2FBC, "DT_BasePlayer"},
            {"m_vecViewOffset", 0x108, "DT_BasePlayer"},
            {"m_vecMins", 0x13C, "DT_BaseEntity"},
            {"m_vecMaxs", 0x148, "DT_BaseEntity"},
            {"m_CollisionGroup", 0x474, "DT_BaseEntity"},
            {"m_iTeamNum", 0xF4, "DT_BaseEntity"},
            {"m_hOwnerEntity", 0x14C, "DT_BaseEntity"},
            {"m_iClassName", 0x0, "DT_BaseEntity"},
            {"m_nModelIndex", 0x258, "DT_BaseEntity"},
            {"m_vecAbsOrigin", 0xA0, "DT_BaseEntity"},
            {"m_vecAbsVelocity", 0xC0, "DT_BaseEntity"},
            {"m_angRotation", 0x128, "DT_BaseEntity"},
            {"m_flCycle", 0xA3C, "DT_BaseAnimating"},
            {"m_flPlaybackRate", 0xA38, "DT_BaseAnimating"},
            {"m_nSequence", 0xA30, "DT_BaseAnimating"},
            {"m_flPoseParameter", 0xA48, "DT_BaseAnimating"},
            {"m_bClientSideAnimation", 0xA46, "DT_BaseAnimating"},
        };
    }
    
    uintptr_t GetOffset(const std::string& name) {
        for (const auto& nv : netvars) {
            if (nv.name == name) return nv.offset;
        }
        return 0;
    }
    
    uintptr_t GetOffset(const std::string& table, const std::string& name) {
        for (const auto& nv : netvars) {
            if (nv.table == table && nv.name == name) return nv.offset;
        }
        return 0;
    }
};

// Global netvar manager
inline NetvarManager& GetNetvarManager() {
    static NetvarManager instance;
    return instance;
}

} // namespace kirkware::sdk