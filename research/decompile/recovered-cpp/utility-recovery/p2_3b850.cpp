#include "p2_3b850.hpp"

#include <cstdint>
#include <cstring>

// KW_P2_3B850_MUTANT selects a deliberately wrong variant for the mutation
// probes driven by tests/utility-recovery/verify_p2_3b850.py. Zero is the
// recovered behaviour.
#ifndef KW_P2_3B850_MUTANT
#define KW_P2_3B850_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

std::uint32_t Load32(const unsigned char* at) noexcept {
    std::uint32_t value = 0;
    std::memcpy(&value, at, sizeof value);
    return value;
}

std::uint64_t Load64(const unsigned char* at) noexcept {
    std::uint64_t value = 0;
    std::memcpy(&value, at, sizeof value);
    return value;
}

[[maybe_unused]] void Store16(unsigned char* at,
                              std::uint16_t value) noexcept {
    std::memcpy(at, &value, sizeof value);
}

void Store32(unsigned char* at, std::uint32_t value) noexcept {
    std::memcpy(at, &value, sizeof value);
}

void Store64(unsigned char* at, std::uint64_t value) noexcept {
    std::memcpy(at, &value, sizeof value);
}

// ---------------------------------------------------------------------------
// 0x2F280 ios_base::clear(iostate), as this call site reaches it: the state
// is masked with 0x17 and stored, and the body throws when the result still
// intersects _Except. This call site always passes goodbit, so the throw
// inside clear is unreachable; only the store is modelled.
// ---------------------------------------------------------------------------
void Clear(unsigned char* object, std::uint32_t state,
           IosInitTrace* trace) noexcept {
    ++trace->clear_calls;
    trace->clear_arg = state;
    trace->clear_except = Load32(object + kIosExcept);
#if KW_P2_3B850_MUTANT == 17
    // Mutant: clear does not write the stream state at all.
#elif KW_P2_3B850_MUTANT == 16
    // Mutant: clear stores the state as a byte, leaving the upper three.
    object[kIosState] = static_cast<unsigned char>(state & 0x17u);
#else
    Store32(object + kIosState, state & 0x17u);
#endif
}

// ---------------------------------------------------------------------------
// 0x4A0750 ios_base::_Addstd(ios_base *): registers the stream in the
// eight-slot standard-stream table at 0x7E4CB0 under _Lockit(2), bumping the
// reference byte at 0x7E4D00 + slot. The walk starts at slot 1 and may run
// one past the eight slots, which the original bytes also do.
// ---------------------------------------------------------------------------
void Addstd(unsigned char* object, unsigned char* globals,
            std::uint64_t self, IosInitTrace* trace) noexcept {
    ++trace->addstd_calls;
#if KW_P2_3B850_MUTANT == 52
    // Mutant: the locale lock index is three, not two.
    trace->addstd_lock = kIosLockIndex + 1u;
#else
    trace->addstd_lock = kIosLockIndex;
#endif

    unsigned char* const table = globals + kIosStdTable;
    [[maybe_unused]] unsigned char* const refs = globals + kIosStdRefs;

#if KW_P2_3B850_MUTANT == 45
    // Mutant: the walk starts at slot zero.
    std::uint64_t index = 0;
#else
    std::uint64_t index = 1;
#endif
#if KW_P2_3B850_MUTANT == 48
    // Mutant: the slot index is not seeded before the walk.
#else
    Store64(object + kIosSlot, index);
#endif
    std::uint64_t chosen = index;
    for (;;) {
        const std::uint64_t entry = Load64(table + index * 8u);
        chosen = index;
        if (entry == 0) {
            break;
        }
#if KW_P2_3B850_MUTANT == 47
        // Mutant: an entry that is already this stream does not stop the
        // walk, so the stream is registered twice.
#else
        if (entry == self) {
            break;
        }
#endif
        ++index;
        Store64(object + kIosSlot, index);
        chosen = index;
#if KW_P2_3B850_MUTANT == 46
        // Mutant: the walk stops one slot early.
        if (index >= kIosStdSlots - 1u) {
#else
        if (index >= kIosStdSlots) {
#endif
            break;
        }
    }

#if KW_P2_3B850_MUTANT == 50
    // Mutant: the reference byte is not bumped.
#elif KW_P2_3B850_MUTANT == 49
    // Mutant: the reference byte is one past the chosen slot.
    refs[chosen + 1u] = static_cast<unsigned char>(refs[chosen + 1u] + 1u);
#else
    refs[chosen] = static_cast<unsigned char>(refs[chosen] + 1u);
#endif
#if KW_P2_3B850_MUTANT == 51
    // Mutant: the table slot is cleared instead of claimed.
    Store64(table + chosen * 8u, 0);
#else
    Store64(table + chosen * 8u, self);
#endif
}

}  // namespace

