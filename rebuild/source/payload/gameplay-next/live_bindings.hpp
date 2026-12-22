// In-process resolution of the objects the live prediction trio needs.
//
// The original image resolves its interfaces into absolute slots at fixed
// original-base addresses; a rebuilt payload is not mapped there, so the same
// objects are resolved from the live client.dll/engine.dll instead:
//
//   VClientPrediction001  client.dll CreateInterface export
//   GameMovement001       client.dll CreateInterface export
//   IMoveHelper           a single `mov`s pattern in client .text plus its
//                         static object cell, `lea`-referenced three times
//   CClientState          engine.dll `8B 05 .. 48 8D 4D .. 8B 3D ..` pattern,
//                         field at +0x580
//   prediction seed       client.dll `SetPredictionRandomSeed` stub, the dword
//                         written by both branches
//
// Every scan rejects unless exactly one executable-section match satisfies the
// loader's own section-characteristics checks, and the helper object/cell
// identity is verified through the cell at runtime. This is observation only:
// no writes.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "engine_prediction_live.hpp"

namespace gameplay_next {

namespace detail {

struct LiveModuleView {
    std::uint8_t* base = nullptr;
    std::size_t image_size = 0;
    const IMAGE_SECTION_HEADER* sections = nullptr;
    WORD section_count = 0;
    bool valid = false;
};

inline LiveModuleView ViewModule(HMODULE module) noexcept {
    LiveModuleView view{};
    if (!module) return view;
    const auto* bytes = reinterpret_cast<const std::uint8_t*>(module);
    const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(bytes);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) return view;
    const auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(
        bytes + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE ||
        nt->OptionalHeader.Magic != IMAGE_NT_OPTIONAL_HDR64_MAGIC) {
        return view;
    }
    view.base = const_cast<std::uint8_t*>(bytes);
    view.image_size = nt->OptionalHeader.SizeOfImage;
    view.sections = IMAGE_FIRST_SECTION(nt);
    view.section_count = nt->FileHeader.NumberOfSections;
    view.valid = true;
    return view;
}

inline bool LiveRangeExecutable(const void* pointer,
                                std::size_t bytes) noexcept {
    if (!LiveReadable(pointer, bytes)) return false;
    MEMORY_BASIC_INFORMATION mbi{};
    if (VirtualQuery(pointer, &mbi, sizeof(mbi)) == 0) return false;
    const DWORD protect = mbi.Protect & 0xFF;
    return protect == PAGE_EXECUTE || protect == PAGE_EXECUTE_READ ||
           protect == PAGE_EXECUTE_READWRITE ||
           protect == PAGE_EXECUTE_WRITECOPY;
}

inline bool LiveRangeWritableData(const void* pointer,
                                  std::size_t bytes) noexcept {
    if (!LiveWritable(pointer, bytes)) return false;
    MEMORY_BASIC_INFORMATION mbi{};
    if (VirtualQuery(pointer, &mbi, sizeof(mbi)) == 0) return false;
    const DWORD protect = mbi.Protect & 0xFF;
    return protect == PAGE_READWRITE || protect == PAGE_WRITECOPY;
}

inline bool SectionContains(const LiveModuleView& view, std::uint64_t rva,
                            std::size_t size, DWORD required,
                            DWORD forbidden) noexcept {
    for (WORD index = 0; index < view.section_count; ++index) {
        const auto& section = view.sections[index];
        const std::uint64_t begin = section.VirtualAddress;
        const std::uint64_t extent = section.Misc.VirtualSize;
        if ((section.Characteristics & required) != required ||
            (section.Characteristics & forbidden) != 0 || rva < begin ||
            rva - begin > extent || size > extent - (rva - begin)) {
            continue;
        }
        return true;
    }
    return false;
}

// Scans executable sections for a masked pattern; `pattern[i] > 0xFF` means
// wildcard. Calls `on_match(rva)` for every hit and returns the hit count.
template <typename OnMatch>
inline std::size_t ScanExecutable(const LiveModuleView& view,
                                  const std::uint16_t* pattern,
                                  std::size_t pattern_size,
                                  OnMatch&& on_match) noexcept {
    if (!view.valid) return 0;
    std::size_t hits = 0;
    for (WORD index = 0; index < view.section_count; ++index) {
        const auto& section = view.sections[index];
        if ((section.Characteristics & IMAGE_SCN_MEM_EXECUTE) == 0 ||
            section.Misc.VirtualSize < pattern_size) {
            continue;
        }
        const auto* bytes = view.base + section.VirtualAddress;
        for (std::size_t offset = 0;
             offset + pattern_size <= section.Misc.VirtualSize; ++offset) {
            bool equal = true;
            for (std::size_t i = 0; i < pattern_size; ++i) {
                if (pattern[i] <= 0xFF &&
                    bytes[offset + i] != static_cast<std::uint8_t>(pattern[i])) {
                    equal = false;
                    break;
                }
            }
            if (!equal) continue;
            ++hits;
            on_match(static_cast<std::uint64_t>(section.VirtualAddress) +
                     offset);
        }
    }
    return hits;
}

inline bool UniqueRipTarget(const LiveModuleView& view,
                            const std::uint16_t* pattern,
                            std::size_t pattern_size, std::size_t disp_at,
                            std::size_t instruction_end,
                            std::uint64_t& target_rva,
                            std::size_t size = 1) noexcept {
    std::uint64_t found = 0;
    std::size_t hits = 0;
    ScanExecutable(view, pattern, pattern_size,
                   [&](std::uint64_t match_rva) {
                       std::int32_t displacement = 0;
                       std::memcpy(&displacement,
                                   view.base + match_rva + disp_at, 4);
                       const std::int64_t target =
                           static_cast<std::int64_t>(match_rva +
                                                     instruction_end) +
                           displacement;
                       if (target <= 0) return;
                       const auto value = static_cast<std::uint64_t>(target);
                       if (value + size > view.image_size) return;
                       found = value;
                       ++hits;
                   });
    if (hits != 1) return false;
    target_rva = found;
    return true;
}

inline void ResolveInterfaceSlots(void* object, std::size_t count,
                                  LiveVtableSlot* slots) noexcept {
    if (!object) return;
    void** vtable = *reinterpret_cast<void***>(object);
    if (!vtable || !LiveReadable(vtable, count * sizeof(void*))) return;
    for (std::size_t i = 0; i < count; ++i) {
        void* target = vtable[i];
        slots[i].target = target;
        slots[i].valid = LiveExecutable(target);
    }
}

}  // namespace detail

