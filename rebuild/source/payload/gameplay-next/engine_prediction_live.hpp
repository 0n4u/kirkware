// Live binding of the engine-prediction trio recovered in phase 2e/2f.
//
// Original address map (all proven against original bytes in
// tools/prediction_pair_oracle.py and tools/prediction_restore_oracle.py):
//
//   0x349A30  fix helper   misc_engine_pred_fix
//   0x3496C0  one-tick prediction (this file's Begin)
//   0x3498E0  restore helper (this file's End)
//
// The bodies run wherever they live: three virtual calls on the engine's own
// VClientPrediction001 singleton plus StartTrack/ProcessMovement/Reset on
// GameMovement001, the move-helper SetHost, and direct globals writes. This
// unit performs the exact same sequence against the live process and keeps the
// saved-copy state in `LivePredictionSession` so End can put everything back.
//
// Safety gates: every pointer is checked readable/writable and every virtual
// slot lands in an executable page before a call. Any failure returns a skip
// reason and leaves the game untouched. `misc_engine_pred` gates Begin;
// `misc_engine_pred_fix` gates the fix helper, exactly like 0x2FC560.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include <windows.h>

#include "md5_seed.hpp"
#include "netvar_resolver.hpp"
#include "sdk/sdk_types.hpp"
#include "sdk_interfaces.hpp"

namespace gameplay_next {

enum class LivePredSkip : std::uint8_t {
    none = 0,
    no_bindings,
    no_prediction,
    no_move_helper,
    entity_null,
    entity_dead,
    unreadable,
    no_netvars,
};

inline const char* LivePredSkipName(LivePredSkip skip) noexcept {
    switch (skip) {
        case LivePredSkip::none: return "none";
        case LivePredSkip::no_bindings: return "no_bindings";
        case LivePredSkip::no_prediction: return "no_prediction";
        case LivePredSkip::no_move_helper: return "no_move_helper";
        case LivePredSkip::entity_null: return "entity_null";
        case LivePredSkip::entity_dead: return "entity_dead";
        case LivePredSkip::unreadable: return "unreadable";
        case LivePredSkip::no_netvars: return "no_netvars";
    }
    return "?";
}

inline bool LiveReadable(const void* pointer, std::size_t bytes) noexcept {
    if (!pointer || bytes == 0) return false;
    MEMORY_BASIC_INFORMATION mbi{};
    const auto address = reinterpret_cast<const std::uint8_t*>(pointer);
    if (VirtualQuery(pointer, &mbi, sizeof(mbi)) == 0) return false;
    if (mbi.State != MEM_COMMIT) return false;
    if (mbi.Protect & (PAGE_NOACCESS | PAGE_GUARD)) return false;
    const auto begin = static_cast<const std::uint8_t*>(mbi.BaseAddress);
    const std::size_t available =
        static_cast<std::size_t>(begin + mbi.RegionSize - address);
    return bytes <= available;
}

inline bool LiveWritable(const void* pointer, std::size_t bytes) noexcept {
    if (!LiveReadable(pointer, bytes)) return false;
    MEMORY_BASIC_INFORMATION mbi{};
    if (VirtualQuery(pointer, &mbi, sizeof(mbi)) == 0) return false;
    const DWORD protect = mbi.Protect & 0xFF;
    return protect == PAGE_READWRITE || protect == PAGE_WRITECOPY ||
           protect == PAGE_EXECUTE_READWRITE ||
           protect == PAGE_EXECUTE_WRITECOPY;
}

inline bool LiveExecutable(const void* pointer) noexcept {
    if (!pointer) return false;
    MEMORY_BASIC_INFORMATION mbi{};
    if (VirtualQuery(pointer, &mbi, sizeof(mbi)) == 0) return false;
    if (mbi.State != MEM_COMMIT) return false;
    return (mbi.Protect & (PAGE_EXECUTE | PAGE_EXECUTE_READ |
                           PAGE_EXECUTE_READWRITE | PAGE_EXECUTE_WRITECOPY)) !=
           0;
}

// Resolved once per process by live_bindings.hpp.
struct LiveVtableSlot {
    void* target = nullptr;
    bool valid = false;
};

struct EnginePredictionLive {
    void* prediction = nullptr;
    void* game_movement = nullptr;
    void* move_helper = nullptr;
    void* client_state = nullptr;        // CClientState base
    std::uint32_t* seed_cell = nullptr;  // engine prediction seed dword
    int tick_base = -1;
    int flags = -1;
    int velocity_x = -1;
    kirkware::sdk::CGlobalVarsBase* globals = nullptr;

