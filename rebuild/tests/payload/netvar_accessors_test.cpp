// Frozen-vector replay for the engine-netvar accessors (payload RVAs 0x7100,
// 0x77E0, 0x2F990).  Vectors are captured by
// tools/netvar_accessors_oracle.py from the original bodies under Unicorn.
//
// The fake entity is 0x800 bytes of 0xCC.  Each row seeds one dword (effects,
// team) or one 12-byte vector (velocity) at the row's netvar offset, runs the
// ported kernel with a scripted 0x6CB0 seam, and compares:
//   - the return value / pointer offset / out bytes,
//   - the lookup and entity-index seam call counts,
//   - the exact entity write runs (body), and for 0x7100 the caller
//     write-through (readback + final runs).
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "gameplay-next/netvar_accessors.hpp"

using kirkware::gameplay::GetEffectsPointer;
using kirkware::gameplay::GetTeamNumber;
using kirkware::gameplay::GetVelocityVector;
using kirkware::gameplay::NetvarAccessSeams;
using kirkware::gameplay::TeamAccessSeams;

namespace {

constexpr std::size_t kEntitySize = 0x800;
constexpr std::uint32_t kWriteBack = 0xA5A5A5A5;
constexpr std::uint32_t kMissingException = 0xC00000FD;

int failures = 0;

struct Row {
    std::string name;
    std::string fn;
    int entity = 1;
    int offset = 0;
    std::uint32_t value = 0;
    std::string vec;
    int index = 0;
    int cache = -1;
    int net = 1;
    std::string key;
    int lookups = 0;
    int indexcalls = 0;
    int fatal = 0;
    std::uint32_t exception = 0;
    int ptr = 0;
    int ret = 0;
    std::string body = "none";
    std::string readback;
    std::string final_runs = "none";
    std::string out;
};

bool ParseHex(const std::string& text, std::uint8_t* out, std::size_t size) {
    if (text.size() != size * 2) return false;
    for (std::size_t i = 0; i < size; ++i) {
        const auto nibble = [](char c) -> int {
            if (c >= '0' && c <= '9') return c - '0';
            if (c >= 'a' && c <= 'f') return c - 'a' + 10;
            if (c >= 'A' && c <= 'F') return c - 'A' + 10;
            return -1;
        };
        const int hi = nibble(text[i * 2]);
        const int lo = nibble(text[i * 2 + 1]);
        if (hi < 0 || lo < 0) return false;
        out[i] = static_cast<std::uint8_t>((hi << 4) | lo);
    }
    return true;
}

std::string Hex(const std::uint8_t* data, std::size_t size) {
    static constexpr char kHex[] = "0123456789abcdef";
    std::string text;
    text.reserve(size * 2);
    for (std::size_t i = 0; i < size; ++i) {
        text.push_back(kHex[data[i] >> 4]);
        text.push_back(kHex[data[i] & 0xF]);
    }
    return text;
}

std::vector<Row> LoadVectors(const char* path) {
    std::ifstream in(path);
    if (!in) {
        std::fprintf(stderr, "missing vectors %s\n", path);
        std::exit(2);
    }
    std::vector<Row> rows;
    Row* cur = nullptr;
    std::string line;
    while (std::getline(in, line)) {
        if (line.empty() || line[0] == '#') continue;
        std::istringstream ss(line);
        std::string key;
        ss >> key;
        if (key == "row") {
            rows.push_back(Row{});
            cur = &rows.back();
            ss >> cur->name;
        } else if (!cur) {
            continue;
        } else if (key == "fn") {
            ss >> cur->fn;
        } else if (key == "entity") {
            ss >> cur->entity;
        } else if (key == "offset") {
            ss >> cur->offset;
        } else if (key == "value") {
            std::string text;
            ss >> text;
            cur->value = static_cast<std::uint32_t>(
                std::strtoul(text.c_str(), nullptr, 16));
        } else if (key == "vec") {
            ss >> cur->vec;
        } else if (key == "index") {
            ss >> cur->index;
        } else if (key == "cache") {
            ss >> cur->cache;
        } else if (key == "net") {
            ss >> cur->net;
        } else if (key == "key") {
            ss >> cur->key;
        } else if (key == "lookups") {
            ss >> cur->lookups;
        } else if (key == "indexcalls") {
            ss >> cur->indexcalls;
        } else if (key == "fatal") {
            ss >> cur->fatal;
        } else if (key == "exception") {
            std::string text;
            ss >> text;
            cur->exception = static_cast<std::uint32_t>(
                std::strtoul(text.c_str(), nullptr, 16));
        } else if (key == "ptr") {
            ss >> cur->ptr;
        } else if (key == "ret") {
            ss >> cur->ret;
        } else if (key == "body") {
            ss >> cur->body;
        } else if (key == "readback") {
            ss >> cur->readback;
        } else if (key == "final") {
            ss >> cur->final_runs;
        } else if (key == "out") {
            ss >> cur->out;
        }
    }
    return rows;
}

std::string DiffRuns(const std::uint8_t* before, const std::uint8_t* after,
                     std::size_t size) {
    static constexpr char kHex[] = "0123456789abcdef";
    std::string text;
    std::size_t i = 0;
    while (i < size) {
        if (before[i] == after[i]) {
            ++i;
            continue;
        }
        std::size_t j = i;
        while (j < size && before[j] != after[j]) ++j;
        if (!text.empty()) text.push_back(',');
        char offset[32];
        std::snprintf(offset, sizeof(offset), "%zx:", i);
        text += offset;
        for (std::size_t k = i; k < j; ++k) {
            text.push_back(kHex[after[k] >> 4]);
            text.push_back(kHex[after[k] & 0xF]);
        }
        i = j;
    }
    return text.empty() ? "none" : text;
}

void Fail(const Row& row, const char* what, const std::string& got,
          const std::string& want) {
    ++failures;
    std::printf("FAIL %s %s got %s want %s\n", row.name.c_str(), what,
                got.c_str(), want.c_str());
}

template <typename T>
void FailNum(const Row& row, const char* what, T got, T want) {
    ++failures;
    std::printf("FAIL %s %s got %lld want %lld\n", row.name.c_str(), what,
                static_cast<long long>(got), static_cast<long long>(want));
}

struct Replay {
    const Row* row = nullptr;
    const void* expected_entity = nullptr;
    const void* expected_resource = nullptr;
    int lookups = 0;
    int index_calls = 0;
    int cached_calls = 0;
    bool entity_ok = true;
    bool resource_ok = true;
    bool missing = false;
    std::string missing_key;
    std::string requested_key;