struct LiveBindings {
    bool ok = false;
    bool attempted = false;
    std::uint64_t last_attempt_ms = 0;
    const char* error = "";

    HMODULE client_module = nullptr;
    HMODULE engine_module = nullptr;

    EnginePredictionLive prediction;
    std::uint64_t move_helper_object = 0;
    std::uint64_t move_helper_cell = 0;
    std::uint64_t client_state_object = 0;
    std::uint64_t seed_address = 0;
};

inline LiveBindings& GetLiveBindings() noexcept {
    static LiveBindings bindings;
    return bindings;
}

// Resolves once; call sites may call repeatedly. Failure retries after two
// seconds (the game may still be on the loading screen without client.dll).
inline LiveBindings& ResolveLiveBindings() noexcept {
    auto& bindings = GetLiveBindings();
    const std::uint64_t now = GetTickCount64();
    if (bindings.attempted && bindings.ok) return bindings;
    if (bindings.attempted && now - bindings.last_attempt_ms < 2000) {
        return bindings;
    }
    bindings.attempted = true;
    bindings.last_attempt_ms = now;
    bindings.ok = false;
    bindings.error = "";

    HMODULE client = GetModuleHandleA("client.dll");
    HMODULE engine = GetModuleHandleA("engine.dll");
    if (!client || !engine) {
        bindings.error = "modules_absent";
        return bindings;
    }
    bindings.client_module = client;
    bindings.engine_module = engine;
    const auto client_view = detail::ViewModule(client);
    const auto engine_view = detail::ViewModule(engine);
    if (!client_view.valid || !engine_view.valid) {
        bindings.error = "module_headers";
        return bindings;
    }

    using CreateInterfaceFn = void* (*)(const char*, int*);
    void* prediction = nullptr;
    void* movement = nullptr;
    auto create_interface_client = reinterpret_cast<CreateInterfaceFn>(
        GetProcAddress(client, "CreateInterface"));
    if (!create_interface_client) {
        create_interface_client = reinterpret_cast<CreateInterfaceFn>(
            GetProcAddress(engine, "CreateInterface"));
    }
    if (!create_interface_client) {
        bindings.error = "no_create_interface";
        return bindings;
    }
    prediction = create_interface_client("VClientPrediction001", nullptr);
    movement = create_interface_client("GameMovement001", nullptr);
    if (!prediction || !movement) {
        bindings.error = "no_prediction_or_movement";
        return bindings;
    }

    // Move helper static object + its pointer cell.
    static constexpr std::uint16_t move_helper_pattern[] = {
        0x48, 0x8D, 0x05, 0x100, 0x100, 0x100, 0x100,
        0x48, 0x8D, 0x0D, 0x100, 0x100, 0x100, 0x100,
        0x48, 0x89, 0x05, 0x100, 0x100, 0x100, 0x100,
        0xE9, 0x100, 0x100, 0x100, 0x100};
    std::uint64_t helper_object = 0;
    std::uint64_t helper_cell = 0;
    std::size_t helper_hits = 0;
    detail::ScanExecutable(
        client_view, move_helper_pattern,
        sizeof(move_helper_pattern) / sizeof(move_helper_pattern[0]),
        [&](std::uint64_t match_rva) {
            std::int32_t object_displacement = 0;
            std::int32_t destructor_displacement = 0;
            std::int32_t cell_displacement = 0;
            std::memcpy(&object_displacement,
                        client_view.base + match_rva + 3, 4);
            std::memcpy(&destructor_displacement,
                        client_view.base + match_rva + 10, 4);
            std::memcpy(&cell_displacement,
                        client_view.base + match_rva + 17, 4);
            const auto object =
                static_cast<std::int64_t>(match_rva + 7) + object_displacement;
            const auto destructor = static_cast<std::int64_t>(match_rva + 14) +
                                    destructor_displacement;
            const auto cell =
                static_cast<std::int64_t>(match_rva + 21) + cell_displacement;
            if (object <= 0 || destructor <= 0 || cell <= 0) return;
            if (!detail::SectionContains(
                    client_view, static_cast<std::uint64_t>(object),
                    sizeof(std::uint64_t), IMAGE_SCN_MEM_WRITE,
                    IMAGE_SCN_MEM_EXECUTE) ||
                !detail::SectionContains(
                    client_view, static_cast<std::uint64_t>(destructor), 1,
                    IMAGE_SCN_MEM_EXECUTE, 0) ||
                !detail::SectionContains(
                    client_view, static_cast<std::uint64_t>(cell),
                    sizeof(std::uint64_t), IMAGE_SCN_MEM_WRITE,
                    IMAGE_SCN_MEM_EXECUTE)) {
                return;
            }
            helper_object = static_cast<std::uint64_t>(object);
            helper_cell = static_cast<std::uint64_t>(cell);
            ++helper_hits;
        });
    if (helper_hits != 1) {
        bindings.error = "move_helper_pattern";
        return bindings;
    }
    const auto move_helper_address = client_view.base + helper_object;
    const auto move_helper_cell = client_view.base + helper_cell;
    std::uint64_t helper_value = 0;
    std::memcpy(&helper_value, move_helper_cell, sizeof(helper_value));
    if (helper_value !=
            reinterpret_cast<std::uint64_t>(move_helper_address) ||
        !detail::LiveRangeWritableData(move_helper_cell, 8)) {
        bindings.error = "move_helper_cell_identity";
        return bindings;
    }

    // Prediction seed dword (SetPredictionRandomSeed stub).
    static constexpr std::uint16_t seed_pattern[] = {
        0x48, 0x85, 0xC9, 0x75, 0x0B,
        0xC7, 0x05, 0x100, 0x100, 0x100, 0x100,
        0xFF, 0xFF, 0xFF, 0xFF, 0xC3,
        0x8B, 0x41, 0x2C,
        0x89, 0x05, 0x100, 0x100, 0x100, 0x100, 0xC3};
    std::uint64_t seed_object = 0;
    std::size_t seed_hits = 0;
    detail::ScanExecutable(
        client_view, seed_pattern,
        sizeof(seed_pattern) / sizeof(seed_pattern[0]),
        [&](std::uint64_t match_rva) {
            std::int32_t null_displacement = 0;
            std::int32_t live_displacement = 0;
            std::memcpy(&null_displacement,
                        client_view.base + match_rva + 7, 4);
            std::memcpy(&live_displacement,
                        client_view.base + match_rva + 21, 4);
            const auto null_target =
                static_cast<std::int64_t>(match_rva + 15) + null_displacement;
            const auto live_target =
                static_cast<std::int64_t>(match_rva + 25) + live_displacement;
            if (null_target <= 0 || null_target != live_target) return;
            const auto candidate = static_cast<std::uint64_t>(null_target);
            if (!detail::SectionContains(client_view, candidate, 4,
                                         IMAGE_SCN_MEM_WRITE,
                                         IMAGE_SCN_MEM_EXECUTE)) {
                return;
            }
            seed_object = candidate;
            ++seed_hits;
        });
    if (seed_hits != 1) {
        bindings.error = "seed_pattern";
        return bindings;
    }

    // CClientState base: engine.dll clock pattern, field at +0x580.
    static constexpr std::uint16_t client_state_pattern[] = {
        0x8B, 0x05, 0x100, 0x100, 0x100, 0x100,
        0x48, 0x8D, 0x4D, 0x100,
        0x8B, 0x3D, 0x100, 0x100, 0x100, 0x100,
        0xFF, 0xC0, 0x03, 0xF8,
        0xC6, 0x44, 0x24, 0x100, 0x01};
    std::uint64_t client_state_field = 0;
    if (!detail::UniqueRipTarget(
            engine_view, client_state_pattern,
            sizeof(client_state_pattern) / sizeof(client_state_pattern[0]), 2,
            6, client_state_field, 4) ||
        client_state_field < 0x580) {
        bindings.error = "client_state_pattern";
        return bindings;
    }
    const std::uint64_t client_state = client_state_field - 0x580;
    if (!detail::SectionContains(engine_view, client_state, 0x588,
                                 IMAGE_SCN_MEM_WRITE, IMAGE_SCN_MEM_EXECUTE)) {
        bindings.error = "client_state_section";
        return bindings;
    }

    auto& live = bindings.prediction;
    live = {};
    live.prediction = prediction;
    live.game_movement = movement;
    live.move_helper = move_helper_address;
    live.client_state = engine_view.base + client_state;
    live.seed_cell =
        reinterpret_cast<std::uint32_t*>(client_view.base + seed_object);
    live.globals = kirkware::sdk::g_int.globals;

    LiveVtableSlot prediction_slots[20]{};
    detail::ResolveInterfaceSlots(prediction, 20, prediction_slots);
    live.update = prediction_slots[3];
    live.setup_move = prediction_slots[18];
    live.finish_move = prediction_slots[19];

    LiveVtableSlot movement_slots[4]{};
    detail::ResolveInterfaceSlots(movement, 4, movement_slots);
    live.process_move = movement_slots[1];
    live.start_track = movement_slots[2];
    live.reset = movement_slots[3];

    LiveVtableSlot helper_slots[2]{};
    detail::ResolveInterfaceSlots(live.move_helper, 2, helper_slots);
    live.set_host = helper_slots[1];

    bindings.move_helper_object = helper_object;
    bindings.move_helper_cell = helper_cell;
    bindings.client_state_object = client_state;
    bindings.seed_address = seed_object;

    if (!live.update.valid || !live.setup_move.valid || !live.finish_move.valid ||
        !live.start_track.valid || !live.process_move.valid ||
        !live.reset.valid || !live.set_host.valid || !live.globals) {
        bindings.error = "vtable_slots";
        return bindings;
    }

    bindings.ok = true;
    bindings.error = "";
    return bindings;
}

// Netvar offsets arrive from the snapshot resolver; callers may refresh them
// every tick — the addresses stay resolved.
inline void ApplyLiveNetvars(LiveBindings& bindings,
                             const kirkware::gameplay::NetvarResolver::Offsets& offsets) noexcept {
    bindings.prediction.tick_base = offsets.tick_base;
    bindings.prediction.flags = offsets.flags;
    bindings.prediction.velocity_x = offsets.velocity_x;
}

}  // namespace gameplay_next
