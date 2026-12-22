#include "p2_56f80.hpp"

#include <cstring>

// KW_P2_56F80_MUTANT selects a deliberately wrong variant for the mutation
// probes driven by tests/utility-recovery/verify_p2_56f80.py. Zero is the
// recovered behaviour.
#ifndef KW_P2_56F80_MUTANT
#define KW_P2_56F80_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

// -- the arena -------------------------------------------------------------
// Every read and write the original makes lands inside the arena. The model
// checks that instead of trusting it, so a mutant that walks off the end
// reports an anomaly rather than faulting, and the probe fails it with a
// comparison failure like any other mismatch.
class Memory {
public:
    Memory(MapArena arena, bool* anomaly) noexcept
        : arena_(arena), anomaly_(anomaly) {}

    bool Holds(std::uint64_t address, std::uint64_t length) const noexcept {
        if (address < kMapArenaBase) {
            return false;
        }
        const std::uint64_t offset = address - kMapArenaBase;
        return offset <= arena_.span && length <= arena_.span - offset;
    }

    const unsigned char* Data(std::uint64_t address,
                              std::uint64_t length) noexcept {
        if (!Holds(address, length)) {
            *anomaly_ = true;
            return nullptr;
        }
        return arena_.bytes + (address - kMapArenaBase);
    }

    std::uint64_t Read64(std::uint64_t address) noexcept {
        const unsigned char* at = Data(address, 8);
        if (at == nullptr) {
            return 0;
        }
        std::uint64_t value = 0;
        std::memcpy(&value, at, sizeof value);
        return value;
    }

    std::uint32_t Read32(std::uint64_t address) noexcept {
        const unsigned char* at = Data(address, 4);
        if (at == nullptr) {
            return 0;
        }
        std::uint32_t value = 0;
        std::memcpy(&value, at, sizeof value);
        return value;
    }

    unsigned char Read8(std::uint64_t address) noexcept {
        const unsigned char* at = Data(address, 1);
        return at == nullptr ? static_cast<unsigned char>(0) : *at;
    }

    void Write64(std::uint64_t address, std::uint64_t value) noexcept {
        if (Data(address, 8) == nullptr) {
            return;
        }
        std::memcpy(arena_.bytes + (address - kMapArenaBase), &value,
                    sizeof value);
    }

    void Write8(std::uint64_t address, unsigned char value) noexcept {
        if (Data(address, 1) == nullptr) {
            return;
        }
        arena_.bytes[address - kMapArenaBase] = value;
    }

private:
    MapArena arena_;
    bool* anomaly_;
};

// -- std::string, as the comparator and the tidy read it -------------------
struct StringView {
    std::uint64_t data;
    std::uint64_t size;
};

StringView ViewOf(Memory& memory, std::uint64_t object) noexcept {
    std::uint64_t size_offset = kMapStringSize;
    std::uint64_t res_offset = kMapStringRes;
#if KW_P2_56F80_MUTANT == 28
    // Mutant: _Mysize and _Myres swap offsets.
    size_offset = kMapStringRes;
    res_offset = kMapStringSize;
#endif
    const std::uint64_t capacity = memory.Read64(object + res_offset);
    const std::uint64_t size = memory.Read64(object + size_offset);
    (void)capacity;
#if KW_P2_56F80_MUTANT == 26
    // Mutant: the small-buffer threshold loses its equal case.
    const bool small = capacity < kMapStringSsoCapacity;
#elif KW_P2_56F80_MUTANT == 27
    // Mutant: the small-buffer threshold is one byte too wide.
    const bool small = capacity <= kMapStringSsoCapacity + 1u;
#elif KW_P2_56F80_MUTANT == 30
    // Mutant: the small-buffer decision is taken from the size instead of
    // the capacity.
    const bool small = size <= kMapStringSsoCapacity;
#else
    const bool small = capacity <= kMapStringSsoCapacity;
#endif
    StringView view;
    view.size = size;
    view.data = small ? object : memory.Read64(object);
    return view;
}