    LiveVtableSlot update;        // prediction +0x18
    LiveVtableSlot setup_move;    // prediction +0x90
    LiveVtableSlot finish_move;   // prediction +0x98
    LiveVtableSlot start_track;   // movement +0x10
    LiveVtableSlot process_move;  // movement +0x08
    LiveVtableSlot reset;         // movement +0x18
    LiveVtableSlot set_host;      // move_helper +0x08
    LiveVtableSlot is_alive;      // entity vtable +0x418

    bool Ready() const noexcept {
        return prediction && game_movement && move_helper && client_state &&
               seed_cell && globals && tick_base > 0 && flags > 0 &&
               velocity_x > 0 && update.valid && setup_move.valid &&
               finish_move.valid && start_track.valid && process_move.valid &&
               reset.valid && set_host.valid;
    }
};

// Saved-copy state, the exact cells the original keeps at 0x83C638,
// 0x80AA98, 0x80AA9C, 0x80AA94 and 0xB6BB50.
struct LivePredictionSession {
    bool active = false;
    std::uintptr_t entity = 0;
    void* cmd = nullptr;
    std::uint16_t saved_word = 0;
    double saved_curtime = 0.0;
    float saved_frametime = 0.0f;
    std::uint32_t saved_tickbase = 0;
    std::uint32_t saved_flags = 0;
    std::uint8_t saved_velocity[12] = {};
    std::uint32_t command_number = 0;
};

struct LivePredictionStats {
    std::uint64_t attempts = 0;
    std::uint64_t begun = 0;
    std::uint64_t completed = 0;
    std::uint64_t fix_calls = 0;
    std::uint64_t skipped = 0;
    LivePredSkip last_skip = LivePredSkip::none;
    std::uint32_t last_command = 0;
    std::uint16_t last_word_begin = 0;
    std::uint16_t last_word_end = 0;
    std::uint32_t last_seed = 0;
    std::uint32_t last_tickbase = 0;
    double last_curtime = 0.0;
    float last_frametime = 0.0f;
    std::uint64_t last_end_seed = 0;
    // Round-trip evidence: the exact cells the original saves at Begin and
    // writes back at End, captured on both sides so a live session can prove
    // they returned to their entry values.
    std::uint32_t last_saved_tickbase = 0;
    std::uint32_t last_saved_flags = 0;
    std::uint32_t last_saved_velocity[3] = {};
    std::uint32_t last_restored_tickbase = 0;
    std::uint32_t last_restored_flags = 0;
    std::uint32_t last_restored_velocity[3] = {};
    std::uint64_t round_trip_matches = 0;
    std::uint64_t round_trip_failures = 0;
    std::uint64_t seed_restores = 0;
    std::uint64_t word_restores = 0;
};

inline LivePredictionStats g_live_prediction_stats;

using PredictionUpdateFn = std::int64_t (*)(void*, std::uint32_t, std::uint8_t,
                                            std::uint32_t, std::uint32_t);
using PredictionSetupMoveFn = void (*)(void*, void*, void*, void*, void*);
using PredictionFinishMoveFn = void (*)(void*, void*, void*, void*);
using MovementStartTrackFn = void (*)(void*, void*);
using MovementProcessFn = void (*)(void*, void*, void*);
using MovementResetFn = void (*)(void*, void*);
using MoveHelperSetHostFn = std::int64_t (*)(void*, void*);
using EntityIsAliveFn = std::uint8_t (*)(void*);

// `misc_engine_pred_fix` — original 0x349A30. Writes the engine seed through
// prediction slot +0x18 (Update) with the client-state clock fields. The
// leading-bool trick only writes r8b; the callee reads one byte.
inline bool LiveEnginePredictionFix(EnginePredictionLive& live) noexcept {
    if (!live.Ready()) return false;
    const auto* state =
        static_cast<const std::uint8_t*>(live.client_state);
    if (!LiveReadable(state, 0x588)) return false;
    std::uint32_t tick = 0;
    std::uint32_t field57c = 0;
    std::uint32_t field580 = 0;
    std::uint32_t field584 = 0;
    std::memcpy(&tick, state, 4);
    std::memcpy(&field57c, state + 0x57C, 4);
    std::memcpy(&field580, state + 0x580, 4);
    std::memcpy(&field584, state + 0x584, 4);
    const std::uint8_t positive = static_cast<std::int32_t>(tick) > 0 ? 1 : 0;
    const std::uint32_t sum = field580 + field57c;
    reinterpret_cast<PredictionUpdateFn>(live.update.target)(
        live.prediction, tick, positive, field584, sum);
    ++g_live_prediction_stats.fix_calls;
    return true;
}

// `misc_engine_pred` — original 0x3496C0. Returns the skip reason; on success
// fills `session` so End can restore.
inline LivePredSkip LiveEnginePredictionBegin(EnginePredictionLive& live,
                                              kirkware::sdk::CUserCmd* cmd,
                                              void* move_data,
                                              LivePredictionSession& session) {
    ++g_live_prediction_stats.attempts;
    session = {};
    if (!live.Ready()) return LivePredSkip::no_bindings;
    if (!cmd || !move_data) return LivePredSkip::unreadable;
    const std::uint32_t command_number =
        static_cast<std::uint32_t>(cmd->command_number);
    g_live_prediction_stats.last_command = command_number;

    const int index = kirkware::sdk::EngineGetLocalPlayer(
        static_cast<kirkware::sdk::IVEngineClient*>(kirkware::sdk::g_int.engine));
    void* entity = reinterpret_cast<void*>(
        reinterpret_cast<std::uintptr_t>(kirkware::sdk::EntityListGetClientEntity(
            kirkware::sdk::g_int.entity_list, index)));
    if (!entity) return LivePredSkip::entity_null;

    auto** entity_vtable = *reinterpret_cast<void***>(entity);
    if (!entity_vtable ||
        !LiveExecutable(entity_vtable[0x418 / sizeof(void*)])) {
        return LivePredSkip::unreadable;
    }
    if (!reinterpret_cast<EntityIsAliveFn>(
            entity_vtable[0x418 / sizeof(void*)])
             (entity)) {
        return LivePredSkip::entity_dead;
    }
    if (!LiveWritable(reinterpret_cast<std::uint8_t*>(live.prediction) + 0x0C,
                      2) ||
        !LiveWritable(reinterpret_cast<std::uint8_t*>(entity) + 0x2C40,
                      sizeof(void*)) ||
        !LiveReadable(cmd, sizeof(void*)) ||
        !LiveWritable(live.seed_cell, sizeof(std::uint32_t))) {
        return LivePredSkip::unreadable;
    }

    session.active = true;
    session.entity = reinterpret_cast<std::uintptr_t>(entity);
    session.cmd = cmd;
    session.command_number = command_number;

    // in_prediction byte is inert here (its only reader is the original
    // image's own code, which is not mapped); the word is real.
    auto* word = reinterpret_cast<std::uint16_t*>(
        reinterpret_cast<std::uint8_t*>(live.prediction) + 0x0C);
    session.saved_word = *word;
    *word = 1;

    auto* entity_bytes = reinterpret_cast<std::uint8_t*>(entity);
    *reinterpret_cast<void**>(entity_bytes + 0x2C40) = cmd;

    session.saved_curtime = live.globals->curtime;
    session.saved_frametime = live.globals->frametime;

    auto* mutable_entity = entity_bytes;
    session.saved_tickbase = 0;
    std::memcpy(&session.saved_tickbase,
                mutable_entity + live.tick_base, 4);
    std::memcpy(session.saved_velocity,
                mutable_entity + live.velocity_x, 12);
    std::memcpy(&session.saved_flags, mutable_entity + live.flags, 4);

    // tickbase copy -> curtime, frametime from the *second* flags read.
    live.globals->curtime =
        static_cast<double>(static_cast<std::int32_t>(session.saved_tickbase)) *
        live.globals->interval_per_tick;
    std::uint32_t flags_now = 0;
    std::memcpy(&flags_now, mutable_entity + live.flags, 4);
    live.globals->frametime =
        (flags_now & 0x40u) != 0 ? 0.0f
                                 : static_cast<float>(
                                       live.globals->interval_per_tick);

    *live.seed_cell = PredictionSeedForCommand(command_number);

    reinterpret_cast<MovementStartTrackFn>(live.start_track.target)(
        live.game_movement, entity);
    reinterpret_cast<MoveHelperSetHostFn>(live.set_host.target)(
        live.move_helper, entity);
    reinterpret_cast<PredictionSetupMoveFn>(live.setup_move.target)(
        live.prediction, entity, cmd, live.move_helper, move_data);
    reinterpret_cast<MovementProcessFn>(live.process_move.target)(
        live.game_movement, entity, move_data);
    reinterpret_cast<PredictionFinishMoveFn>(live.finish_move.target)(
        live.prediction, entity, cmd, move_data);

    // word restored, in_prediction cleared (inert).
    *word = session.saved_word;

    ++g_live_prediction_stats.begun;
    g_live_prediction_stats.last_word_begin = session.saved_word;
    g_live_prediction_stats.last_tickbase = session.saved_tickbase;
    g_live_prediction_stats.last_seed = *live.seed_cell;
    g_live_prediction_stats.last_curtime = live.globals->curtime;
    g_live_prediction_stats.last_frametime = live.globals->frametime;
    g_live_prediction_stats.last_saved_tickbase = session.saved_tickbase;
    g_live_prediction_stats.last_saved_flags = session.saved_flags;
    std::memcpy(g_live_prediction_stats.last_saved_velocity,
                session.saved_velocity, 12);
    return LivePredSkip::none;
}

// Original 0x3498E0. Strictly restores the saved copies and the seed sentinel.
inline bool LiveEnginePredictionEnd(EnginePredictionLive& live,
                                    LivePredictionSession& session,
                                    void* move_data) noexcept {
    if (!session.active) return false;
    session.active = false;
    if (!live.Ready()) return false;
    auto* entity = reinterpret_cast<std::uint8_t*>(session.entity);
    if (!LiveWritable(entity + 0x2C40, sizeof(void*)) ||
        !LiveWritable(live.seed_cell, sizeof(std::uint32_t)) ||
        !LiveWritable(entity + live.tick_base, 4) ||
        !LiveWritable(entity + live.velocity_x, 12) ||
        !LiveWritable(entity + live.flags, 4)) {
        g_live_prediction_stats.last_skip = LivePredSkip::unreadable;
        ++g_live_prediction_stats.skipped;
        return false;
    }

    reinterpret_cast<MovementResetFn>(live.reset.target)(
        live.game_movement, entity);
    reinterpret_cast<MoveHelperSetHostFn>(live.set_host.target)(
        live.move_helper, nullptr);
    *reinterpret_cast<void**>(entity + 0x2C40) = nullptr;
    *live.seed_cell = 0xFFFFFFFFu;
    live.globals->curtime = session.saved_curtime;
    live.globals->frametime = session.saved_frametime;
    std::memcpy(entity + live.tick_base, &session.saved_tickbase, 4);
    std::memcpy(entity + live.velocity_x, session.saved_velocity, 12);
    std::memcpy(entity + live.flags, &session.saved_flags, 4);
    std::memset(move_data, 0, 0xA4);

    ++g_live_prediction_stats.completed;
    g_live_prediction_stats.last_word_end = *reinterpret_cast<std::uint16_t*>(
        reinterpret_cast<std::uint8_t*>(live.prediction) + 0x0C);
    g_live_prediction_stats.last_end_seed = *live.seed_cell;

    // Round-trip read-back: same cells, after the restore writes.
    std::uint32_t restored_tickbase = 0;
    std::uint32_t restored_flags = 0;
    std::uint32_t restored_velocity[3] = {};
    std::memcpy(&restored_tickbase, entity + live.tick_base, 4);
    std::memcpy(restored_velocity, entity + live.velocity_x, 12);
    std::memcpy(&restored_flags, entity + live.flags, 4);
    g_live_prediction_stats.last_restored_tickbase = restored_tickbase;
    g_live_prediction_stats.last_restored_flags = restored_flags;
    std::memcpy(g_live_prediction_stats.last_restored_velocity,
                restored_velocity, 12);
    const bool velocity_match =
        std::memcmp(restored_velocity, session.saved_velocity, 12) == 0;
    if (restored_tickbase == session.saved_tickbase &&
        restored_flags == session.saved_flags && velocity_match) {
        ++g_live_prediction_stats.round_trip_matches;
    } else {
        ++g_live_prediction_stats.round_trip_failures;
    }
    if (*live.seed_cell == 0xFFFFFFFFu) {
        ++g_live_prediction_stats.seed_restores;
    }
    if (g_live_prediction_stats.last_word_end == session.saved_word) {
        ++g_live_prediction_stats.word_restores;
    }
    return true;
}

}  // namespace gameplay_next
