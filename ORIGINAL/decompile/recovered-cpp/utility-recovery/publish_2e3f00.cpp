#include "publish_2e3f00.hpp"

#include <cstring>

// KW_2E3F00_MUTANT selects a deliberately wrong variant for the mutation
// probes driven by tests/utility-recovery/verify_publish_2e3f00.py. Zero is
// the recovered behaviour.
#ifndef KW_2E3F00_MUTANT
#define KW_2E3F00_MUTANT 0
#endif

namespace kirkware::utility_recovery {

void PublishUnderLock(unsigned char* slots, const unsigned char* record) noexcept {
    std::uint8_t first = 0;
    std::uint64_t second = 0;
    std::memcpy(&first, record + kPublishRecordByteOffset, sizeof(first));
    std::memcpy(&second, record + kPublishRecordQwordOffset, sizeof(second));

    // mov ecx,1 / xchg [lock], eax -- taking the lock is not observable at
    // return, but it is what the instruction does, so it is written.
    const std::uint32_t taken = 1u;
    std::memcpy(slots + kPublishLockOffset, &taken, sizeof(taken));

#if KW_2E3F00_MUTANT == 1
    // Mutant: the lock is never released.
    std::memcpy(slots + kPublishByteOffset, &first, sizeof(first));
    std::memcpy(slots + kPublishQwordOffset, &second, sizeof(second));
    return;
#elif KW_2E3F00_MUTANT == 2
    // Mutant: released with 1 rather than 0.
    std::memcpy(slots + kPublishByteOffset, &first, sizeof(first));
    std::memcpy(slots + kPublishQwordOffset, &second, sizeof(second));
    const std::uint32_t wrong_release = 1u;
    std::memcpy(slots + kPublishLockOffset, &wrong_release, sizeof(wrong_release));
    return;
#elif KW_2E3F00_MUTANT == 3
    // Mutant: the byte is stored as a dword, clobbering its neighbours.
    const std::uint32_t widened = first;
    std::memcpy(slots + kPublishByteOffset, &widened, sizeof(widened));
    std::memcpy(slots + kPublishQwordOffset, &second, sizeof(second));
#elif KW_2E3F00_MUTANT == 4
    // Mutant: the qword is read from the start of the record.
    std::uint64_t wrong = 0;
    std::memcpy(&wrong, record + kPublishRecordByteOffset, sizeof(wrong));
    std::memcpy(slots + kPublishByteOffset, &first, sizeof(first));
    std::memcpy(slots + kPublishQwordOffset, &wrong, sizeof(wrong));
#elif KW_2E3F00_MUTANT == 5
    // Mutant: the two published fields swap slots.
    const auto narrowed = static_cast<std::uint8_t>(second & 0xFFu);
    std::memcpy(slots + kPublishByteOffset, &narrowed, sizeof(narrowed));
    const std::uint64_t promoted = first;
    std::memcpy(slots + kPublishQwordOffset, &promoted, sizeof(promoted));
#elif KW_2E3F00_MUTANT == 6
    // Mutant: the qword lands one slot early, over the byte and its padding.
    std::memcpy(slots + kPublishByteOffset, &first, sizeof(first));
    std::memcpy(slots + kPublishByteOffset, &second, sizeof(second));
#else
    // movzx eax, byte [rdx] / mov [0x80A948], al
    std::memcpy(slots + kPublishByteOffset, &first, sizeof(first));
    // mov rax, [rdx+8] / mov [0x80A950], rax
    std::memcpy(slots + kPublishQwordOffset, &second, sizeof(second));
#endif

    // mov dword [0x80A940], 0 -- release.
    const std::uint32_t released = 0u;
    std::memcpy(slots + kPublishLockOffset, &released, sizeof(released));
}

}  // namespace kirkware::utility_recovery