    static Replay& Get(void* self) { return *static_cast<Replay*>(self); }

    static std::int32_t Lookup(void* entity, const char* name) {
        Replay& replay = *g_current;
        if (entity != replay.expected_entity) replay.entity_ok = false;
        ++replay.lookups;
        replay.requested_key = name ? name : "";
        return replay.row->offset;
    }

    static void Missing(void* entity, const char* name) {
        Replay& replay = *g_current;
        if (entity != replay.expected_entity) replay.entity_ok = false;
        replay.missing = true;
        replay.missing_key = name ? name : "";
    }

    static std::int32_t Index(void* entity) {
        Replay& replay = *g_current;
        if (entity != replay.expected_entity) replay.entity_ok = false;
        ++replay.index_calls;
        return replay.row->index;
    }

    static std::int32_t Cached(void* resource, std::int32_t index) {
        Replay& replay = *g_current;
        if (resource != replay.expected_resource) replay.resource_ok = false;
        ++replay.cached_calls;
        if (index < 0 || index >= 256) return -1;
        return index == replay.row->index ? replay.row->cache : -1;
    }

    static Replay* g_current;
};

Replay* Replay::g_current = nullptr;

void SeedEntity(const Row& row, std::uint8_t entity[kEntitySize]) {
    std::memset(entity, 0xCC, kEntitySize);
    if (row.offset == 0) return;
    if (row.fn == "effects" || row.fn == "team") {
        std::memcpy(entity + row.offset, &row.value, 4);
    } else if (row.fn == "velocity" && row.vec.size() == 24) {
        ParseHex(row.vec, entity + row.offset, 12);
    }
}

void CheckCounts(const Row& row, const Replay& replay) {
    if (!replay.entity_ok) {
        ++failures;
        std::printf("FAIL %s entity seam pointer mismatch\n", row.name.c_str());
    }
    if (!replay.resource_ok) {
        ++failures;
        std::printf("FAIL %s resource seam pointer mismatch\n",
                    row.name.c_str());
    }
    if (replay.lookups != row.lookups) {
        FailNum(row, "lookups", replay.lookups, row.lookups);
    }
    if (replay.index_calls != row.indexcalls) {
        FailNum(row, "indexcalls", replay.index_calls, row.indexcalls);
    }
    if (replay.lookups > 0 && replay.requested_key != row.key) {
        Fail(row, "key", replay.requested_key, row.key);
    }
}

void ReplayEffects(const Row& row) {
    std::uint8_t entity[kEntitySize];
    SeedEntity(row, entity);
    std::uint8_t before[kEntitySize];
    std::memcpy(before, entity, kEntitySize);

    Replay replay;
    replay.row = &row;
    replay.expected_entity = row.entity ? entity : nullptr;
    Replay::g_current = &replay;
    NetvarAccessSeams seams;
    seams.lookup_offset = &Replay::Lookup;
    seams.missing = &Replay::Missing;

    std::int32_t* pointer =
        GetEffectsPointer(seams, row.entity ? entity : nullptr);

    CheckCounts(row, replay);
    const int got_ptr =
        pointer ? static_cast<int>(reinterpret_cast<std::uint8_t*>(pointer) -
                                   entity)
                : -1;
    if (got_ptr != row.ptr) FailNum(row, "ptr", got_ptr, row.ptr);

    if (row.fatal) {
        if (!replay.missing) {
            ++failures;
            std::printf("FAIL %s missing seam not called\n", row.name.c_str());
        }
        if (replay.missing_key != row.key) {
            Fail(row, "missing_key", replay.missing_key, row.key);
        }
        if (row.exception != kMissingException) {
            FailNum(row, "exception", row.exception, kMissingException);
        }
        const std::string body = DiffRuns(before, entity, kEntitySize);
        if (body != row.body) Fail(row, "body", body, row.body);
        return;
    }

    const std::string body = DiffRuns(before, entity, kEntitySize);
    if (body != row.body) Fail(row, "body", body, row.body);
    if (!pointer) return;  // already reported by the ptr check

    const std::uint32_t* slot = reinterpret_cast<const std::uint32_t*>(pointer);
    if (*slot != row.value) FailNum(row, "read", *slot, row.value);
    std::uint32_t written = kWriteBack;
    std::memcpy(const_cast<std::int32_t*>(pointer), &written, 4);

    std::uint8_t after[kEntitySize];
    std::memcpy(after, entity, kEntitySize);
    const std::string readback = Hex(
        reinterpret_cast<const std::uint8_t*>(pointer), 4);
    if (readback != row.readback) {
        Fail(row, "readback", readback, row.readback);
    }
    const std::string final_runs = DiffRuns(before, after, kEntitySize);
    if (final_runs != row.final_runs) {
        Fail(row, "final", final_runs, row.final_runs);
    }
}

void ReplayVelocity(const Row& row) {
    std::uint8_t entity[kEntitySize];
    SeedEntity(row, entity);
    std::uint8_t before[kEntitySize];
    std::memcpy(before, entity, kEntitySize);

    std::uint8_t out[16];
    std::memset(out, 0xCC, sizeof(out));

    Replay replay;
    replay.row = &row;
    replay.expected_entity = row.entity ? entity : nullptr;
    Replay::g_current = &replay;
    NetvarAccessSeams seams;
    seams.lookup_offset = &Replay::Lookup;

    float* returned = GetVelocityVector(seams, entity,
                                        reinterpret_cast<float*>(out));

    CheckCounts(row, replay);
    const std::string out_hex = Hex(out, 12);
    if (out_hex != row.out) Fail(row, "out", out_hex, row.out);
    if (returned != reinterpret_cast<float*>(out)) {
        ++failures;
        std::printf("FAIL %s return pointer mismatch\n", row.name.c_str());
    }
    const std::string body = DiffRuns(before, entity, kEntitySize);
    if (body != row.body) Fail(row, "body", body, row.body);
}

void ReplayTeam(const Row& row) {
    std::uint8_t entity[kEntitySize];
    SeedEntity(row, entity);
    std::uint8_t before[kEntitySize];
    std::memcpy(before, entity, kEntitySize);

    std::int32_t cache[256];
    for (int& value : cache) value = -1;
    if (row.index >= 0 && row.index < 256) {
        cache[row.index] = row.cache;
    }

    Replay replay;
    replay.row = &row;
    replay.expected_entity = row.entity ? entity : nullptr;
    replay.expected_resource = cache;
    Replay::g_current = &replay;
    TeamAccessSeams seams;
    seams.lookup_offset = &Replay::Lookup;
    seams.entity_index = row.net ? &Replay::Index : nullptr;
    seams.cached_team = &Replay::Cached;
    seams.resource = cache;

    const std::int32_t got =
        GetTeamNumber(seams, row.entity ? entity : nullptr);

    CheckCounts(row, replay);
    if (got != row.ret) FailNum(row, "ret", got, row.ret);
    const std::string body = DiffRuns(before, entity, kEntitySize);
    if (body != row.body) Fail(row, "body", body, row.body);
}

}  // namespace

int main(int argc, char** argv) {
    const char* path = argc > 1 ? argv[1]
                                : "tests/payload/netvar_accessors_vectors.txt";
    const std::vector<Row> rows = LoadVectors(path);

    for (const Row& row : rows) {
        const int before_failures = failures;
        if (row.fn == "effects") {
            ReplayEffects(row);
        } else if (row.fn == "velocity") {
            ReplayVelocity(row);
        } else if (row.fn == "team") {
            ReplayTeam(row);
        } else {
            ++failures;
            std::printf("FAIL %s unknown fn %s\n", row.name.c_str(),
                        row.fn.c_str());
        }
        if (failures == before_failures) {
            std::printf("PASS %s\n", row.name.c_str());
        }
    }

    if (failures != 0) {
        std::printf("FAIL netvar accessors: %d mismatches over %zu rows\n",
                    failures, rows.size());
        return 1;
    }
    std::printf("PASS netvar accessors: %zu rows (effects/team/velocity)\n",
                rows.size());
    return 0;
}