void InitStream(std::byte* object_bytes, std::byte* global_bytes,
                std::uint64_t streambuf, std::uint64_t isstd_register,
                const IosInitCallees& callees, IosInitTrace* trace) noexcept {
    auto* const object = reinterpret_cast<unsigned char*>(object_bytes);
    auto* const globals = reinterpret_cast<unsigned char*>(global_bytes);
    const std::uint64_t self =
        static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(object));

    *trace = IosInitTrace{};
    const std::uint64_t pattern_ploc = Load64(object + kIosPloc);

    // The first store is dead: _Ploc is overwritten below in every path that
    // reaches the overwrite. It is kept because a mutant that drops the
    // overwrite leaves this value behind.
    Store64(object + kIosPloc, 0);

#if KW_P2_3B850_MUTANT == 1
    // Mutant: the slot index is not zeroed.
#elif KW_P2_3B850_MUTANT == 2
    // Mutant: the slot index is zeroed one dword late.
    Store64(object + kIosSlot + 4, 0);
#elif KW_P2_3B850_MUTANT == 3
    // Mutant: the slot index is zeroed as a dword.
    Store32(object + kIosSlot, 0);
#else
    Store64(object + kIosSlot, 0);
#endif

#if KW_P2_3B850_MUTANT == 4
    // Mutant: the exception mask is left as the caller found it.
#else
    Store32(object + kIosExcept, 0);
#endif

#if KW_P2_3B850_MUTANT == 5
    // Mutant: the format flags are stored as a word.
    Store16(object + kIosFmtfl,
            static_cast<std::uint16_t>(kIosFmtflInit));
#elif KW_P2_3B850_MUTANT == 6
    // Mutant: skipws is dropped from the initial format flags.
    Store32(object + kIosFmtfl, kIosFmtflInit & ~0x1u);
#elif KW_P2_3B850_MUTANT == 7
    // Mutant: the initial base is oct, not dec.
    Store32(object + kIosFmtfl, (kIosFmtflInit & ~0x200u) | 0x400u);
#elif KW_P2_3B850_MUTANT == 8
    // Mutant: the format flags are stored one dword late.
    Store32(object + kIosFmtfl + 4, kIosFmtflInit);
#else
    Store32(object + kIosFmtfl, kIosFmtflInit);
#endif

#if KW_P2_3B850_MUTANT == 9
    // Mutant: the initial precision is seven.
    Store64(object + kIosPrec, kIosPrecInit + 1u);
#elif KW_P2_3B850_MUTANT == 10
    // Mutant: the precision is stored as a dword.
    Store32(object + kIosPrec, static_cast<std::uint32_t>(kIosPrecInit));
#else
    Store64(object + kIosPrec, kIosPrecInit);
#endif

#if KW_P2_3B850_MUTANT == 11
    // Mutant: the field width is left as the caller found it.
#else
    Store64(object + kIosWide, 0);
#endif
#if KW_P2_3B850_MUTANT == 12
    // Mutant: the iword/pword array is not cleared.
#else
    Store64(object + kIosArr, 0);
#endif
#if KW_P2_3B850_MUTANT == 13
    // Mutant: the callback list is not cleared.
#elif KW_P2_3B850_MUTANT == 14
    // Mutant: the callback list is cleared one dword late.
    Store64(object + kIosCalls + 4, 0);