int SignOf(int value) noexcept {
    if (value < 0) {
        return -1;
    }
    return value > 0 ? 1 : 0;
}

int MemCompare(Memory& memory, std::uint64_t left, std::uint64_t right,
               std::uint64_t length) noexcept {
    if (length == 0) {
        return 0;
    }
    const unsigned char* a = memory.Data(left, length);
    const unsigned char* b = memory.Data(right, length);
    if (a == nullptr || b == nullptr) {
        return 0;
    }
    for (std::uint64_t index = 0; index < length; ++index) {
        if (a[index] != b[index]) {
            return a[index] < b[index] ? -1 : 1;
        }
    }
    return 0;
}

// -- the fixture's own node labelling -------------------------------------
std::uint32_t NodeIndex(std::uint64_t address, bool* anomaly) noexcept {
    if (address == kMapHeadNode) {
        return kMapHeadIndex;
    }
    if (address < kMapNodeArray) {
        *anomaly = true;
        return kMapNoNode;
    }
    const std::uint64_t offset = address - kMapNodeArray;
    if (offset % kMapNodeStride != 0
        || offset / kMapNodeStride >= kMapMaxNodes) {
        *anomaly = true;
        return kMapNoNode;
    }
    return static_cast<std::uint32_t>(offset / kMapNodeStride);
}

// -- the tree walk ---------------------------------------------------------
class Walk {
public:
    Walk(MapArena arena, Memory* memory, MapLookupRecord* record,
         std::uint64_t probe) noexcept
        : arena_(arena), memory_(memory), record_(record), probe_(probe) {}

    // Where a node's key std::string begins.
    static constexpr std::uint64_t KeyOffset() noexcept {
#if KW_P2_56F80_MUTANT == 9
        // Mutant: the node's key is read a qword before its field, over
        // _Color, _Isnil and the node's own padding.
        return kMapNodeKey - 8u;
#else
        return kMapNodeKey;
#endif
    }

    // One comparator call, recorded exactly as the fixture freezes it.
    int Compare(std::uint32_t site, std::uint64_t first,
                std::uint64_t second) noexcept {
        const bool probe_first = first == probe_;
        const std::uint64_t other = probe_first ? second : first;
        const int sign =
            MapStringCompare(arena_, first, second, &record_->anomaly);
        if (record_->compares < kMapMaxTrace) {
            MapCompareEvent& event = record_->trace[record_->compares];
            event.site = site;
            event.order = probe_first ? 1u : 0u;
            event.node = NodeIndex(other - KeyOffset(), &record_->anomaly);
            event.sign = sign;
        } else {
            record_->anomaly = true;
        }
        ++record_->compares;
        return sign;
    }

    bool IsNil(std::uint64_t node) noexcept {
        std::uint64_t offset = kMapNodeIsNil;
#if KW_P2_56F80_MUTANT == 7
        // Mutant: the nil flag is read from _Color instead of _Isnil.
        offset = kMapNodeColor;
#endif
        const unsigned char flag = memory_->Read8(node + offset);
#if KW_P2_56F80_MUTANT == 8
        // Mutant: the nil test is inverted.
        return flag == 0;
#else
        return flag != 0;
#endif
    }

