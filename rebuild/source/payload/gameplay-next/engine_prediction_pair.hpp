// Engine-prediction pair, reconstructed from RVA 0x349A30 (fix helper) and
// RVA 0x3496C0 (one-tick prediction), both whole bodies replayed against the
// original bytes in tools/prediction_pair_oracle.py.
//
// 0x349A30 (`misc_engine_pred_fix`):
//   engine = *(0x7EA7E0)
//   tick   = engine->tick                 ; +0x000
//   sum    = engine->field580 + engine->field57c   ; 32-bit wrap
//   r8     = (incoming_r8 & ~0xFF) | (int32(tick) > 0)   ; setg r8b only
//   return prediction->slot3(tick, r8, engine->field584, sum)
//
// 0x3496C0 (`misc_engine_pred`):
//   if (!helper || !cmd) return;
//   index  = engine_client->slot12();
//   entity = entity_list->slot3(index);
//   if (!entity || !entity->IsAlive()) return;
//   in_prediction = 1; save pred->word; pred->word = 1;
//   entity->cmd(0x2C40) = cmd;
//   curtime_copy = globals->curtime; frametime_copy = globals->frametime;
//   tickbase_copy = entity->m_nTickBase();
//   velocity = netvar("m_vecVelocity[0]") ? entity->velocity : {0,0,0};
//   flags_copy = entity->m_fFlags();
//   globals->curtime = (double)(int32)tickbase_copy * globals->interval;
//   globals->frametime = (entity->m_fFlags() & 0x40) ? 0 : interval;
//   seed_cell = digest(cmd->command_number) & 0x7FFFFFFF;
//   movement->slot2(entity); helper->slot1(entity);
//   prediction->slot18(entity, cmd, helper, &move_data);   // SetupMove
//   movement->slot1(entity, &move_data);                   // ProcessMovement
//   prediction->slot19(entity, cmd, &move_data);           // FinishMove
//   pred->word = saved; in_prediction = 0;
//
// The host abstracts the engine interfaces and the netvar/global cells. The
// checkpoint test replays the frozen oracle rows through this model and
// compares every output and the full substituted-call order.
#pragma once

#include <cstdint>

#ifndef KW_ENGINE_PREDICTION_PAIR_MUTANT
#define KW_ENGINE_PREDICTION_PAIR_MUTANT 0
#endif

namespace kirkware::gameplay_next {

struct EngineGlobalsView {
    std::uint32_t tick = 0;    // +0x000
    std::uint32_t field57c = 0;  // +0x57C
    std::uint32_t field580 = 0;  // +0x580
    std::uint32_t field584 = 0;  // +0x584
};

struct PredictionFixHost {
    virtual ~PredictionFixHost() = default;

    // VClientPrediction001 vtable slot 3 (+0x18). The original passes the
    // four arguments as (rcx=this, edx=tick, r8=r8, r9d=field584) with the
    // wrapped sum as the fifth stack argument, and returns its result.
    virtual std::uint64_t update(std::uint32_t tick, std::uint64_t r8,
                                 std::uint32_t field584,
                                 std::uint32_t sum) = 0;
};

inline std::uint64_t EnginePredictionFix(PredictionFixHost& host,
                                         const EngineGlobalsView& globals,
                                         std::uint64_t incoming_r8) noexcept {
    const std::uint32_t sum =
        static_cast<std::uint32_t>(globals.field580 + globals.field57c);
    const bool positive = static_cast<std::int32_t>(globals.tick) > 0;
#if KW_ENGINE_PREDICTION_PAIR_MUTANT == 1
    // Mutant: flatten r8 to the setg result, dropping the preserved bits.
    const std::uint64_t r8 = positive ? 1u : 0u;
#else
    const std::uint64_t r8 =
        (incoming_r8 & ~static_cast<std::uint64_t>(0xFF)) |
        (positive ? 1u : 0u);
#endif
    return host.update(globals.tick, r8, globals.field584, sum);
}

// Mirror of the mutated global cells plus the prediction-object bytes the
// original touches. `entity_command` is the qword at entity+0x2C40.
struct EnginePredictionState {
    double curtime = 0.0;        // globals +0x10
    double curtime_copy = 0.0;   // 0x83C638
    float frametime = 0.0f;      // globals +0x18
    float frametime_copy = 0.0f; // 0x80AA98
    double interval = 0.0;       // globals +0x28
    std::uint32_t tick_base = 0; // 0x80AA9C
    std::uint32_t flags = 0;     // 0x80AA94
    float velocity[3] = {0.0f, 0.0f, 0.0f}; // 0xB6BB50
    std::uint32_t seed = 0;      // *0x7EA828
    std::uint16_t prediction_word = 0; // pred +0xC
    std::uint8_t in_prediction = 0;    // 0x7EA667
    std::uintptr_t entity_command = 0; // entity +0x2C40
};

// Opaque handles: the payload's real code passes pointers; the checkpoint
// treats them as integer tokens so the fixture can log model-facing handles.
struct EnginePredictionHost {
    virtual ~EnginePredictionHost() = default;

