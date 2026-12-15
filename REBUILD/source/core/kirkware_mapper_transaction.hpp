#pragma once

// Shared transaction policy for the Kirkware manual mapper.
//
// The mapper mutates a live target in stages. This header defines the
// vocabulary used to describe what happened, so the production code and the
// offline unit tests agree on one set of rules:
//
//   * Local preparation (patch construction, byte validation, auxiliary
//     export resolution) must complete before any target mutation.
//   * The loader-entry patch is reversible only while the original mapping
//     still exists.
//   * Once the original mapping has been removed, exact restoration is not
//     possible from this code path; the outcome is "recovery required".
//   * The target is resumed only by an explicit owner decision, never by an
//     implicit destructor that cannot see the failure state.
//
// This header is deliberately free of Windows APIs so it can be unit tested
// without a target process.

#include <cstdint>

namespace kirkware::mapper {

enum class MapperOutcome
{
    // The candidate image was published and the target was resumed.
    CommittedAndResumed,
    // The failure was fully undone and the target was resumed.
    RestoredAndResumed,
    // The target state could not be proven good; an owner must decide.
    RecoveryRequired,
};

struct SwapTransactionState
{
    // The PEB loader entry was rewritten (entry point / size of image).
    bool loader_entry_patched = false;
    // The original loader-entry bytes were captured before the write.
    bool original_loader_entry_known = false;
    std::uint64_t original_loader_entry = 0;

    // The original mapped image was removed from the target. After this
    // point the original bytes cannot be faithfully restored.
    bool destructive_step_completed = false;

    // What was actually undone.
    bool restored = false;

    // The target was resumed by the owner.
    bool target_resumed = false;

    // The candidate image was fully published and verified.
    bool committed = false;

    // Exact restoration is only possible while the original mapping exists.
    bool can_restore_loader_entry() const
    {
        return loader_entry_patched && original_loader_entry_known &&
               !destructive_step_completed;
    }

    MapperOutcome outcome() const
    {
        if (committed && destructive_step_completed && target_resumed)
            return MapperOutcome::CommittedAndResumed;
        if (restored && target_resumed && !destructive_step_completed)
            return MapperOutcome::RestoredAndResumed;
        return MapperOutcome::RecoveryRequired;
    }
};

inline const char* MapperOutcomeText(MapperOutcome outcome)
{
    switch (outcome)
    {
    case MapperOutcome::CommittedAndResumed:
        return "committed_and_resumed";
    case MapperOutcome::RestoredAndResumed:
        return "restored_and_resumed";
    case MapperOutcome::RecoveryRequired:
        break;
    }
    return "recovery_required";
}

} // namespace kirkware::mapper