    // MSVC's lower_bound descent. `second` marks operator[]'s own repeat of
    // it; `forced_start`, when nonzero, replaces the root the walk begins at.
    std::uint64_t Descend(std::uint64_t head, std::uint64_t forced_start,
                          bool second) noexcept {
        std::uint64_t root_offset = kMapNodeParent;
#if KW_P2_56F80_MUTANT == 4
        // Mutant: the root is taken from the head's _Left.
        root_offset = kMapNodeLeft;
#elif KW_P2_56F80_MUTANT == 5
        // Mutant: the root is taken from the head's _Right.
        root_offset = kMapNodeRight;
#endif
        std::uint64_t node = memory_->Read64(head + root_offset);
        if (forced_start != 0) {
            node = forced_start;
        }
        std::uint64_t bound = head;
#if KW_P2_56F80_MUTANT == 6
        // Mutant: the bound starts at the root instead of the head, so a
        // probe that never turns left still reports a candidate.
        bound = node;
#endif
        const std::uint32_t site = second ? 2u : 0u;
        std::size_t steps = 0;
        while (!IsNil(node)) {
            if (++steps > kMapMaxWalk) {
                record_->anomaly = true;
                break;
            }
#if KW_P2_56F80_MUTANT == 10
            // Mutant: the descent asks compare(probe, node), reversing the
            // association the body uses on the way down.
            const int sign = Compare(site, probe_, node + KeyOffset());
#else
            const int sign = Compare(site, node + KeyOffset(), probe_);
#endif
#if KW_P2_56F80_MUTANT == 2
            // Mutant: the bound is recorded on the other side of the test.
            const bool take_bound = sign < 0;
            const bool go_left = sign >= 0;
#elif KW_P2_56F80_MUTANT == 3
            // Mutant: the descent's sign test loses its equal case.
            const bool take_bound = sign > 0;
            const bool go_left = sign > 0;
#else
            const bool take_bound = sign >= 0;
            const bool go_left = sign >= 0;
#endif
            if (take_bound) {
                bound = node;
            }
            bool left = go_left;
#if KW_P2_56F80_MUTANT == 1
            // Mutant: the descent turns the wrong way at every level.
            left = !go_left;
#elif KW_P2_56F80_MUTANT == 21
            // Mutant: only operator[]'s repeat of the descent turns the
            // wrong way.
            if (second) {
                left = !go_left;
            }
#endif
            node = memory_->Read64(node
                                   + (left ? kMapNodeLeft : kMapNodeRight));
        }
        return bound;
    }

    // The equality test both find and operator[] close with.
    bool Equal(std::uint32_t site, std::uint64_t bound) noexcept {
        if (IsNil(bound)) {
            return false;
        }
#if KW_P2_56F80_MUTANT == 12
        // Mutant: the final test swaps its operands, which makes every
        // non-nil lower bound look like a match.
        const int sign = Compare(site, bound + KeyOffset(), probe_);
#else
        const int sign = Compare(site, probe_, bound + KeyOffset());
#endif
#if KW_P2_56F80_MUTANT == 11
        // Mutant: the final test loses its equal case.
        return sign > 0;
#else
        return sign >= 0;
#endif
    }

private:
    MapArena arena_;
    Memory* memory_;
    MapLookupRecord* record_;
    std::uint64_t probe_;
};

