// CreateMove scheduler phase order, reconstructed from RVA 0x2FC560.
//
// This unit does not compute. It reproduces the order in which the original
// body consults its config gates, dispatches its feature phases and writes the
// four CUserCmd fields, with every engine/feature dependency behind a host
// interface. The oracle fixture (tools/createmove_scheduler_oracle.py) drives
// the original bytes with the same substitutions; the checkpoint test compares
// this model's call order and writes against those recorded rows.
#pragma once

#include <cstdint>

namespace kirkware::gameplay_next {

// The replayed CUserCmd layout, padded to the 0x80 bytes the original clears
// and writes. Only the fields the scheduler touches are named.
struct SchedulerCmd {
    std::int32_t command_number;
    std::uint32_t pad0;
    float viewangles[3];      // +0x08
    float forwardmove;        // +0x14
    float sidemove;           // +0x18
    std::uint8_t pad1[0x30 - 0x1C];
    std::int16_t mousedx;     // +0x30
    std::int16_t mousedy;     // +0x32
    std::uint8_t pad2[0x80 - 0x34];
};

static_assert(sizeof(SchedulerCmd) == 0x80, "SchedulerCmd must mirror CUserCmd");

// State that outlives one tick. send_packet is the byte at 0x7EA7E8, the two
// choke fields are 0x7EA8EC (last choked tick) and 0x7EA910 (window start),
// and last_angles is the 0x7CE9A4 block.
struct SchedulerState {
    bool send_packet = true;
    float last_angles[3] = {0.0f, 0.0f, 0.0f};
    std::uint32_t choke_tick = 0;
    std::uint32_t choke_window = 0;
};

// A host call per semantic callee. Names follow the reconstruction document's
// phase table; ids and payloads are opaque because the checkpoint only proves
// order and the cmd writes.
struct SchedulerHost {
    virtual ~SchedulerHost() = default;

    virtual int local_index() = 0;
    virtual void* player_for_index(int index) = 0;

    virtual bool cfg_bool(const char* key) = 0;
    virtual int cfg_int(const char* key) = 0;
    virtual bool key_held(const char* key) = 0;

    virtual void engine_pred_start() = 0;
    virtual void pred_fix() = 0;
    virtual void snapshot(const SchedulerCmd& cmd) = 0;
    virtual void unnamed() = 0;

    virtual void layer_lookup(int id) = 0;
    virtual void layer_begin() = 0;
    virtual void layer_push(const void* payload) = 0;
    virtual void layer_end(int id) = 0;

    virtual bool alive_before_aim() = 0;
    virtual void aim(SchedulerCmd& cmd) = 0;
    virtual void post_pred() = 0;
    virtual void presend_list() = 0;
    virtual int presend_count() = 0;
    virtual void presend_entry(int index) = 0;
    virtual void vector_store(const SchedulerCmd& cmd) = 0;
    virtual void history(const SchedulerCmd& cmd) = 0;
    virtual void antiaim(SchedulerCmd& cmd) = 0;
    virtual void pred_end() = 0;

    virtual bool alive_before_gate() = 0;
    virtual int move_type() = 0;
    virtual void movement_fix(SchedulerCmd& cmd) = 0;
    virtual float quantize_coordinate(float value) = 0;

    virtual int engine_fakelag_gate() = 0;
    virtual int fakelag_veto() = 0;
    virtual bool alive_before_fakelag() = 0;
    virtual float fakelag_value() = 0;
    virtual void netvar_vec() = 0;
    virtual void velocity_hook() = 0;
    virtual int fakelag_threshold(int ticks, int variance, int value) = 0;
    virtual std::uint32_t fakelag_engine_tick() = 0;
    virtual std::uint32_t fakelag_current_tick() = 0;

    virtual void feature_dispatch(SchedulerCmd& cmd) = 0;

    virtual void spoof(SchedulerCmd& cmd) = 0;

