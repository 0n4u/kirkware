// Engine-prediction restore helper, reconstructed from RVA 0x3498E0 (326 B),
// the third member of the prediction trio the CreateMove scheduler calls after
// 0x3496C0. Whole-body replay lives in tools/prediction_restore_oracle.py.
//
//   if (!helper) return;
//   index  = engine_client->slot12();
//   entity = entity_list->slot3(index);
//   if (!entity || !entity->IsAlive()) return;
//   movement->slot3(entity);                  // +0x18, reset prediction state
//   helper->slot1(0);                         // +0x08, clear move helper
//   entity->cmd(0x2C40) = 0;
//   *seed = -1;
//   globals->curtime   = saved_curtime;       // *(double*)0x83C638
//   globals->frametime = saved_frametime;     // *(float*)0x80AA98
//   tick = *(dword*)0x80AA9C;
//   offset = netvar("m_nTickBase");      if (offset) entity[offset] = tick;
//   velocity = *(12 bytes*)0xB6BB50;
//   offset = netvar("m_vecVelocity[0]"); if (offset) entity[offset..+12] = velocity;
//   flags = *(dword*)0x80AA94;
//   offset = netvar("m_fFlags");         if (offset) entity[offset] = flags;
//   memset(0xB6BB60, 0, 0xA4);
//
// The host abstracts the interfaces, the netvar lookups and the entity writes.
// The checkpoint test replays the frozen original-byte rows through this model
// and compares every output cell and the full substituted-call order.
#pragma once

#include <cstddef>
#include <cstdint>

#ifndef KW_PREDICTION_RESTORE_MUTANT
#define KW_PREDICTION_RESTORE_MUTANT 0
#endif

namespace kirkware::gameplay_next {

struct PredictionRestoreState {
    double curtime = 0.0;        // globals +0x10
    float frametime = 0.0f;      // globals +0x18
    double interval = 0.0;       // globals +0x28, never touched by this body
    double curtime_copy = 0.0;   // 0x83C638
    float frametime_copy = 0.0f; // 0x80AA98
    std::uint32_t tick_base = 0; // 0x80AA9C
    std::uint32_t flags = 0;     // 0x80AA94
    std::uint8_t velocity[12] = {};
    std::uint32_t seed = 0;      // *0x7EA828
    std::uintptr_t entity_command = 0; // entity +0x2C40
};

struct PredictionRestoreHost {
    virtual ~PredictionRestoreHost() = default;

    virtual std::uint32_t local_player_index() = 0;
    virtual std::uintptr_t client_entity(std::uint32_t index) = 0;
    virtual bool is_alive(std::uintptr_t entity) = 0;
    virtual void movement_reset(std::uintptr_t entity) = 0;
    virtual void helper_reset() = 0;
    virtual std::uint32_t tick_base_offset(std::uintptr_t entity) = 0;
    virtual std::uint32_t velocity_offset(std::uintptr_t entity) = 0;
    virtual std::uint32_t flags_offset(std::uintptr_t entity) = 0;
    virtual void write_tick_base(std::uintptr_t entity, std::uint32_t offset,
                                 std::uint32_t value) = 0;
    virtual void write_velocity(std::uintptr_t entity, std::uint32_t offset,
                                const std::uint8_t velocity[12]) = 0;
    virtual void write_flags(std::uintptr_t entity, std::uint32_t offset,
                             std::uint32_t value) = 0;
    virtual void zero_move_data(void* move_data, std::size_t size) = 0;
};

inline void EnginePredictionRestore(PredictionRestoreHost& host,
                                    bool helper_present, void* move_data,
                                    PredictionRestoreState& state) noexcept {
    if (!helper_present) {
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

#if KW_PREDICTION_RESTORE_MUTANT != 1
    host.movement_reset(entity);
#endif
#if KW_PREDICTION_RESTORE_MUTANT != 2
    host.helper_reset();
#endif
    state.entity_command = 0;
#if KW_PREDICTION_RESTORE_MUTANT == 6
    // Mutant: leave the seed alone instead of stamping -1.
#else
    state.seed = 0xFFFFFFFFu;
#endif
#if KW_PREDICTION_RESTORE_MUTANT == 5
    // Mutant: skip the restore and leave the live globals in place.
#else
    state.curtime = state.curtime_copy;
    state.frametime = state.frametime_copy;
#endif

    std::uint32_t offset = host.tick_base_offset(entity);
    if (offset != 0) {
#if KW_PREDICTION_RESTORE_MUTANT == 3
        // Mutant: skip the tickbase write-back.
#else
        host.write_tick_base(entity, offset, state.tick_base);
#endif
    }
    offset = host.velocity_offset(entity);
    if (offset != 0) {
#if KW_PREDICTION_RESTORE_MUTANT == 4
        // Mutant: copy only the 8-byte xmm half, dropping the z component.
        std::uint8_t partial[12];
        for (int i = 0; i < 8; ++i) {
            partial[i] = state.velocity[i];
        }
        for (int i = 8; i < 12; ++i) {
            partial[i] = 0;
        }
        host.write_velocity(entity, offset, partial);
#else
        host.write_velocity(entity, offset, state.velocity);
#endif
    }
    offset = host.flags_offset(entity);
    if (offset != 0) {
        host.write_flags(entity, offset, state.flags);
    }
    host.zero_move_data(move_data, 0xA4);
}

}  // namespace kirkware::gameplay_next
