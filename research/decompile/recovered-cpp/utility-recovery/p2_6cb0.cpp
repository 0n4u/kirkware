#include "p2_6cb0.hpp"

#include <cstring>

// KW_P2_6CB0_MUTANT selects a deliberately wrong variant for the mutation
// probes driven by tests/utility-recovery/verify_p2_6cb0.py. Zero is the
// recovered behaviour.
#ifndef KW_P2_6CB0_MUTANT
#define KW_P2_6CB0_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

constexpr std::uint64_t FnvPrime() {
#if KW_P2_6CB0_MUTANT == 1
    // Mutant: the FNV prime is two high.
    return kNetvarFnvPrime + 2u;
#else
    return kNetvarFnvPrime;
#endif
}

constexpr std::uint64_t FnvBasis() {
#if KW_P2_6CB0_MUTANT == 2
    // Mutant: the FNV offset basis is one high.
    return kNetvarFnvOffsetBasis + 1u;
#else
    return kNetvarFnvOffsetBasis;
#endif
}

// FNV-1a over a seeded hash: xor the byte in, then multiply.
std::uint64_t HashBytes(std::uint64_t hash, const unsigned char* data,
                        std::size_t count, bool fnv1) noexcept {
    for (std::size_t index = 0; index < count; ++index) {
        if (fnv1) {
            // Mutant form: multiply first, then xor (FNV-1, not FNV-1a).
            hash = (hash * FnvPrime()) ^ data[index];
        } else {
            hash = (hash ^ data[index]) * FnvPrime();
        }
    }
    return hash;
}

std::uint64_t NameHashSeeded(const char* name, std::size_t size,
                             std::uint64_t seed) noexcept {
    std::size_t count = size;
#if KW_P2_6CB0_MUTANT == 18
    // Mutant: the terminating NUL is hashed as well.
    count = size + 1u;
#endif
    bool fnv1 = false;
#if KW_P2_6CB0_MUTANT == 7
    // Mutant: the name is hashed with FNV-1 instead of FNV-1a.
    fnv1 = true;
#endif
    return HashBytes(seed, reinterpret_cast<const unsigned char*>(name),
                     count, fnv1);
}

std::uint64_t LoadKey(const NetvarRecvBlock* recv) noexcept {
    std::size_t offset = kNetvarRecvKeyOffset;
#if KW_P2_6CB0_MUTANT == 26
    // Mutant: the key is read one qword past the recorded field.
    offset = kNetvarRecvKeyOffset + 8u;
#elif KW_P2_6CB0_MUTANT == 27
    // Mutant: the key is read one qword before the recorded field.
    offset = kNetvarRecvKeyOffset - 8u;
#endif
#if KW_P2_6CB0_MUTANT == 28
    // Mutant: the key is loaded as a zero-extended dword.
    std::uint32_t narrow = 0;
    std::memcpy(&narrow, recv->bytes + offset, sizeof narrow);
    return narrow;
#elif KW_P2_6CB0_MUTANT == 29
    // Mutant: the key is loaded as a sign-extended dword.
    std::uint32_t narrow = 0;
    std::memcpy(&narrow, recv->bytes + offset, sizeof narrow);
    return static_cast<std::uint64_t>(
        static_cast<std::int64_t>(static_cast<std::int32_t>(narrow)));
#else
    std::uint64_t wide = 0;
    std::memcpy(&wide, recv->bytes + offset, sizeof wide);
    return wide;
#endif
}

bool Matches(const NetvarCacheNode& node, std::uint64_t key,
             const char* name, std::size_t size) noexcept {
#if KW_P2_6CB0_MUTANT != 20
    if (node.key != key) {
        return false;
    }
#else
    // Mutant: the node's key takes no part in the comparison.
    (void)key;
#endif
    std::size_t compare_size = size;
#if KW_P2_6CB0_MUTANT == 19
    // Mutant: the compared length includes the terminating NUL.
    compare_size = size + 1u;
#endif
#if KW_P2_6CB0_MUTANT != 21
    if (node.name.size() != compare_size) {
        return false;
    }
#endif
    std::size_t length = compare_size;
#if KW_P2_6CB0_MUTANT == 22
    // Mutant: the bytes are never compared, only the key and the length.
    length = 0;
#elif KW_P2_6CB0_MUTANT == 23
    // Mutant: the comparison stops one byte short.
    length = compare_size != 0 ? compare_size - 1u : 0u;
#endif
    if (length == 0) {
        return true;
    }
    if (node.name.size() < length) {
        return false;
    }
    return std::memcmp(name, node.name.data(), length) == 0;
}

