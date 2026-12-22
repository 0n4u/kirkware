// Value-model of selected fake-duck transitions in FUN_1e5dcef6d40.
// The entity/config ABI, allocator, native calls and full gameplay are NOT recovered.

#pragma once

#include <cstdint>
#include <limits>

namespace kirkware::gameplay {

// Data RVAs from the read-only oracle image base 0x1E5DCC00000; not runtime pointers.
constexpr std::uintptr_t GV_FAKEDUCK_ACTIVE      = 0x7EA567;    // DAT_1e5dd3ea567
constexpr std::uintptr_t GV_FAKEDUCK_TICKS       = 0xB6C868;    // DAT_1e5dd76c868
constexpr std::uintptr_t GV_FAKEDUCK_SENDPACKET  = 0x7EA7E8;    // DAT_1e5dd3ea7e8
constexpr std::uintptr_t GV_TICKBASE_PTR         = 0x7EA7E0;    // DAT_1e5dd3ea7e0 (+0x580)
constexpr std::uintptr_t GV_CONFIG_FAKEDUCK      = 0xB6E200;    // DAT_1e5dd76e200
constexpr std::uintptr_t GV_CONFIG_FAKEDUCK_TICKS = 0xB6CA70;   // DAT_1e5dd76ca70

// Selected state transitions within fake-duck [0x2F6D40, 0x2F70C8).
// Pure value semantics only; no native entity/config integration.
// Historical "Full" naming is retained for existing callers; this is not the full ABI.
struct FakeDuckFullInput {
    // Entity state
    bool entity_valid = false;
    bool on_ground = false;
    bool ducking = false;           // FL_DUCKING (bit 1 of m_fFlags)
    
    // Config
    bool fakeduck_enabled = false;  // exploits_fakeduck
    bool key_pressed = false;       // exploits_fakeduck_key
    int max_ticks = 16;             // exploits_fakeduck_ticks
    
    // Global state
    int tickbase = 0;               // From entity/engine
    int current_tick = 0;           // Global fakeduck tick counter
    bool send_packet = false;       // *sendpacket pointer
    
    // Command
    uint32_t buttons = 0;           // Buttons at +0x20
};

struct FakeDuckFullOutput {
    uint32_t buttons = 0;
    bool fakeduck_active = false;
    int next_tick = 0;
    bool next_send_packet = false;
};

// Disassembly-derived state transition; bounded original-byte replay covers
// synthetic state vectors in tests/gameplay-next/verify_fake_duck.py.
inline void RunFakeDuckFull(const FakeDuckFullInput& in, FakeDuckFullOutput& out) {
    out = {};
    out.buttons = in.buttons;
    out.next_tick = in.current_tick;
    out.next_send_packet = in.send_packet;

    // Inactive path (RVA 0x2F70AA) only clears active; other fields retain their inputs.
    if (!(in.entity_valid && in.on_ground && in.fakeduck_enabled && in.key_pressed)) {
        return;
    }

    out.fakeduck_active = true;
    // RVA 0x2F6F39 compares signed counter against max_ticks (setg), not >=.
    if (in.current_tick > in.max_ticks) {
        out.next_send_packet = true;
        out.next_tick = 0;
    } else {
        out.next_send_packet = false;
        if (!in.ducking) out.buttons &= ~0x1u;
    }
    // RVA 0x2F6FCA increments even after the reset write (0 -> 1).
    out.next_tick = out.next_tick == std::numeric_limits<int>::max()
        ? std::numeric_limits<int>::min() : out.next_tick + 1;

    // RVA 0x2F7054..57 truncates signed max_ticks/2 toward zero; 0x2F70A2 cmovl.
    if (in.tickbase < in.max_ticks / 2) out.buttons &= ~0x4u;
    else out.buttons |= 0x4u;
}

} // namespace kirkware::gameplay