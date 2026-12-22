#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

// Recovered memoising netvar offset lookup from the active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
//   0x6CB0   1067 B   LookupNetvarOffset
//
// 51 recorded callers reach 0x6CB0; every netvar accessor in the payload goes
// through it. It turns a (recv-table key, netvar name) pair into a byte offset
// and remembers the answer in one process-wide hash map, so the expensive
// resolver at 0x348FE0 runs once per distinct pair.
//
// Signature: (RCX) a source interface, (RDX) a NUL-terminated name. Returns
// the offset in RAX, zero when it cannot be produced.
//
// The body, in its exact order:
//
//   holder = source->vtable->slots[4](source)       ; call [vtable + 0x20]
//   recv   = holder->vtable->slots[2](holder)       ; call [vtable + 0x10]
//   key    = *(uint64_t *)(recv + 0x18)             ; full 64-bit load
//   if (key == 0 || name == nullptr) return 0
//   <one-time cache init, skipped once the guard at 0xB6BC04 is armed>
//   len    = strlen(name)
//   stored = std::string(name, len)                 ; 0xCA90, SSO up to 15
//   cache_mutex.lock_shared()                       ; [0x58F2E0]
//   key_hash  = fnv1a64 over the eight little-endian bytes of key,
//               least significant byte first
//   name_hash = fnv1a64 over stored.data(), stored.size() bytes
//   combined  = ((key_hash << 6) + 0x9E3779B97F4A7C15
//                + name_hash + (key_hash >> 2)) ^ key_hash
//   index     = combined & cache.mask               ; mask is 7
//   node      = first node of bucket[index], walked from
//               first = bucket_vector[2 * index + 1] along node->next (+0x08)
//               through last = bucket_vector[2 * index], that satisfies
//                   node->key (+0x10)  == key
//                && node->size (+0x28) == len
//                && (len == 0 || memcmp(stored, node->name (+0x18), len) == 0)
//   if (node != nullptr) {
//       result = node->value (+0x38)
//       cache_mutex.unlock_shared()
//   } else {
//       cache_mutex.unlock_shared()
//       result = ResolveNetvarOffset(name, key)     ; 0x348FE0, RDX then R8
//       if (result != 0) {
//           cache_mutex.lock()
//           emplace({key, stored}, result)          ; 0xE5D0, same bucket
//           cache_mutex.unlock()
//       }
//   }
//   destroy stored                                  ; frees when capacity > 15
//   return result
//
// The hash is FNV-1a (basis 0xCBF29CE484222325, prime 0x100000001B3) applied
// twice, then a boost-style combine whose *seed* is the key hash and whose
// *value* is the name hash. The two roles are not interchangeable: swapping
// them changes the result. The resolver receives the caller's own name pointer,
// not the stored copy's, and the key in its third register.
//
// The cache's one-time init at 0x6FDE..0x70D7 builds exactly eight buckets, a
// mask of 7, a bucket count of 8, a self-linked sentinel list node and a
// max_load_factor of 1.0f. kNetvarCacheBuckets and kNetvarCacheMask carry
// that; the init block itself is never replayed, and the oracle asserts it was
// never entered. With eight buckets and max_load_factor 1.0f a rehash needs
// more than eight live entries, which the frozen domain never reaches, so the
// rehash is left unmodelled.
//
// The oracle maps the real image at 0x10000000 and runs the whole body with
// the real std::string constructor (0xCA90), memcpy (0x56B4D0), memcmp
// (0x56BBF0) and unordered_map emplace (0xE5D0). The lock/unlock import
// thunks, operator new/delete and the obfuscated resolver at 0x348FE0 are
// harness boundaries, documented in tests/utility-recovery/p2_6cb0_oracle.py.
//
// tests/utility-recovery/verify_p2_6cb0.py compiles this model and the
// semantic mutants driven by KW_P2_6CB0_MUTANT.