#else
    Store64(object + kIosCalls, 0);
#endif

#if KW_P2_3B850_MUTANT == 15
    // Mutant: the stream is cleared to badbit instead of goodbit.
    Clear(object, kIosBadbit, trace);
#else
    Clear(object, 0, trace);
#endif

    // operator new(0x10) at 0x49BEE4; the block is supplied per vector.
    ++trace->allocs;
#if KW_P2_3B850_MUTANT == 18
    // Mutant: the locale block is half as large.
    trace->alloc_size = kIosLocaleBlockSize / 2u;
#else
    trace->alloc_size = kIosLocaleBlockSize;
#endif
    [[maybe_unused]] auto* const block = reinterpret_cast<unsigned char*>(
        static_cast<std::uintptr_t>(callees.locale_block));

    // std::locale::_Init(true) at 0x49FDC8.
#if KW_P2_3B850_MUTANT == 23
    // Mutant: the global locale is initialised with false.
    trace->locale_init_arg = 0;
#else
    trace->locale_init_arg = 1;
#endif
#if KW_P2_3B850_MUTANT == 20
    // Mutant: the _Locimp is not stored into the locale block.
#elif KW_P2_3B850_MUTANT == 19
    // Mutant: the _Locimp is stored at the front of the block.
    Store64(block, callees.locimp);
#else
    Store64(block + 8, callees.locimp);
#endif

#if KW_P2_3B850_MUTANT == 21
    // Mutant: the locale pointer is never installed, leaving the dead zero.
#elif KW_P2_3B850_MUTANT == 22
    // Mutant: the _Locimp is installed where the block belongs.
    Store64(object + kIosPloc, callees.locimp);
#else
    Store64(object + kIosPloc, callees.locale_block);
#endif

    const auto store_stream = [&]() noexcept {
#if KW_P2_3B850_MUTANT == 25
        // Mutant: the streambuf and the tie pointer trade places.
        Store64(object + kIosTiestr, streambuf);
        Store64(object + kIosStrbuf, 0);
#else
#if KW_P2_3B850_MUTANT == 24
        // Mutant: the streambuf is not stored.
        (void) streambuf;
#else
        Store64(object + kIosStrbuf, streambuf);
#endif
#if KW_P2_3B850_MUTANT == 26
        // Mutant: the tie pointer is left as the caller found it.
#else
        Store64(object + kIosTiestr, 0);
#endif
#endif
    };

#if KW_P2_3B850_MUTANT == 30
    // Mutant: widen runs before the stream and tie pointers are stored.
#else
    store_stream();
#endif

    // basic_ios::widen(' ') at 0x39D20.
    ++trace->widen_calls;
#if KW_P2_3B850_MUTANT == 27
    // Mutant: widen is asked for '0', not ' '.
    trace->widen_arg = 0x30u;
#else
    trace->widen_arg = kIosWidenArg;
#endif
    {
        const std::uint64_t ploc = Load64(object + kIosPloc);
        if (ploc == callees.locale_block) {
            trace->widen_ploc = 0;
        } else if (ploc == 0) {
            trace->widen_ploc = 1;
        } else if (ploc == callees.locimp) {
            trace->widen_ploc = 2;
        } else if (ploc == pattern_ploc) {
            trace->widen_ploc = 3;
        } else {
            trace->widen_ploc = 4;
        }
        trace->widen_strbuf = Load64(object + kIosStrbuf);
        trace->widen_tiestr = Load64(object + kIosTiestr);
    }
    // The widen callee is handed `this`; the oracle's hook may write the two
    // state dwords back before returning the fill byte.
    if (callees.widen_writes_state) {
        Store32(object + kIosState, callees.widen_state);
    }
    if (callees.widen_writes_except) {
        Store32(object + kIosExcept, callees.widen_except);
    }

#if KW_P2_3B850_MUTANT == 30
    store_stream();
#endif

#if KW_P2_3B850_MUTANT == 28
    // Mutant: the fill character is stored as a dword.
    Store32(object + kIosFillch, callees.fill);