std::uint64_t BucketIndex([[maybe_unused]] std::uint64_t combined,
                          [[maybe_unused]] std::uint64_t key_hash,
                          std::uint64_t mask) noexcept {
#if KW_P2_6CB0_MUTANT == 16
    // Mutant: the index is taken one bit up the combined hash.
    return (combined >> 1) & mask;
#elif KW_P2_6CB0_MUTANT == 17
    // Mutant: the index is taken from the key hash alone.
    return key_hash & mask;
#else
    return combined & mask;
#endif
}

}  // namespace

std::uint64_t NetvarKeyHash(std::uint64_t key) {
    unsigned char bytes[8];
    for (std::size_t index = 0; index < 8; ++index) {
#if KW_P2_6CB0_MUTANT == 3
        // Mutant: the key's bytes are consumed most significant first.
        const std::size_t shift = 56u - index * 8u;
#else
        const std::size_t shift = index * 8u;
#endif
        bytes[index] = static_cast<unsigned char>((key >> shift) & 0xFFu);
    }
    std::size_t count = 8;
#if KW_P2_6CB0_MUTANT == 4
    // Mutant: only the key's low dword is hashed.
    count = 4;
#elif KW_P2_6CB0_MUTANT == 5
    // Mutant: the key's last byte is dropped.
    count = 7;
#endif
    bool fnv1 = false;
#if KW_P2_6CB0_MUTANT == 6
    // Mutant: the key is hashed with FNV-1 instead of FNV-1a.
    fnv1 = true;
#endif
    return HashBytes(FnvBasis(), bytes, count, fnv1);
}

std::uint64_t NetvarNameHash(const char* name, std::size_t size) {
    return NameHashSeeded(name, size, FnvBasis());
}

std::uint64_t NetvarCombineHash(std::uint64_t key_hash,
                                std::uint64_t name_hash) {
    std::uint64_t seed = key_hash;
    std::uint64_t value = name_hash;
#if KW_P2_6CB0_MUTANT == 13
    // Mutant: the pair's two halves swap roles, the name hash becoming the
    // seed that is shifted and finally xored back in.
    seed = name_hash;
    value = key_hash;
#endif
    unsigned left = 6;
    unsigned right = 2;
#if KW_P2_6CB0_MUTANT == 9
    // Mutant: the seed is shifted up by five.
    left = 5;
#endif
#if KW_P2_6CB0_MUTANT == 10
    // Mutant: the seed is shifted down by three.
    right = 3;
#endif
    std::uint64_t salt = kNetvarCombineSalt;
#if KW_P2_6CB0_MUTANT == 11
    // Mutant: the additive constant is one high.
    salt = kNetvarCombineSalt + 1u;
#elif KW_P2_6CB0_MUTANT == 15
    // Mutant: the additive constant is dropped.
    salt = 0;
#endif
    std::uint64_t sum = (seed << left) + salt + value;
#if KW_P2_6CB0_MUTANT == 14
    // Mutant: the shifted-down term is dropped.
    (void)right;
#else
    sum += seed >> right;
#endif
#if KW_P2_6CB0_MUTANT == 12
    // Mutant: the seed is folded back in with an addition, not an xor.
    return sum + seed;
#else
    return sum ^ seed;
#endif
}

NetvarCache MakeNetvarCache() {
    NetvarCache cache;
    cache.mask = kNetvarCacheMask;
    cache.size = 0;
    cache.buckets.resize(kNetvarCacheBuckets);
    return cache;
}