    virtual void presend_destroy() = 0;
};

namespace detail {

inline bool angles_differ(const float* a, const float* b) {
    return a[0] != b[0] || a[1] != b[1] || a[2] != b[2];
}

inline void write_last_angles(SchedulerState& state, const SchedulerCmd& cmd) {
    state.last_angles[0] = cmd.viewangles[0];
    state.last_angles[1] = cmd.viewangles[1];
    state.last_angles[2] = cmd.viewangles[2];
}

inline void release_choke(SchedulerState& state, std::uint32_t engine_tick,
                          std::uint32_t current_tick, int ticks) {
    int distance = static_cast<int>(state.choke_window) - static_cast<int>(current_tick);
    if (distance < 0) distance = -distance;
#ifndef MUTANT_INVERT_RELEASE
    if (engine_tick <= 0 || distance <= ticks) {
        if (!state.send_packet) return;
    } else {
        state.send_packet = true;
    }
#else
    if (engine_tick > 0 && distance > ticks) {
        if (!state.send_packet) return;
    } else {
        state.send_packet = true;
    }
#endif
    state.choke_tick = engine_tick;
    state.choke_window = current_tick;
}

}  // namespace detail

inline void run_create_move_scheduler(SchedulerCmd& cmd, SchedulerHost& host,
                                      SchedulerState& state) {
    const int index = host.local_index();
    void* player = host.player_for_index(index);
    if (player == nullptr) return;

    // Path B: the injected dummy command (command_number 0) only rewrites the
    // deltas when the real angles changed, then stores the angles and returns.
    if (cmd.command_number == 0) {
        if (detail::angles_differ(state.last_angles, cmd.viewangles)) {
            if (host.cfg_bool("misc_mouse_spoofing")) {
                if (host.cfg_bool("misc_mouse_spoofing_client")) host.spoof(cmd);
            }
        }
        detail::write_last_angles(state, cmd);
        return;
    }

    // A1.
    if (!state.send_packet) state.send_packet = true;

    // A2: prediction fix.
    if (host.cfg_bool("misc_engine_pred")) {
        if (host.cfg_bool("misc_engine_pred_fix")) host.pred_fix();
    }
    host.engine_pred_start();
    host.engine_pred_start();
    host.snapshot(cmd);
    host.unnamed();

    // A6: layer-4 queue batch (lookup, open, lookup, push tag, lookup, push
    // command, close).
    host.layer_lookup(4);
    host.layer_begin();
    host.layer_lookup(4);
    const int float_tag = 0;
    host.layer_push(&float_tag);
    host.layer_lookup(4);
    host.layer_push(&cmd);
#ifndef MUTANT_SKIP_LAYER_CLOSE
    host.layer_end(4);
#else
    (void)0;
#endif

    // A7 / A8 / A9 / A10.
    if (host.alive_before_aim()) host.aim(cmd);
    if (host.cfg_bool("misc_engine_pred")) host.post_pred();
    host.presend_list();
    const int presend = host.presend_count();
    for (int i = 0; i < presend; ++i) host.presend_entry(i);
    host.vector_store(cmd);
    host.history(cmd);
    host.antiaim(cmd);

    // A11: the last-sent angle copy has no host-visible effect.
    if (state.send_packet) {
        state.last_angles[0] = cmd.viewangles[0];
        state.last_angles[1] = cmd.viewangles[1];
        state.last_angles[2] = cmd.viewangles[2];
    }

    // A12.
    if (host.cfg_bool("misc_engine_pred")) host.pred_end();

    // A13 / A14 / A15.
    bool gate = false;
    if (host.alive_before_gate()) {
        const int type = host.move_type();
#ifndef MUTANT_SKIP_MOVE_TYPE
        const bool movement_allowed = type != 8 && type != 9 && type != 10;
#else
        const bool movement_allowed = true;
#endif
        if (movement_allowed) {
            if (host.cfg_bool("misc_auto_strafe")) {
                gate = true;
            } else if (host.cfg_bool("rage_antiaim_enable") &&
                       host.key_held("rage_antiaim_enable_key")) {
                gate = true;
            } else if (host.cfg_bool("rage_enable") &&
                       host.key_held("rage_enable_key") &&
                       host.cfg_int("rage_visualization") == 1 &&
                       host.cfg_bool("rage_fix_movement")) {
                gate = true;
            }
        }
    }
    if (gate) {
        host.movement_fix(cmd);
        bool quantize = true;
        if (host.cfg_bool("misc_auto_strafe")) {
            if (host.key_held("misc_auto_strafe_key")) quantize = false;
        }
        if (quantize && host.cfg_bool("rage_quantize_movement")) {
            cmd.forwardmove = host.quantize_coordinate(cmd.forwardmove);
            cmd.sidemove = host.quantize_coordinate(cmd.sidemove);
        }
    }

    // A16: fakelag and the choke state machine.
    if (host.engine_fakelag_gate() != 0 && host.fakelag_veto() == 0 &&
        host.alive_before_fakelag()) {
        if (host.cfg_bool("misc_fakelag") && host.key_held("misc_fakelag_key")) {
            host.netvar_vec();
            host.velocity_hook();
            const float value = host.fakelag_value();
            if (value > 0.1f) {
                const int ticks = host.cfg_int("misc_fakelag_ticks");
                const int variance = host.cfg_int("misc_fakelag_variance");
                const int base = host.cfg_int("misc_fakelag_ticks");
                const int threshold = host.fakelag_threshold(ticks, variance, base);
                state.send_packet = host.fakelag_engine_tick() >
                                    static_cast<std::uint32_t>(threshold);
            }
        }
        const int release_ticks = host.cfg_int("misc_fakelag_ticks");
        detail::release_choke(state, host.fakelag_engine_tick(),
                              host.fakelag_current_tick(), release_ticks);
    }

    // A17.
    host.feature_dispatch(cmd);

    // A19.
    if (host.cfg_bool("misc_mouse_spoofing")) {
        if (host.cfg_bool("misc_mouse_spoofing_server")) host.spoof(cmd);
    }

    // A20.
    detail::write_last_angles(state, cmd);
    host.presend_destroy();
}

}  // namespace kirkware::gameplay_next
