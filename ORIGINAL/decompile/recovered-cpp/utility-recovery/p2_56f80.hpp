#pragma once

#include <cstddef>
#include <cstdint>

// Recovered string-keyed map lookup from the active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
//   0x56F80   151 B   LookupStringKeyedValue
//
// 27 recorded call sites reach 0x56F80, among them the three labelled entry
// points 0x1B4120, 0x31CD70 and 0x31E550, which makes it the most-called
// ready body in the payload's 128-511 byte band. The tree's plan document
// called it "rage spread"; the bytes say it is a lookup into the process-wide
// std::map<std::string, std::uint64_t> whose _Tree object lives at 0xB69500,
// and the bytes win.
//
// Signature: (RCX) a pointer to an MSVC std::string holding the key. Returns
// the mapped qword in RAX, or zero when the key is absent. The call also
// *consumes* the key: the last thing the body does on both paths is that
// string's own _Tidy_deallocate, so the caller's string comes back empty and
// its heap block, if it had one, is freed.
//
// The body, in its exact order:
//
//   it  = map.find(*probe)              ; 0x36210
//   end = map.end()                     ; 0xE880, returns map._Myhead
//   if (it != end) {                    ; 0xE860 compares the node pointers
//       slot   = &map[*probe]           ; 0x611A0, returns node + 0x40
//       result = *(uint64_t *)slot      ; a full 64-bit load
//       probe->_Tidy_deallocate()       ; 0x6530 -> 0x10CE0
//       return result
//   }
//   probe->_Tidy_deallocate()
//   return 0
//
// find at 0x36210 is MSVC's lower_bound plus one equality test:
//
//   node  = head->_Parent               ; the root lives at +0x08
//   bound = head
//   while (!node->_Isnil)               ; _Isnil is the byte at +0x19
//       sign = compare(&node->key, probe)
//       if (sign >= 0) { bound = node; node = node->_Left  }   ; +0x00
//       else           {               node = node->_Right }   ; +0x10
//   found = !bound->_Isnil && compare(probe, &bound->key) >= 0
//   return found ? bound : head
//
// The argument order flips between the two tests: the descent asks
// compare(node, probe) and the final test asks compare(probe, bound).
// operator[] at 0x611A0 then repeats the identical descent and the identical
// final test, so a hit walks the tree twice; that doubled walk is observable
// and the frozen fixture carries the whole comparator trace. operator[]'s
// insert arm is unreachable from here, because find has already established
// that the key is present before operator[] runs, so the model treats
// reaching it as an anomaly.
//
// The comparator at 0x2E140 is std::string::compare reduced to a signed
// char: memcmp over min(size_a, size_b) bytes, its sign if nonzero, else -1,
// 0 or +1 from size_a against size_b. Each operand takes its data pointer
// from the object itself when _Myres (+0x18) is 15 or less and from the
// qword at +0x00 otherwise; the test is `cmp qword [..+0x18], 0x0F / jbe`,
// so 15 is inclusive and the small-buffer form is decided by the capacity,
// never by the size.
//
// _Tidy_deallocate at 0x10CE0:
//
//   if (_Myres > 15) {
//       p = _Ptr                             ; the qword at +0x00
//       n = _Myres + 1
//       if (n >= 0x1000) {                   ; the over-aligned form
//           base = *(uint64_t *)(p - 8)
//           n   += 0x27
//           if (p - base - 8 > 0x1F) _invalid_parameter_noinfo_noreturn()
//           p = base
//       }
//       operator delete(p, n)
//   }
//   _Mysize (+0x10) = 0
//   _Myres  (+0x18) = 15
//   *(unsigned char *)(+0x00) = 0            ; a BYTE store, not a qword
//
// For a heap string that last store lands on the low byte of the data pointer
// still sitting at +0x00, so the object comes back holding a mangled pointer,
// zero size and capacity 15. Both the width of that store and its offset are
// pinned by the fixture, which freezes all 32 bytes of the key object after
// the call.
//
// The model works on a flat arena whose byte 0 is the address kMapArenaBase,
// exactly as the oracle's Unicorn arena does, so every address the fixture
// carries - the node links, the string data pointers, the pointer handed to
// operator delete - is literally the same number in both. Reads and writes go
// through bounds-checked accessors: the original never leaves the arena, so a
// model that does sets MapLookupRecord::anomaly instead of faulting, and the
// probe fails on it.
//
// The oracle maps the real image at 0x10000000 and runs the whole body with
// the real find, end, iterator compare, operator[], tidy thunk,
// _Tidy_deallocate, string compare and memcmp. operator delete, operator new,
// _invalid_parameter_noinfo_noreturn and the CRT's __isa_available dispatch
// level are harness boundaries, documented in
// tests/utility-recovery/p2_56f80_oracle.py.
//
// tests/utility-recovery/verify_p2_56f80.py compiles this model and the
// semantic mutants driven by KW_P2_56F80_MUTANT.

