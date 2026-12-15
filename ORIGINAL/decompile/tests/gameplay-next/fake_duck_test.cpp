// Fake-duck model tests derived from binary disassembly; no independent oracle replay.
#include "fake_duck.hpp"
#include <cassert>
#include <vector>
#include <array>

using namespace kirkware::gameplay;

int main() {
    // Test 1: Inactive - not eligible
    {
        FakeDuckFullInput in{};
        in.entity_valid = false;
        in.on_ground = true;
        in.fakeduck_enabled = true;
        in.key_pressed = true;
        in.max_ticks = 16;
        in.current_tick = 0;
        in.tickbase = 10;
        in.buttons = 0;
        
        FakeDuckFullOutput out;
        RunFakeDuckFull(in, out);
        
        assert(out.fakeduck_active == false);
        assert(out.next_tick == 0);
        assert(out.next_send_packet == false);
        assert(out.buttons == in.buttons);  // Inactive path preserves buttons
    }
    
    // Test 2: Inactive - not on ground
    {
        FakeDuckFullInput in{};
        in.entity_valid = true;
        in.on_ground = false;
        in.fakeduck_enabled = true;
        in.key_pressed = true;
        in.max_ticks = 16;
        in.current_tick = 0;
        in.tickbase = 10;
        in.buttons = 0x1;  // IN_ATTACK set
        
        FakeDuckFullOutput out;
        RunFakeDuckFull(in, out);
        
        assert(out.fakeduck_active == false);
        assert(out.next_tick == 0);
        assert(out.next_send_packet == false);
        assert(out.buttons == in.buttons);  // Inactive path preserves buttons
    }
    
    // Test 3: Inactive - disabled
    {
        FakeDuckFullInput in{};
        in.entity_valid = true;
        in.on_ground = true;
        in.fakeduck_enabled = false;
        in.key_pressed = true;
        in.max_ticks = 16;
        in.current_tick = 0;
        in.tickbase = 10;
        in.buttons = 0x1;
        
        FakeDuckFullOutput out;
        RunFakeDuckFull(in, out);
        
        assert(out.fakeduck_active == false);
    }
    
    // Test 4: Inactive - key not pressed
    {
        FakeDuckFullInput in{};
        in.entity_valid = true;
        in.on_ground = true;
        in.fakeduck_enabled = true;
        in.key_pressed = false;
        in.max_ticks = 16;
        in.current_tick = 0;
        in.tickbase = 10;
        in.buttons = 0x1;
        
        FakeDuckFullOutput out;
        RunFakeDuckFull(in, out);
        
        assert(out.fakeduck_active == false);
    }
    
    // Test 5: Active - first tick, send_packet = false
    {
        FakeDuckFullInput in{};
        in.entity_valid = true;
        in.on_ground = true;
        in.ducking = true;
        in.fakeduck_enabled = true;
        in.key_pressed = true;
        in.max_ticks = 16;
        in.current_tick = 0;
        in.tickbase = 10;
        in.buttons = 0x1 | 0x4;  // IN_ATTACK | IN_DUCK
        
        FakeDuckFullOutput out;
        RunFakeDuckFull(in, out);
        
        assert(out.fakeduck_active == true);
        assert(out.next_tick == 1);
        assert(out.next_send_packet == false);
        // tickbase (10) >= max_ticks/2 (8) -> IN_DUCK should be SET
        assert((out.buttons & 0x4) != 0);  // IN_DUCK set
        // on_ground && ducking -> IN_ATTACK preserved
        assert((out.buttons & 0x1) != 0);  // IN_ATTACK preserved
    }
    
    // Test 6: Active - tickbase < half_ticks -> IN_DUCK cleared
    {
        FakeDuckFullInput in{};
        in.entity_valid = true;
        in.on_ground = true;
        in.ducking = true;
        in.fakeduck_enabled = true;
        in.key_pressed = true;
        in.max_ticks = 16;
        in.current_tick = 0;
        in.tickbase = 5;  // < 8 (half_ticks)
        in.buttons = 0x1 | 0x4;
        
        FakeDuckFullOutput out;
        RunFakeDuckFull(in, out);
        
        assert(out.fakeduck_active == true);
        assert(out.next_tick == 1);
        assert(out.next_send_packet == false);
        // tickbase (5) < 8 -> IN_DUCK cleared
        assert((out.buttons & 0x4) == 0);  // IN_DUCK cleared
    }
    
    // Test 7: Active - not ducking -> IN_ATTACK cleared
    {
        FakeDuckFullInput in{};
        in.entity_valid = true;
        in.on_ground = true;
        in.ducking = false;  // Not ducking
        in.fakeduck_enabled = true;
        in.key_pressed = true;
        in.max_ticks = 16;
        in.current_tick = 0;
        in.tickbase = 10;
        in.buttons = 0x1;  // IN_ATTACK
        
        FakeDuckFullOutput out;
        RunFakeDuckFull(in, out);
        
        assert(out.fakeduck_active == true);
        assert(out.next_tick == 1);
        assert(out.next_send_packet == false);
        // Not ducking -> IN_ATTACK cleared
        assert((out.buttons & 0x1) == 0);
    }
    

    // Test 9: Equality does not reset; counter comparison is strict
    {
        FakeDuckFullInput in{};
        in.entity_valid = true;
        in.on_ground = true;
        in.ducking = true;
        in.fakeduck_enabled = true;
        in.key_pressed = true;
        in.max_ticks = 16;
        in.current_tick = 16;  // == max_ticks
        in.tickbase = 10;
        in.buttons = 0x1 | 0x4;
        
        FakeDuckFullOutput out;
        RunFakeDuckFull(in, out);
        
        assert(out.fakeduck_active == true);
        assert(out.next_tick == 17);  // Not reset
        assert(out.next_send_packet == false);
    }
    
    // Test 10: Tick exceeded with tickbase < half
    {
        FakeDuckFullInput in{};
        in.entity_valid = true;
        in.on_ground = true;
        in.ducking = true;
        in.fakeduck_enabled = true;
        in.key_pressed = true;
        in.max_ticks = 16;
        in.current_tick = 20;  // > max_ticks
        in.tickbase = 5;  // < 8
        in.buttons = 0x1 | 0x4;
        
        FakeDuckFullOutput out;
        RunFakeDuckFull(in, out);
        
        assert(out.fakeduck_active == true);
        assert(out.next_tick == 1);  // Reset to zero, then increment
        assert(out.next_send_packet == true);
        // tickbase < half_ticks -> IN_DUCK cleared even on reset
        assert((out.buttons & 0x4) == 0);
    }
    
    // Test 11: Edge case - max_ticks = 1
    {
        FakeDuckFullInput in{};
        in.entity_valid = true;
        in.on_ground = true;
        in.ducking = true;
        in.fakeduck_enabled = true;
        in.key_pressed = true;
        in.max_ticks = 1;
        in.current_tick = 0;
        in.tickbase = 1;
        in.buttons = 0x1 | 0x4;
        
        FakeDuckFullOutput out;
        RunFakeDuckFull(in, out);
        
        assert(out.fakeduck_active == true);
        assert(out.next_tick == 1);
        // half_ticks = 0, tickbase (1) >= 0 -> IN_DUCK set
        assert((out.buttons & 0x4) != 0);
        
        // Equality does not reset; strictly greater does
        in.current_tick = 1;
        RunFakeDuckFull(in, out);
        assert(out.next_tick == 2);
        assert(out.next_send_packet == false);
        in.current_tick = 2;
        RunFakeDuckFull(in, out);
        assert(out.next_tick == 1);
        assert(out.next_send_packet == true);
    }
    
    // Test 12: Verify IN_ATTACK2 (bit 2? No, bit 2 is IN_DUCK)
    // IN_ATTACK = bit 0 (0x1)
    // IN_JUMP = bit 1 (0x2)
    // IN_DUCK = bit 2 (0x4)
    // IN_ATTACK2 = bit 11 (0x800)
    // The original only manipulates bits 0 and 2
    {
        FakeDuckFullInput in{};
        in.entity_valid = true;
        in.on_ground = true;
        in.ducking = true;
        in.fakeduck_enabled = true;
        in.key_pressed = true;
        in.max_ticks = 16;
        in.current_tick = 0;
        in.tickbase = 10;
        in.buttons = 0x800 | 0x1 | 0x4;  // IN_ATTACK2 | IN_ATTACK | IN_DUCK
        
        FakeDuckFullOutput out;
        RunFakeDuckFull(in, out);
        
        // IN_ATTACK2 should be untouched
        assert((out.buttons & 0x800) != 0);
        assert((out.buttons & 0x1) != 0);  // IN_ATTACK preserved (ducking)
        assert((out.buttons & 0x4) != 0);  // IN_DUCK set (tickbase >= half)
    }
    
    // Test 13: Send packet alternation pattern
    // Ticks 0-7: send_packet = false
    // Tick 8: send_packet = false (8 < 16)
    // Tick 15: send_packet = false
    // Tick 16: send_packet = false (equality); tick 17: true (reset)
    {
        FakeDuckFullInput in{};
        in.entity_valid = true;
        in.on_ground = true;
        in.ducking = true;
        in.fakeduck_enabled = true;
        in.key_pressed = true;
        in.max_ticks = 16;
        in.tickbase = 10;
        in.buttons = 0;
        
        for (int tick = 0; tick < 18; ++tick) {
            in.current_tick = tick;
            FakeDuckFullOutput out;
            RunFakeDuckFull(in, out);
            
            if (tick <= 16) {
                assert(out.next_send_packet == false);
                assert(out.next_tick == tick + 1);
            } else {
                assert(out.next_send_packet == true);
                assert(out.next_tick == 1);
            }
        }
    }
    
    return 0;
}