    virtual std::uint32_t local_player_index() = 0;
    virtual std::uintptr_t client_entity(std::uint32_t index) = 0;
    virtual bool is_alive(std::uintptr_t entity) = 0;
    virtual std::uint32_t tick_base(std::uintptr_t entity) = 0;
    virtual std::uint32_t velocity_offset(std::uintptr_t entity) = 0;
    virtual void read_velocity(std::uintptr_t entity, std::uint32_t offset,
                               float out[3]) = 0;
    virtual std::uint32_t flags(std::uintptr_t entity) = 0;
    virtual std::uint32_t command_number(std::uintptr_t cmd) = 0;
    virtual std::uint32_t seed_raw(std::uint32_t command_number) = 0;
    virtual void movement_pre(std::uintptr_t entity) = 0;
    virtual void helper_pre(std::uintptr_t entity) = 0;
    virtual void setup_move(std::uintptr_t entity, std::uintptr_t cmd,
                            bool helper, void* move_data) = 0;
    virtual void process_movement(std::uintptr_t entity, void* move_data) = 0;
    virtual void finish_move(std::uintptr_t entity, std::uintptr_t cmd,
                             void* move_data) = 0;
};

inline void EnginePrediction(EnginePredictionHost& host, bool helper_present,
                             std::uintptr_t cmd, void* move_data,
                             EnginePredictionState& state) noexcept {
    if (!helper_present || cmd == 0) {
        return;
    }

    const std::uint32_t index = host.local_player_index();
    const std::uintptr_t entity = host.client_entity(index);
    if (entity == 0) {
        return;
    }
    if (!host.is_alive(entity)) {
        return;
    }

    state.in_prediction = 1;
    const std::uint16_t saved_word = state.prediction_word;
    state.prediction_word = 1;
    state.entity_command = cmd;

    state.curtime_copy = state.curtime;
    state.frametime_copy = state.frametime;

    state.tick_base = host.tick_base(entity);

    const std::uint32_t offset = host.velocity_offset(entity);
    if (offset != 0) {
        host.read_velocity(entity, offset, state.velocity);
    }
#if KW_ENGINE_PREDICTION_PAIR_MUTANT == 4
    // Mutant: leave the destination untouched when the netvar is missing.
#else
    else {
        state.velocity[0] = 0.0f;
        state.velocity[1] = 0.0f;
        state.velocity[2] = 0.0f;
    }
#endif

    state.flags = host.flags(entity);

#if KW_ENGINE_PREDICTION_PAIR_MUTANT == 5
    // Mutant: treat the tick base as unsigned when scaling curtime.
    state.curtime = static_cast<double>(state.tick_base) * state.interval;
#else
    state.curtime =
        static_cast<double>(static_cast<std::int32_t>(state.tick_base)) *
        state.interval;
#endif

    const std::uint32_t flags2 = host.flags(entity);
#if KW_ENGINE_PREDICTION_PAIR_MUTANT == 2
    // Mutant: test the first flags copy instead of the second read.
    const bool ducking = (state.flags & 0x40) != 0;
#else
    const bool ducking = (flags2 & 0x40) != 0;
#endif
    state.frametime = ducking ? 0.0f : static_cast<float>(state.interval);

#if KW_ENGINE_PREDICTION_PAIR_MUTANT == 3
    // Mutant: keep bit 31 of the digest instead of masking it off.
    state.seed = host.seed_raw(host.command_number(cmd));
#else
    state.seed = host.seed_raw(host.command_number(cmd)) & 0x7FFFFFFFu;
#endif

    host.movement_pre(entity);
    host.helper_pre(entity);
    host.setup_move(entity, cmd, helper_present, move_data);
    host.process_movement(entity, move_data);
    host.finish_move(entity, cmd, move_data);

    state.prediction_word = saved_word;
    state.in_prediction = 0;
}

}  // namespace kirkware::gameplay_next