NetvarLookupRecord LookupNetvarOffset(const NetvarSource* source,
                                      const char* name, NetvarCache* cache,
                                      NetvarResolver resolver,
                                      void* context) {
    NetvarLookupRecord record{};
    record.insert_bucket = kNetvarNoBucket;
    record.insert_name_matches = true;
    record.resolve_name_original = true;

    std::size_t source_slot = kNetvarSourceSlot;
    std::size_t holder_slot = kNetvarHolderSlot;
#if KW_P2_6CB0_MUTANT == 30
    // Mutant: the source's next vtable slot is called.
    source_slot = kNetvarSourceSlot + 1u;
#endif
#if KW_P2_6CB0_MUTANT == 31
    // Mutant: the holder's next vtable slot is called.
    holder_slot = kNetvarHolderSlot + 1u;
#endif
    record.slot_a = static_cast<std::uint32_t>(source_slot);
    record.slot_b = static_cast<std::uint32_t>(holder_slot);

    const NetvarHolder* holder = source->vtable->slots[source_slot](source);
    const NetvarRecvBlock* recv = holder->vtable->slots[holder_slot](holder);
    const std::uint64_t key = LoadKey(recv);

    record.size_after = cache->size;

#if KW_P2_6CB0_MUTANT == 24
    // Mutant: a zero key is no longer rejected.
    const bool absent = name == nullptr;
#elif KW_P2_6CB0_MUTANT == 25
    // Mutant: an empty name is treated as no name at all.
    const bool absent =
        key == 0 || name == nullptr || *name == '\0';
#else
    const bool absent = key == 0 || name == nullptr;
#endif
    if (absent) {
        record.path = 0;
        record.returned = 0;
        return record;
    }

    const std::size_t size = std::strlen(name);
    const std::string stored(name, size);
    record.stored_size = size;

    const std::uint64_t key_hash = NetvarKeyHash(key);
#if KW_P2_6CB0_MUTANT == 8
    // Mutant: the name hash continues from the key hash instead of starting
    // from the FNV offset basis.
    const std::uint64_t name_hash =
        NameHashSeeded(stored.data(), size, key_hash);
#else
    const std::uint64_t name_hash =
        NameHashSeeded(stored.data(), size, FnvBasis());
#endif
    const std::uint64_t combined = NetvarCombineHash(key_hash, name_hash);
    const std::uint64_t index = BucketIndex(combined, key_hash, cache->mask);

    record.key_hash = key_hash;
    record.name_hash = name_hash;
    record.combined = combined;
    record.bucket_index = index;

    auto& bucket = cache->buckets[static_cast<std::size_t>(index)];
    const NetvarCacheNode* found = nullptr;
    for (const NetvarCacheNode& node : bucket) {
        if (Matches(node, key, stored.data(), size)) {
            found = &node;
            break;
        }
    }

    bool hit = found != nullptr;
#if KW_P2_6CB0_MUTANT == 36
    // Mutant: a cached entry no longer short-circuits the resolver.
    hit = false;
#endif

    if (hit) {
        record.path = 1;
        record.hit = true;
#if KW_P2_6CB0_MUTANT == 35
        // Mutant: the node's key is returned instead of its value.
        record.returned = found->key;
#else
        record.returned = found->value;
#endif
        record.size_after = cache->size;
        return record;
    }

    record.path = 2;
    record.resolved = true;

    const char* passed = name;
#if KW_P2_6CB0_MUTANT == 38
    // Mutant: the resolver is handed the stored copy, not the caller's
    // pointer.
    passed = stored.c_str();
#endif
    record.resolve_name_original = passed == name;

    std::uint64_t resolve_key = key;
#if KW_P2_6CB0_MUTANT == 37
    // Mutant: the resolver is handed the key's hash, not the key.
    resolve_key = key_hash;
#endif
    record.resolve_key = resolve_key;

    const std::uint64_t value = resolver(passed, resolve_key, context);
    record.returned = value;

    bool insert = value != 0;
#if KW_P2_6CB0_MUTANT == 32
    // Mutant: a zero result is cached too.
    insert = true;
#endif
    if (insert) {
        std::uint64_t target = index;
#if KW_P2_6CB0_MUTANT == 33
        // Mutant: the entry lands in the next bucket.
        target = (index + 1) & cache->mask;
#endif
        std::uint64_t stored_value = value;
#if KW_P2_6CB0_MUTANT == 34
        // Mutant: the cached offset is one past the resolved one.
        stored_value = value + 1u;
#endif
        auto& destination = cache->buckets[static_cast<std::size_t>(target)];
        destination.push_back(NetvarCacheNode{key, stored, stored_value});
        cache->size += 1;
        record.inserted = true;
        record.insert_bucket = static_cast<std::uint32_t>(target);
        record.insert_key = destination.back().key;
        record.insert_value = destination.back().value;
        record.insert_name_matches =
            destination.back().name == std::string(name, size);
    }

    record.size_after = cache->size;
    return record;
}

}  // namespace kirkware::utility_recovery
