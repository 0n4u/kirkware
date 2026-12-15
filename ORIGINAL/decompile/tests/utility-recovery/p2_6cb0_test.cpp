// Replays the frozen original-byte vectors for the memoising netvar offset
// lookup at payload RVA 0x6CB0. Fixture path: argv[1].
//
// Each row carries the recv-table key, the name (null, h:<hex> or
// r:<byte>:<count>), the cache prefill scenario, the prefilled node's value
// and the resolver's result, then the nineteen frozen observations. The probe
// rebuilds the oracle's environment exactly: one source object whose vtable
// has sixteen distinct slots, one holder per source slot, a distinct 0x40-byte
// recv block per (source slot, holder slot) pair filled with
// 0xE000000000000000 | (i << 32) | (k << 16) | off at every eight-byte offset,
// and the vector's key written into block(4, 2) at +0x18. The cache is
// prefilled from the frozen bucket index with the fixture's own decoy rule, so
// a model that hashes to a different bucket looks in the wrong place.
//
// Every frozen column is compared, the resolver's arguments are checked
// against what the row says the original passed, and both the name buffer and
// all 256 recv blocks are compared byte for byte afterwards.
#include "p2_6cb0.hpp"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>
#include <utility>
#include <vector>

namespace {

using kirkware::utility_recovery::kNetvarCacheMask;
using kirkware::utility_recovery::kNetvarNoBucket;
using kirkware::utility_recovery::kNetvarRecvBlockSize;
using kirkware::utility_recovery::kNetvarRecvKeyOffset;
using kirkware::utility_recovery::kNetvarVTableSlots;
using kirkware::utility_recovery::LookupNetvarOffset;
using kirkware::utility_recovery::MakeNetvarCache;
using kirkware::utility_recovery::NetvarCache;
using kirkware::utility_recovery::NetvarCacheNode;
using kirkware::utility_recovery::NetvarHolder;
using kirkware::utility_recovery::NetvarHolderVTable;
using kirkware::utility_recovery::NetvarLookupRecord;
using kirkware::utility_recovery::NetvarRecvBlock;
using kirkware::utility_recovery::NetvarSource;
using kirkware::utility_recovery::NetvarSourceVTable;

struct Environment {
    NetvarRecvBlock blocks[kNetvarVTableSlots][kNetvarVTableSlots];
    NetvarHolderVTable holder_vtable;
    NetvarHolder holders[kNetvarVTableSlots];
    NetvarSourceVTable source_vtable;
    NetvarSource source;
};

Environment* g_environment = nullptr;

template <std::size_t Inner>
const NetvarRecvBlock* RecvSlot(const NetvarHolder* holder) {
    const std::size_t outer =
        static_cast<std::size_t>(holder - g_environment->holders);
    return &g_environment->blocks[outer][Inner];
}

template <std::size_t Outer>
const NetvarHolder* HolderSlot(const NetvarSource*) {
    return &g_environment->holders[Outer];
}

template <std::size_t... Indices>
void FillHolderVTable(NetvarHolderVTable* vtable,
                      std::index_sequence<Indices...>) {
    ((vtable->slots[Indices] = &RecvSlot<Indices>), ...);
}

template <std::size_t... Indices>
void FillSourceVTable(NetvarSourceVTable* vtable,
                      std::index_sequence<Indices...>) {
    ((vtable->slots[Indices] = &HolderSlot<Indices>), ...);
}

// block(i, k)[off] = 0xE000000000000000 | (i << 32) | (k << 16) | off
void FillBlock(NetvarRecvBlock* block, std::size_t outer, std::size_t inner) {
    for (std::size_t offset = 0; offset < kNetvarRecvBlockSize; offset += 8) {
        const std::uint64_t word =
            0xE000000000000000ull
            | (static_cast<std::uint64_t>(outer) << 32)
            | (static_cast<std::uint64_t>(inner) << 16)
            | static_cast<std::uint64_t>(offset);
        std::memcpy(block->bytes + offset, &word, sizeof word);
    }
}

void BuildEnvironment(Environment* environment) {
    for (std::size_t outer = 0; outer < kNetvarVTableSlots; ++outer) {
        for (std::size_t inner = 0; inner < kNetvarVTableSlots; ++inner) {
            FillBlock(&environment->blocks[outer][inner], outer, inner);
        }
    }
    FillHolderVTable(&environment->holder_vtable,
                     std::make_index_sequence<kNetvarVTableSlots>{});
    FillSourceVTable(&environment->source_vtable,
                     std::make_index_sequence<kNetvarVTableSlots>{});
    for (std::size_t outer = 0; outer < kNetvarVTableSlots; ++outer) {
        environment->holders[outer].vtable = &environment->holder_vtable;
    }
    environment->source.vtable = &environment->source_vtable;
}

struct ResolverContext {
    std::uint64_t value;
    const char* seen_name;
    std::uint64_t seen_key;
    int calls;
};

std::uint64_t Resolve(const char* name, std::uint64_t key, void* context) {
    auto* state = static_cast<ResolverContext*>(context);
    state->seen_name = name;
    state->seen_key = key;
    ++state->calls;
    return state->value;
}

bool ParseHex64(const std::string& text, std::uint64_t* value) {
    if (text.empty() || text[0] == '-' || text[0] == '+') {
        return false;
    }
    std::size_t used = 0;
    std::uint64_t parsed = 0;
    try {
        parsed = std::stoull(text, &used, 16);
    } catch (...) {
        return false;
    }
    if (used != text.size()) {
        return false;
    }
    *value = parsed;
    return true;
}

bool HexDigit(char character, unsigned* value) {
    if (character >= '0' && character <= '9') {
        *value = static_cast<unsigned>(character - '0');
        return true;
    }
    if (character >= 'a' && character <= 'f') {
        *value = static_cast<unsigned>(character - 'a') + 10u;
        return true;
    }
    return false;
}

// "null", "h:<hex>" or "r:<hexbyte>:<count>", matching the oracle.
bool DecodeName(const std::string& text, bool* present, std::string* name) {
    *present = true;
    name->clear();
    if (text == "null") {
        *present = false;
        return true;
    }
    if (text.rfind("h:", 0) == 0) {
        const std::string digits = text.substr(2);
        if (digits.size() % 2 != 0) {
            return false;
        }
        for (std::size_t index = 0; index < digits.size(); index += 2) {
            unsigned high = 0;
            unsigned low = 0;
            if (!HexDigit(digits[index], &high)
                || !HexDigit(digits[index + 1], &low)) {
                return false;
            }
            name->push_back(static_cast<char>((high << 4) | low));
        }
        return true;
    }
    if (text.rfind("r:", 0) == 0) {
        const std::size_t separator = text.find(':', 2);
        if (separator == std::string::npos) {
            return false;
        }
        std::uint64_t byte = 0;
        std::uint64_t count = 0;
        if (!ParseHex64(text.substr(2, separator - 2), &byte)) {
            return false;
        }
        try {
            count = std::stoull(text.substr(separator + 1), nullptr, 10);
        } catch (...) {
            return false;
        }
        name->assign(static_cast<std::size_t>(count),
                     static_cast<char>(byte & 0xFFu));
        return true;
    }
    return false;
}

std::string LongerName(const std::string& name) {
    return name + "Z";
}

bool FlippedName(const std::string& name, std::string* out) {
    if (name.empty()) {
        return false;
    }
    *out = name;
    (*out)[out->size() - 1] =
        static_cast<char>(static_cast<unsigned char>(name[name.size() - 1])
                          ^ 0x01u);
    return true;
}

// The oracle's prefill rule, verbatim.
void Prefill(NetvarCache* cache, const std::string& scenario,
             std::uint64_t index, std::uint64_t key, const std::string& name,
             std::uint64_t node_value) {
    if (scenario == "empty") {
        return;
    }
    if (scenario == "hit") {
        cache->buckets[static_cast<std::size_t>(index)].push_back(
            NetvarCacheNode{key, name, node_value});
        cache->size += 1;
        return;
    }
    if (scenario == "wrongbucket") {
        const std::uint64_t target = (index + 1) & kNetvarCacheMask;
        cache->buckets[static_cast<std::size_t>(target)].push_back(
            NetvarCacheNode{key, name, node_value});
        cache->size += 1;
        return;
    }
    auto& bucket = cache->buckets[static_cast<std::size_t>(index)];
    bucket.push_back(NetvarCacheNode{key ^ 0x8000000000000001ull, name,
                                     node_value ^ 0x0Full});
    bucket.push_back(NetvarCacheNode{key, LongerName(name),
                                     node_value ^ 0xF0ull});
    std::string flipped;
    if (FlippedName(name, &flipped)) {
        bucket.push_back(NetvarCacheNode{key, flipped,
                                         node_value ^ 0xC3ull});
    }
    cache->size = bucket.size();
    if (scenario == "hitchain") {
        bucket.push_back(NetvarCacheNode{key, name, node_value});
        cache->size = bucket.size();
        return;
    }
    if (scenario == "misschain") {
        return;
    }
    std::fprintf(stderr, "unknown scenario: %s\n", scenario.c_str());
    std::exit(2);
}

constexpr int kColumns = 19;

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: p2_6cb0_test <vectors.txt>\n");
        return 2;
    }
    std::ifstream input(argv[1]);
    if (!input) {
        std::fprintf(stderr, "cannot open %s\n", argv[1]);
        return 2;
    }

    static Environment environment;
    g_environment = &environment;
    BuildEnvironment(&environment);
    std::vector<unsigned char> pristine(
        reinterpret_cast<unsigned char*>(environment.blocks),
        reinterpret_cast<unsigned char*>(environment.blocks)
            + sizeof environment.blocks);

    std::string line;
    std::uint64_t row_number = 0;
    std::uint64_t checked = 0;
    std::uint64_t mismatches = 0;

    while (std::getline(input, line)) {
        if (line.empty() || line[0] == '#') {
            continue;
        }
        ++row_number;
        const std::size_t bar = line.find('|');
        if (bar == std::string::npos) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        std::istringstream head(line.substr(0, bar));
        std::istringstream tail(line.substr(bar + 1));
        std::string key_text;
        std::string name_text;
        std::string scenario;
        std::string node_value_text;
        std::string resolve_value_text;
        if (!(head >> key_text >> name_text >> scenario >> node_value_text
                   >> resolve_value_text)) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        std::uint64_t frozen[kColumns];
        for (int index = 0; index < kColumns; ++index) {
            std::string text;
            if (!(tail >> text) || !ParseHex64(text, &frozen[index])) {
                std::fprintf(stderr, "malformed row: %s\n", line.c_str());
                return 2;
            }
        }
        std::uint64_t key = 0;
        std::uint64_t node_value = 0;
        std::uint64_t resolve_value = 0;
        bool present = false;
        std::string name;
        if (!ParseHex64(key_text, &key)
            || !ParseHex64(node_value_text, &node_value)
            || !ParseHex64(resolve_value_text, &resolve_value)
            || !DecodeName(name_text, &present, &name)) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }

        NetvarLookupRecord expected{};
        expected.path = static_cast<std::uint32_t>(frozen[0]);
        expected.key_hash = frozen[1];
        expected.name_hash = frozen[2];
        expected.combined = frozen[3];
        expected.bucket_index = frozen[4];
        expected.stored_size = frozen[5];
        expected.slot_a = static_cast<std::uint32_t>(frozen[6]);
        expected.slot_b = static_cast<std::uint32_t>(frozen[7]);
        expected.hit = frozen[8] != 0;
        expected.resolved = frozen[9] != 0;
        expected.inserted = frozen[10] != 0;
        expected.insert_bucket = static_cast<std::uint32_t>(frozen[11]);
        expected.insert_key = frozen[12];
        expected.insert_value = frozen[13];
        expected.insert_name_matches = frozen[14] != 0;
        expected.size_after = frozen[15];
        expected.returned = frozen[16];
        expected.resolve_key = frozen[17];
        expected.resolve_name_original = frozen[18] != 0;

        std::memcpy(environment.blocks[4][2].bytes + kNetvarRecvKeyOffset,
                    &key, sizeof key);

        NetvarCache cache = MakeNetvarCache();
        if (expected.path != 0) {
            Prefill(&cache, scenario, expected.bucket_index, key, name,
                    node_value);
        }
        const std::size_t size_before = cache.size;

        // The name lives in its own buffer with 0xCD guards either side.
        std::vector<unsigned char> buffer(name.size() + 0x201, 0xCD);
        char* name_pointer = nullptr;
        if (present) {
            name_pointer = reinterpret_cast<char*>(buffer.data()) + 0x100;
            std::memcpy(name_pointer, name.data(), name.size());
            name_pointer[name.size()] = '\0';
        }
        std::vector<unsigned char> buffer_copy = buffer;

        ResolverContext state{resolve_value, nullptr, 0, 0};
        const NetvarLookupRecord actual = LookupNetvarOffset(
            &environment.source, name_pointer, &cache, &Resolve, &state);

        bool bad = false;
        const struct {
            const char* name;
            std::uint64_t want;
            std::uint64_t got;
        } fields[kColumns] = {
            {"path", expected.path, actual.path},
            {"key_hash", expected.key_hash, actual.key_hash},
            {"name_hash", expected.name_hash, actual.name_hash},
            {"combined", expected.combined, actual.combined},
            {"bucket_index", expected.bucket_index, actual.bucket_index},
            {"stored_size", expected.stored_size, actual.stored_size},
            {"slot_a", expected.slot_a, actual.slot_a},
            {"slot_b", expected.slot_b, actual.slot_b},
            {"hit", expected.hit, actual.hit},
            {"resolved", expected.resolved, actual.resolved},
            {"inserted", expected.inserted, actual.inserted},
            {"insert_bucket", expected.insert_bucket, actual.insert_bucket},
            {"insert_key", expected.insert_key, actual.insert_key},
            {"insert_value", expected.insert_value, actual.insert_value},
            {"insert_name_matches", expected.insert_name_matches,
             actual.insert_name_matches},
            {"size_after", expected.size_after, actual.size_after},
            {"returned", expected.returned, actual.returned},
            {"resolve_key", expected.resolve_key, actual.resolve_key},
            {"resolve_name_original", expected.resolve_name_original,
             actual.resolve_name_original},
        };
        for (const auto& field : fields) {
            if (field.want != field.got) {
                if (mismatches < 8) {
                    std::fprintf(stderr,
                                 "mismatch row=%llu %s got=%llx want=%llx\n",
                                 static_cast<unsigned long long>(row_number),
                                 field.name,
                                 static_cast<unsigned long long>(field.got),
                                 static_cast<unsigned long long>(field.want));
                }
                bad = true;
            }
        }

        // The resolver ran exactly when the row says the original ran it,
        // on the pointer and key the row froze.
        const int want_calls = expected.resolved ? 1 : 0;
        if (state.calls != want_calls) {
            if (mismatches < 8) {
                std::fprintf(stderr,
                             "mismatch row=%llu resolver_calls got=%d "
                             "want=%d\n",
                             static_cast<unsigned long long>(row_number),
                             state.calls, want_calls);
            }
            bad = true;
        }
        if (want_calls != 0) {
            const bool original = state.seen_name == name_pointer;
            if (original != expected.resolve_name_original
                || state.seen_key != expected.resolve_key) {
                if (mismatches < 8) {
                    std::fprintf(stderr,
                                 "mismatch row=%llu resolver_arguments\n",
                                 static_cast<unsigned long long>(row_number));
                }
                bad = true;
            }
        }

        // The cache grew by the frozen amount and nowhere else.
        if (cache.size != expected.size_after
            || cache.size != size_before + (expected.inserted ? 1u : 0u)) {
            if (mismatches < 8) {
                std::fprintf(stderr, "mismatch row=%llu cache_size\n",
                             static_cast<unsigned long long>(row_number));
            }
            bad = true;
        }
        if (expected.inserted) {
            const auto& bucket =
                cache.buckets[static_cast<std::size_t>(
                    expected.insert_bucket)];
            if (bucket.empty() || bucket.back().key != expected.insert_key
                || bucket.back().value != expected.insert_value
                || (bucket.back().name == name) != expected.insert_name_matches) {
                if (mismatches < 8) {
                    std::fprintf(stderr, "mismatch row=%llu inserted_node\n",
                                 static_cast<unsigned long long>(row_number));
                }
                bad = true;
            }
        }

        // The name buffer, its guards and every recv block are read-only.
        if (buffer != buffer_copy) {
            if (mismatches < 8) {
                std::fprintf(stderr, "mismatch row=%llu name_buffer\n",
                             static_cast<unsigned long long>(row_number));
            }
            bad = true;
        }
        std::memcpy(environment.blocks[4][2].bytes + kNetvarRecvKeyOffset,
                    pristine.data()
                        + (4 * kNetvarVTableSlots + 2) * kNetvarRecvBlockSize
                        + kNetvarRecvKeyOffset,
                    sizeof key);
        if (std::memcmp(environment.blocks, pristine.data(),
                        pristine.size()) != 0) {
            if (mismatches < 8) {
                std::fprintf(stderr, "mismatch row=%llu recv_blocks\n",
                             static_cast<unsigned long long>(row_number));
            }
            bad = true;
        }

        ++checked;
        if (bad) {
            ++mismatches;
        }
    }

    if (checked == 0) {
        std::fprintf(stderr, "no vectors read from %s\n", argv[1]);
        return 2;
    }
    if (mismatches != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu vectors mismatched\n",
                     static_cast<unsigned long long>(mismatches),
                     static_cast<unsigned long long>(checked));
        return 1;
    }
    if (kNetvarNoBucket != 0xFFu) {
        std::fprintf(stderr, "unexpected no-bucket marker\n");
        return 2;
    }
    std::printf("p2_6cb0 probe: %llu vectors checked\n",
                static_cast<unsigned long long>(checked));
    return 0;
}
