// Original-byte replay test for the pathfinder state layer (payload RVAs
// 0x1A4D20 ClearGlobalState, 0x1A6DD0 ResetGlobalState, 0x197490
// ResetPathState). Vectors frozen by tools/path_state_oracle.py: each row
// seeds the payload image windows with a deterministic xorshift32 pattern
// (and valid empty container descriptors), runs the frozen body, and records
// every contiguous run of changed bytes. The replay seeds the same image,
// runs the ported function, and requires an identical diff — no missed
// writes, no stray writes.
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "gameplay-next/path_state.hpp"

using kirkware::gameplay::ClearGlobalState;
using kirkware::gameplay::PathStateEntity;
using kirkware::gameplay::ResetGlobalState;
using kirkware::gameplay::ResetPathState;

namespace {

int failures = 0;

constexpr std::uint32_t kImageSize = 0x1162000;
constexpr std::uint32_t kSentinelA = 0x40001000;
constexpr std::uint32_t kSentinelB = 0x40002000;
constexpr std::uint32_t kWindows[][2] = {
    {0xB69300, 0xB69D00},
    {0xB6B000, 0xB6B800},
    {0x6FA700, 0x6FAA00},
    {0x83C600, 0x83C700},
};

struct Row {
    std::string name;
    std::string body;
    int entity = 0;
    float origin[3] = {0.0f, 0.0f, 0.0f};
    std::uint32_t seed = 0;
    struct Run {
        std::uint32_t offset = 0;
        std::vector<std::uint8_t> bytes;
    };
    std::vector<Run> runs;
};

std::uint32_t SeedStep(std::uint32_t value) {
    value ^= value << 13;
    value ^= value >> 17;
    value ^= value << 5;
    return value;
}

std::vector<std::uint8_t> BuildSeed(const Row& row) {
    std::vector<std::uint8_t> image(kImageSize, 0);
    std::uint32_t state = row.seed;
    for (const auto& window : kWindows) {
        for (std::uint32_t offset = window[0]; offset < window[1];
             offset += 4) {
            state = SeedStep(state);
            std::memcpy(image.data() + offset, &state, 4);
        }
    }
    const std::uint32_t trees[2][2] = {{0xB69A00, kSentinelA},
                                       {0xB69A68, kSentinelB}};
    const std::uint64_t counts[2] = {5, 7};
    for (int i = 0; i < 2; ++i) {
        const std::uint64_t sentinel = trees[i][1];
        std::memcpy(image.data() + trees[i][0], &sentinel, 8);
        std::memcpy(image.data() + trees[i][0] + 8, &counts[i], 8);
    }
    const std::uint64_t zero = 0;
    std::memcpy(image.data() + 0xB69A90, &zero, 8);  // empty map count
    return image;
}

void OriginCb(void* user, float out[3]) {
    const Row* row = static_cast<const Row*>(user);
    out[0] = row->origin[0];
    out[1] = row->origin[1];
    out[2] = row->origin[2];
}

std::vector<std::string> Split(const std::string& line) {
    std::istringstream stream(line);
    std::vector<std::string> parts;
    std::string part;
    while (stream >> part) parts.push_back(part);
    return parts;
}

std::vector<std::uint8_t> Hex(const std::string& text) {
    std::vector<std::uint8_t> out;
    out.reserve(text.size() / 2);
    for (std::size_t i = 0; i + 1 < text.size(); i += 2) {
        out.push_back(static_cast<std::uint8_t>(
            std::strtoul(text.substr(i, 2).c_str(), nullptr, 16)));
    }
    return out;
}

}  // namespace

int main(int argc, char** argv) {
    const char* path = argc > 1 ? argv[1]
                                : "tests/payload/path_state_vectors.txt";
    std::ifstream file(path);
    if (!file) {
        std::printf("FAIL cannot open vectors\n");
        return 1;
    }

    std::vector<Row> rows;
    Row* current = nullptr;
    std::string line;
    while (std::getline(file, line)) {
        if (line.empty() || line[0] == '#') continue;
        std::vector<std::string> p = Split(line);
        if (p.empty()) continue;
        if (p[0] == "row") {
            rows.push_back(Row{});
            current = &rows.back();
            current->name = p[1];
        } else if (current == nullptr) {
            continue;
        } else if (p[0] == "body") {
            current->body = p[1];
        } else if (p[0] == "entity") {
            current->entity = std::atoi(p[1].c_str());
        } else if (p[0] == "origin") {
            current->origin[0] = std::strtof(p[1].c_str(), nullptr);
            current->origin[1] = std::strtof(p[2].c_str(), nullptr);
            current->origin[2] = std::strtof(p[3].c_str(), nullptr);
        } else if (p[0] == "seed") {
            current->seed = static_cast<std::uint32_t>(
                std::strtoul(p[1].c_str(), nullptr, 10));
        } else if (p[0] == "w") {
            Row::Run run;
            run.offset = static_cast<std::uint32_t>(
                std::strtoul(p[1].c_str(), nullptr, 16));
            run.bytes = Hex(p[2]);
            current->runs.push_back(run);
        }
    }

    for (const Row& row : rows) {
        std::vector<std::uint8_t> image = BuildSeed(row);
        const std::vector<std::uint8_t> before = image;
        if (row.body == "clear") {
            PathStateEntity entity;
            entity.present = row.entity != 0;
            entity.origin = row.entity != 0 ? &OriginCb : nullptr;
            entity.user = const_cast<Row*>(&row);
            ClearGlobalState(image.data(), row.entity != 0 ? &entity : nullptr);
        } else if (row.body == "reset_global") {
            ResetGlobalState(image.data());
        } else if (row.body == "reset_path") {
            ResetPathState(image.data());
        } else {
            std::printf("FAIL %s: unknown body %s\n", row.name.c_str(),
                        row.body.c_str());
            ++failures;
            continue;
        }

        std::vector<Row::Run> diffs;
        std::uint32_t offset = 0;
        while (offset < kImageSize) {
            if (image[offset] != before[offset]) {
                Row::Run run;
                run.offset = offset;
                while (offset < kImageSize && image[offset] != before[offset]) {
                    run.bytes.push_back(image[offset]);
                    ++offset;
                }
                diffs.push_back(run);
            } else {
                ++offset;
            }
        }

        if (diffs.size() != row.runs.size()) {
            std::printf("FAIL %s: %zu diff runs, want %zu\n", row.name.c_str(),
                        diffs.size(), row.runs.size());
            ++failures;
            continue;
        }
        for (std::size_t i = 0; i < diffs.size(); ++i) {
            const Row::Run& got = diffs[i];
            const Row::Run& want = row.runs[i];
            if (got.offset != want.offset || got.bytes != want.bytes) {
                std::printf("FAIL %s: run %zu at %x (want %x)\n",
                            row.name.c_str(), i, got.offset, want.offset);
                ++failures;
                break;
            }
        }
    }

    if (failures != 0) {
        std::printf("FAIL path state: %d mismatches\n", failures);
        return 1;
    }
    std::printf("PASS path state: %zu original-byte rows (clear global, "
                "reset global, reset path; exact changed-byte runs)\n",
                rows.size());
    return 0;
}
