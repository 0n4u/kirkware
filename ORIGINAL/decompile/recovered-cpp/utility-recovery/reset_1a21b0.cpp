#include "reset_1a21b0.hpp"

// KW_1A21B0_MUTANT selects a deliberately wrong variant for the mutation
// probes driven by tests/utility-recovery/verify_reset_1a21b0.py. Zero is the
// recovered behaviour.
#ifndef KW_1A21B0_MUTANT
#define KW_1A21B0_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

// mov dword [rip+0x9c7ab9], 0x42200000 -- 40.0f as a bit pattern.
// maybe_unused because mutants 2 and 3 deliberately write a different value,
// and -Werror would reject those probes before they could be killed.
[[maybe_unused]] constexpr std::uint32_t kSlotC94Reset = 0x42200000u;

}  // namespace

void ResetTrackerState(ResetState& state) noexcept {
#if KW_1A21B0_MUTANT == 1
    // Mutant: the range is collapsed the wrong way round. Everything else is
    // correct, so the kill isolates the direction.
    state.range_begin = state.range_end;
    state.slot_c50 = 0u;
    state.slot_c88 = 0u;
    state.slot_c8c = 0u;
    state.slot_c90 = 0u;
    state.slot_c94_bits = kSlotC94Reset;
    return;
#elif KW_1A21B0_MUTANT == 2
    // Mutant: 0xB69C94 is zeroed like its neighbours.
    state.range_end = state.range_begin;
    state.slot_c94_bits = 0u;
    state.slot_c50 = 0u;
    state.slot_c88 = 0u;
    state.slot_c8c = 0u;
    state.slot_c90 = 0u;
    return;
#elif KW_1A21B0_MUTANT == 3
    // Mutant: a plausible neighbouring constant, 20.0f.
    state.range_end = state.range_begin;
    state.slot_c94_bits = 0x41A00000u;
    state.slot_c50 = 0u;
    state.slot_c88 = 0u;
    state.slot_c8c = 0u;
    state.slot_c90 = 0u;
    return;
#elif KW_1A21B0_MUTANT == 4
    // Mutant: 0xB69C50 is left alone.
    state.range_end = state.range_begin;
    state.slot_c88 = 0u;
    state.slot_c8c = 0u;
    state.slot_c90 = 0u;
    state.slot_c94_bits = kSlotC94Reset;
    return;
#elif KW_1A21B0_MUTANT == 5
    // Mutant: the byte slots are left alone.
    state.range_end = state.range_begin;
    state.slot_c50 = 0u;
    state.slot_c8c = 0u;
    state.slot_c94_bits = kSlotC94Reset;
    return;
#elif KW_1A21B0_MUTANT == 6
    // Mutant: the writes are conditional on the range having been non-empty,
    // reading the guard as covering the whole body.
    if (state.range_begin != state.range_end) {
        state.range_end = state.range_begin;
        state.slot_c50 = 0u;
        state.slot_c88 = 0u;
        state.slot_c8c = 0u;
        state.slot_c90 = 0u;
        state.slot_c94_bits = kSlotC94Reset;
    }
    return;
#else
    // cmp rax,[rip+...] / je skips only this store; the value written is the
    // one already there, so collapsing it to an unconditional move is exact.
    state.range_end = state.range_begin;
    state.slot_c50 = 0u;
    state.slot_c88 = 0u;
    state.slot_c8c = 0u;
    state.slot_c90 = 0u;
    state.slot_c94_bits = kSlotC94Reset;
#endif
}

}  // namespace kirkware::utility_recovery