#elif KW_P2_3B850_MUTANT == 29
    // Mutant: the fill character is stored one byte high.
    object[kIosFillch + 1] = callees.fill;
#else
    object[kIosFillch] = callees.fill;
#endif

    // The null check re-reads the field rather than reusing the register.
#if KW_P2_3B850_MUTANT == 31
    // Mutant: the null check looks at the tie pointer.
    const std::uint64_t checked = Load64(object + kIosTiestr);
#else
    const std::uint64_t checked = Load64(object + kIosStrbuf);
#endif
#if KW_P2_3B850_MUTANT == 32
    // Mutant: the null check runs the other way.
    if (checked != 0) {
#else
    if (checked == 0) {
#endif
#if KW_P2_3B850_MUTANT == 33
        // Mutant: eofbit is no longer retained across the setstate.
        std::uint32_t state = Load32(object + kIosState) & 0x12u;
#elif KW_P2_3B850_MUTANT == 53
        // Mutant: the _Hardfail extension bit is no longer retained.
        std::uint32_t state = Load32(object + kIosState) & 0x03u;
#else
        std::uint32_t state = Load32(object + kIosState) & kIosStateMask;
#endif
#if KW_P2_3B850_MUTANT == 34
        // Mutant: setstate raises failbit instead of badbit.
        state |= kIosFailbit;
#else
        state |= kIosBadbit;
#endif
#if KW_P2_3B850_MUTANT == 35
        // Mutant: the state is stored as a byte.
        object[kIosState] = static_cast<unsigned char>(state);
#else
        Store32(object + kIosState, state);
#endif

#if KW_P2_3B850_MUTANT == 37
        // Mutant: the throw test consults the format flags.
        const std::uint32_t raised = state & Load32(object + kIosFmtfl);
#elif KW_P2_3B850_MUTANT == 36
        // Mutant: the throw test unions the state and the mask.
        const std::uint32_t raised = state | Load32(object + kIosExcept);
#else
        const std::uint32_t raised = state & Load32(object + kIosExcept);
#endif
        if (raised != 0) {
            trace->threw = 1;
#if KW_P2_3B850_MUTANT == 38
            // Mutant: the badbit arm tests the wrong bit.
            const bool bad = (raised & 0x8u) != 0;
#else
            const bool bad = (raised & kIosBadbit) != 0;
#endif
#if KW_P2_3B850_MUTANT == 41
            // Mutant: the failbit arm tests eofbit's bit.
            const bool fail = (raised & 0x1u) != 0;
#else
            const bool fail = (raised & kIosFailbit) != 0;
#endif
            if (bad) {
#if KW_P2_3B850_MUTANT == 39
                // Mutant: the badbit and failbit messages trade places.
                trace->message = kIosMsgFailbit;
#else
                trace->message = kIosMsgBadbit;
#endif
#if KW_P2_3B850_MUTANT == 40
                // Mutant: the failbit/eofbit selection is inverted.
            } else if (!fail) {
                trace->message = kIosMsgFailbit;
            } else {
                trace->message = kIosMsgEofbit;
            }
#else
            } else if (fail) {
#if KW_P2_3B850_MUTANT == 39
                trace->message = kIosMsgBadbit;
#else
                trace->message = kIosMsgFailbit;
#endif
            } else {
                trace->message = kIosMsgEofbit;
            }
#endif
#if KW_P2_3B850_MUTANT == 42
            // Mutant: the iostream error value is zero.
            trace->errcode = 0;
#else
            trace->errcode = kIosErrorValue;
#endif
            trace->errcat = kIosErrorCategory;
            return;
        }
    }

#if KW_P2_3B850_MUTANT == 43
    // Mutant: the whole third argument register decides, not its low byte.
    const bool isstd = isstd_register != 0;
#else
    const bool isstd = (isstd_register & 0xFFu) != 0;
#endif
#if KW_P2_3B850_MUTANT == 44
    // Mutant: the standard-stream test runs the other way.
    if (!isstd) {
#else
    if (isstd) {
#endif
        Addstd(object, globals, self, trace);
    }
}

}  // namespace kirkware::utility_recovery