// -- std::string::_Tidy_deallocate at 0x10CE0 ------------------------------
void Tidy(Memory& memory, MapLookupRecord& record,
          std::uint64_t object) noexcept {
    const std::uint64_t capacity = memory.Read64(object + kMapStringRes);
#if KW_P2_56F80_MUTANT == 31
    // Mutant: the free test loses its strict edge, so a small-buffer string
    // is handed to operator delete.
    const bool owns = capacity >= kMapStringSsoCapacity;
#elif KW_P2_56F80_MUTANT == 32
    // Mutant: the free test is one byte too high.
    const bool owns = capacity > kMapStringSsoCapacity + 1u;
#else
    const bool owns = capacity > kMapStringSsoCapacity;
#endif
    if (owns) {
        std::uint64_t pointer = memory.Read64(object);
#if KW_P2_56F80_MUTANT == 33
        // Mutant: the freed size drops the terminator's byte.
        std::uint64_t size = capacity;
#else
        std::uint64_t size = capacity + 1u;
#endif
#if KW_P2_56F80_MUTANT == 34
        // Mutant: the over-aligned threshold loses its equal case.
        const bool aligned = size > kMapOverAlignedThreshold;
#elif KW_P2_56F80_MUTANT == 35
        // Mutant: the over-aligned threshold is half as high.
        const bool aligned = size >= kMapOverAlignedThreshold / 2u;
#else
        const bool aligned = size >= kMapOverAlignedThreshold;
#endif
        if (aligned) {
            std::uint64_t header = 8;
#if KW_P2_56F80_MUTANT == 37
            // Mutant: the real block's base is read a qword too far back.
            header = 16;
#endif
            const std::uint64_t base = memory.Read64(pointer - header);
#if KW_P2_56F80_MUTANT == 36
            // Mutant: the over-aligned bookkeeping allowance is wrong.
            size += kMapOverAlignedExtra - 7u;
#else
            size += kMapOverAlignedExtra;
#endif
#if KW_P2_56F80_MUTANT == 49
            // Mutant: the stored header's own qword is left out of the
            // offset the check is made on.
            const std::uint64_t slack = pointer - base;
#else
            const std::uint64_t slack = pointer - base - 8u;
#endif
#if KW_P2_56F80_MUTANT == 38
            // Mutant: the offset check is one past the recorded bound.
            const bool bad = slack > kMapOverAlignedLimit + 1u;
#else
            const bool bad = slack > kMapOverAlignedLimit;
#endif
            if (bad) {
                record.faulted = true;
                return;
            }
#if KW_P2_56F80_MUTANT != 39
            pointer = base;
#endif
            // Mutant 39: the user pointer is freed instead of the real base.
        }
        record.delete_pointer = pointer;
        record.delete_size = size;
    }
#if KW_P2_56F80_MUTANT == 46
    // Mutant: the two resets land on each other's fields.
    memory.Write64(object + kMapStringRes, 0);
    memory.Write64(object + kMapStringSize, kMapStringSsoCapacity);
#else
#if KW_P2_56F80_MUTANT != 40
    memory.Write64(object + kMapStringSize, 0);
#endif
    // Mutant 40: the size reset is dropped.
#if KW_P2_56F80_MUTANT == 41
    // Mutant: the capacity is reset one too high.
    memory.Write64(object + kMapStringRes, kMapStringSsoCapacity + 1u);
#elif KW_P2_56F80_MUTANT == 42
    // Mutant: the capacity reset is dropped.
#else
    memory.Write64(object + kMapStringRes, kMapStringSsoCapacity);
#endif
#endif
#if KW_P2_56F80_MUTANT == 43
    // Mutant: the terminator store is dropped.
#elif KW_P2_56F80_MUTANT == 44
    // Mutant: the terminator store is a qword, not a byte.
    memory.Write64(object, 0);
#elif KW_P2_56F80_MUTANT == 45
    // Mutant: the terminator store lands one byte too far in.
    memory.Write8(object + 1u, 0);
#else
    memory.Write8(object, 0);
#endif
}

}  // namespace

int MapStringCompare(MapArena arena, std::uint64_t left, std::uint64_t right,
                     bool* anomaly) {
    Memory memory(arena, anomaly);
    const StringView a = ViewOf(memory, left);
    const StringView b = ViewOf(memory, right);
    std::uint64_t length = a.size < b.size ? a.size : b.size;
#if KW_P2_56F80_MUTANT == 23
    // Mutant: the compared span is the first operand's whole size instead of
    // the shorter of the two.
    length = a.size;
#endif
    const int difference = MemCompare(memory, a.data, b.data, length);
    int result = 0;
    if (difference != 0) {
        result = SignOf(difference);
    } else {
#if KW_P2_56F80_MUTANT == 25
        // Mutant: the length tie-break is dropped, so a prefix compares
        // equal to the string it prefixes.
        result = 0;
#elif KW_P2_56F80_MUTANT == 24
        // Mutant: the length tie-break runs the other way.
        if (a.size < b.size) {
            result = 1;
        } else if (a.size > b.size) {
            result = -1;
        }
#else
        if (a.size < b.size) {
            result = -1;
        } else if (a.size > b.size) {
            result = 1;
        }
#endif
    }
#if KW_P2_56F80_MUTANT == 29
    // Mutant: the comparator's sign is inverted.
    result = -result;
#endif
    return result;
}