namespace kirkware::utility_recovery {

// FNV-1a, as the body spells it out.
constexpr std::uint64_t kNetvarFnvOffsetBasis = 0xCBF29CE484222325ull;
constexpr std::uint64_t kNetvarFnvPrime = 0x100000001B3ull;
// The combine's additive constant, 2^64 / phi.
constexpr std::uint64_t kNetvarCombineSalt = 0x9E3779B97F4A7C15ull;

// Virtual slots the body calls: [vtable + 0x20] then [vtable + 0x10].
constexpr std::size_t kNetvarVTableSlots = 16;
constexpr std::size_t kNetvarSourceSlot = 4;
constexpr std::size_t kNetvarHolderSlot = 2;
// The key's offset inside the recv block, and the block's modelled span.
constexpr std::size_t kNetvarRecvBlockSize = 0x40;
constexpr std::size_t kNetvarRecvKeyOffset = 0x18;
// The one-time init's own numbers.
constexpr std::size_t kNetvarCacheBuckets = 8;
constexpr std::uint64_t kNetvarCacheMask = 7;
// std::string's small-buffer capacity, the body's `cmp ..., 0x0F` boundary.
constexpr std::size_t kNetvarStringSsoCapacity = 15;
// insert_bucket when nothing was inserted.
constexpr std::uint32_t kNetvarNoBucket = 0xFF;

struct NetvarRecvBlock {
    unsigned char bytes[kNetvarRecvBlockSize];
};

struct NetvarHolder;
struct NetvarSource;

using NetvarRecvFn = const NetvarRecvBlock* (*)(const NetvarHolder*);
using NetvarHolderFn = const NetvarHolder* (*)(const NetvarSource*);

struct NetvarHolderVTable {
    NetvarRecvFn slots[kNetvarVTableSlots];
};

struct NetvarHolder {
    const NetvarHolderVTable* vtable;
};

struct NetvarSourceVTable {
    NetvarHolderFn slots[kNetvarVTableSlots];
};

struct NetvarSource {
    const NetvarSourceVTable* vtable;
};

// One list node of the cache: key at +0x10, std::string at +0x18, value at
// +0x38, the whole node 0x40 bytes wide in the original.
struct NetvarCacheNode {
    std::uint64_t key;
    std::string name;
    std::uint64_t value;
};

struct NetvarCache {
    std::uint64_t mask;
    std::size_t size;
    // buckets[n] in first..last chain order, as the original walks them.
    std::vector<std::vector<NetvarCacheNode>> buckets;
};

// The state the one-time init block leaves behind.
NetvarCache MakeNetvarCache();

// 0x348FE0 stands outside this body: its result is an input.
using NetvarResolver = std::uint64_t (*)(const char* name, std::uint64_t key,
                                         void* context);

// Everything the oracle freezes for one call.
struct NetvarLookupRecord {
    std::uint32_t path;            // 0 guard, 1 cache hit, 2 cache miss
    std::uint64_t key_hash;
    std::uint64_t name_hash;
    std::uint64_t combined;
    std::uint64_t bucket_index;
    std::uint64_t stored_size;
    std::uint32_t slot_a;
    std::uint32_t slot_b;
    bool hit;
    bool resolved;
    bool inserted;
    std::uint32_t insert_bucket;
    std::uint64_t insert_key;
    std::uint64_t insert_value;
    bool insert_name_matches;
    std::uint64_t size_after;
    std::uint64_t returned;
    std::uint64_t resolve_key;
    bool resolve_name_original;
};

std::uint64_t NetvarKeyHash(std::uint64_t key);
std::uint64_t NetvarNameHash(const char* name, std::size_t size);
std::uint64_t NetvarCombineHash(std::uint64_t key_hash,
                                std::uint64_t name_hash);

NetvarLookupRecord LookupNetvarOffset(const NetvarSource* source,
                                      const char* name, NetvarCache* cache,
                                      NetvarResolver resolver, void* context);

}  // namespace kirkware::utility_recovery