namespace kirkware::utility_recovery {

// The arena's base address and span, shared verbatim with the oracle.
constexpr std::uint64_t kMapArenaBase = 0x21000000ull;
constexpr std::uint64_t kMapArenaSpan = 0x40000ull;
// The key object the caller hands over, the _Tree's head node, the node array
// and each node's own heap key buffer.
constexpr std::uint64_t kMapKeyObject = kMapArenaBase + 0x0080ull;
constexpr std::uint64_t kMapHeadNode = kMapArenaBase + 0x0100ull;
constexpr std::uint64_t kMapNodeArray = kMapArenaBase + 0x0200ull;
constexpr std::uint64_t kMapKeyHeap = kMapArenaBase + 0x1000ull;
constexpr std::uint64_t kMapKeySlot = 0x400ull;
constexpr std::uint64_t kMapProbeHeap = kMapArenaBase + 0x20000ull;
// `mov ecx, 0x48` in operator[]'s insert arm gives the node's stride.
constexpr std::uint64_t kMapNodeStride = 0x48ull;
constexpr std::size_t kMapMaxNodes = 32;
constexpr unsigned char kMapArenaFill = 0xCD;

// MSVC _Tree_node.
constexpr std::uint64_t kMapNodeLeft = 0x00;
constexpr std::uint64_t kMapNodeParent = 0x08;
constexpr std::uint64_t kMapNodeRight = 0x10;
constexpr std::uint64_t kMapNodeColor = 0x18;
constexpr std::uint64_t kMapNodeIsNil = 0x19;
constexpr std::uint64_t kMapNodeKey = 0x20;
constexpr std::uint64_t kMapNodeValue = 0x40;

// MSVC std::string.
constexpr std::uint64_t kMapStringSize = 0x10;
constexpr std::uint64_t kMapStringRes = 0x18;
constexpr std::uint64_t kMapStringSsoCapacity = 15;

// _Tidy_deallocate's own numbers.
constexpr std::uint64_t kMapOverAlignedThreshold = 0x1000;
constexpr std::uint64_t kMapOverAlignedExtra = 0x27;
constexpr std::uint64_t kMapOverAlignedLimit = 0x1F;

// Labels the fixture uses for the node column and the trace.
constexpr std::uint32_t kMapNoNode = 0xFF;
constexpr std::uint32_t kMapHeadIndex = 0xFE;
constexpr std::size_t kMapMaxTrace = 96;
// A walk longer than this cannot be a descent of a 32-node tree; the model
// stops and reports an anomaly rather than spinning.
constexpr std::size_t kMapMaxWalk = 4 * kMapMaxNodes + 8;

// The arena. `bytes[0]` is the byte living at kMapArenaBase.
struct MapArena {
    unsigned char* bytes;
    std::uint64_t span;
};

// The two image globals the body reads: the head node pointer at 0xB69500
// and the element count at 0xB69508.
struct MapRoot {
    std::uint64_t head;
    std::uint64_t size;
};

// One comparator call. `site` is 0 for find's descent, 1 for find's final
// equality test, 2 for operator[]'s descent and 3 for its final test;
// `order` is 1 when the probe is the comparator's first operand; `node` is
// the index of the other operand's node, kMapHeadIndex for the head node.
struct MapCompareEvent {
    std::uint32_t site;
    std::uint32_t order;
    std::uint32_t node;
    int sign;
};

// Everything the oracle freezes for one call.
struct MapLookupRecord {
    std::uint64_t returned;
    bool found;
    std::uint32_t node;             // kMapNoNode when no value was read
    std::uint32_t compares;
    MapCompareEvent trace[kMapMaxTrace];
    std::uint64_t delete_pointer;   // zero when operator delete did not run
    std::uint64_t delete_size;
    bool faulted;                   // _invalid_parameter_noinfo_noreturn
    std::uint64_t map_size_after;
    // Set when the model stepped outside the arena, walked further than any
    // tree could, overflowed the trace or reached operator[]'s insert arm.
    // The original does none of these, so the probe treats it as a failure.
    bool anomaly;
};

// The signed-char three-way std::string compare at 0x2E140.
int MapStringCompare(MapArena arena, std::uint64_t left, std::uint64_t right,
                     bool* anomaly);

MapLookupRecord LookupStringKeyedValue(MapArena arena, MapRoot* root,
                                       std::uint64_t key_object);

}  // namespace kirkware::utility_recovery