MapLookupRecord LookupStringKeyedValue(MapArena arena, MapRoot* root,
                                       std::uint64_t key_object) {
    MapLookupRecord record{};
    record.node = kMapNoNode;
    Memory memory(arena, &record.anomaly);
    Walk walk(arena, &memory, &record, key_object);

    const std::uint64_t head = root->head;
    const std::uint64_t bound = walk.Descend(head, 0, false);
    const bool matched = walk.Equal(1u, bound);
#if KW_P2_56F80_MUTANT == 13
    // Mutant: find hands back its lower bound even when the key is absent,
    // dropping the `cmovz` that substitutes the end iterator.
    const std::uint64_t iterator = bound;
    (void)matched;
#else
    const std::uint64_t iterator = matched ? bound : head;
#endif

#if KW_P2_56F80_MUTANT == 14
    // Mutant: the end iterator is taken to be the root rather than the head.
    const std::uint64_t end = memory.Read64(head + kMapNodeParent);
#else
    const std::uint64_t end = head;
#endif
    const bool same = iterator == end;
    record.found = !same;

    if (!same) {
#if KW_P2_56F80_MUTANT == 15
        // Mutant: operator[]'s own walk is dropped and the value is taken
        // from find's bound, so the tree is walked once instead of twice.
        const std::uint64_t slot_node = bound;
#else
#if KW_P2_56F80_MUTANT == 22
        // Mutant: operator[]'s walk resumes from find's bound instead of
        // starting again at the root.
        const std::uint64_t second = walk.Descend(head, bound, true);
#else
        const std::uint64_t second = walk.Descend(head, 0, true);
#endif
        const std::uint64_t slot_node = second;
        if (!walk.Equal(3u, second)) {
            // operator[]'s insert arm is unreachable from this body: find
            // has already established that the key is present.
            record.anomaly = true;
        }
#endif
        std::uint64_t value_offset = kMapNodeValue;
#if KW_P2_56F80_MUTANT == 16
        // Mutant: the mapped value is read a qword before its field.
        value_offset = kMapNodeValue - 8u;
#elif KW_P2_56F80_MUTANT == 17
        // Mutant: the mapped value is read a qword past its field.
        value_offset = kMapNodeValue + 8u;
#endif
#if KW_P2_56F80_MUTANT == 18
        // Mutant: the mapped value is loaded as a zero-extended dword.
        record.returned = memory.Read32(slot_node + value_offset);
#else
        record.returned = memory.Read64(slot_node + value_offset);
#endif
#if KW_P2_56F80_MUTANT == 20
        // Mutant: the found arm throws its result away.
        record.returned = 0;
#endif
        record.node = NodeIndex(slot_node, &record.anomaly);
        Tidy(memory, record, key_object);
    } else {
#if KW_P2_56F80_MUTANT == 19
        // Mutant: the absent arm returns the lower bound's value instead of
        // zero.
        record.returned = memory.Read64(bound + kMapNodeValue);
#else
        record.returned = 0;
#endif
#if KW_P2_56F80_MUTANT != 47
        Tidy(memory, record, key_object);
#endif
        // Mutant 47: the absent arm does not consume the key.
    }

    if (record.faulted) {
        // 0x4C2024 does not return, so nothing is delivered.
        record.returned = 0;
    }
#if KW_P2_56F80_MUTANT == 48
    // Mutant: the lookup accounts itself in the map's element count.
    root->size += 1u;
#endif
    record.map_size_after = root->size;
    return record;
}

}  // namespace kirkware::utility_recovery
