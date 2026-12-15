// Original-byte replay test for AdvancePathCursor (payload RVA 0x192AB0).
// Vectors frozen by tools/path_cursor_oracle.py: each row seeds a 416-byte
// node array, the visit bitmap, the cursor, the max cursor and the two state
// flags, then records the return byte and the resulting cursor/flags. The
// replay runs the ported kernel over the same seeds and compares all four.
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "gameplay-next/path_cursor.hpp"

using kirkware::gameplay::AdvancePathCursor;
using kirkware::gameplay::path_cursor_rva::kCursor;
using kirkware::gameplay::path_cursor_rva::kFlagActive;
using kirkware::gameplay::path_cursor_rva::kFlagAdvance;
using kirkware::gameplay::path_cursor_rva::kMaxCursor;
using kirkware::gameplay::path_cursor_rva::kNodeBegin;
using kirkware::gameplay::path_cursor_rva::kNodeEnd;
using kirkware::gameplay::path_cursor_rva::kVisitMask;

namespace {

int failures = 0;

constexpr std::uint32_t kImageSize = 0xB6B800;
constexpr std::uint32_t kStride = 416;

struct Node {
    std::int32_t type = 0;
    std::int32_t id = 0;
    std::int32_t next = 0;
};

struct Row {
    std::string name;
    std::int32_t cursor = 0;
    std::int32_t max_cursor = 0;
    int flag_adv = 0;
    int flag_act = 0;
    std::vector<std::uint32_t> mask;
    std::vector<Node> nodes;
    int ret = 0;
    std::int32_t out_cursor = 0;
    int out_adv = 0;
    int out_act = 0;
};

std::vector<std::string> Split(const std::string& line) {
    std::istringstream stream(line);
    std::vector<std::string> parts;
    std::string part;
    while (stream >> part) parts.push_back(part);
    return parts;
}

void Put32(std::vector<std::uint8_t>& image, std::uint32_t rva,
           std::uint32_t value) {
    std::memcpy(image.data() + rva, &value, 4);
}

void Put64(std::vector<std::uint8_t>& image, std::uint32_t rva,
           std::uint64_t value) {
    std::memcpy(image.data() + rva, &value, 8);
}

void Fail(const Row& row, const char* what, long got, long want) {
    std::printf("FAIL %s: %s got %ld want %ld\n", row.name.c_str(), what, got,
                want);
    ++failures;
}

}  // namespace

int main(int argc, char** argv) {
    const char* path = argc > 1 ? argv[1]
                                : "tests/payload/path_cursor_vectors.txt";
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
        } else if (p[0] == "cursor") {
            current->cursor = std::atoi(p[1].c_str());
        } else if (p[0] == "max") {
            current->max_cursor = std::atoi(p[1].c_str());
        } else if (p[0] == "flag_adv") {
            current->flag_adv = std::atoi(p[1].c_str());
        } else if (p[0] == "flag_act") {
            current->flag_act = std::atoi(p[1].c_str());
        } else if (p[0] == "mask") {
            for (std::size_t i = 1; i < p.size(); ++i) {
                current->mask.push_back(static_cast<std::uint32_t>(
                    std::strtoul(p[i].c_str(), nullptr, 0)));
            }
        } else if (p[0] == "node") {
            Node node;
            node.type = std::atoi(p[1].c_str());
            node.id = std::atoi(p[2].c_str());
            node.next = std::atoi(p[3].c_str());
            current->nodes.push_back(node);
        } else if (p[0] == "ret") {
            current->ret = std::atoi(p[1].c_str());
        } else if (p[0] == "outcursor") {
            current->out_cursor = std::atoi(p[1].c_str());
        } else if (p[0] == "outadv") {
            current->out_adv = std::atoi(p[1].c_str());
        } else if (p[0] == "outact") {
            current->out_act = std::atoi(p[1].c_str());
        }
    }

    for (const Row& row : rows) {
        std::vector<std::uint8_t> image(kImageSize, 0);
        std::vector<std::uint8_t> nodes(kStride * (row.nodes.size() + 1), 0);
        for (std::size_t i = 0; i < row.nodes.size(); ++i) {
            std::uint8_t* base = nodes.data() + kStride * i;
            std::memcpy(base + 0, &row.nodes[i].type, 4);
            std::memcpy(base + 0x110, &row.nodes[i].next, 4);
            std::memcpy(base + 0x14C, &row.nodes[i].id, 4);
        }
        std::vector<std::uint32_t> mask(row.mask.size() + 2, 0);
        for (std::size_t i = 0; i < row.mask.size(); ++i) {
            mask[i] = row.mask[i];
        }
        Put64(image, kNodeBegin,
              reinterpret_cast<std::uint64_t>(nodes.data()));
        Put64(image, kNodeEnd,
              reinterpret_cast<std::uint64_t>(nodes.data() + kStride *
                                              row.nodes.size()));
        Put64(image, kVisitMask,
              reinterpret_cast<std::uint64_t>(mask.data()));
        Put32(image, kCursor, static_cast<std::uint32_t>(row.cursor));
        Put32(image, kMaxCursor,
              static_cast<std::uint32_t>(row.max_cursor));
        image[kFlagAdvance] = static_cast<std::uint8_t>(row.flag_adv);
        image[kFlagActive] = static_cast<std::uint8_t>(row.flag_act);

        const bool ret = AdvancePathCursor(image.data());
        std::int32_t cursor = 0;
        std::memcpy(&cursor, image.data() + kCursor, 4);

        if (static_cast<int>(ret) != row.ret) {
            Fail(row, "ret", ret ? 1 : 0, row.ret);
        }
        if (cursor != row.out_cursor) {
            Fail(row, "cursor", cursor, row.out_cursor);
        }
        if (image[kFlagAdvance] != row.out_adv) {
            Fail(row, "flag_adv", image[kFlagAdvance], row.out_adv);
        }
        if (image[kFlagActive] != row.out_act) {
            Fail(row, "flag_act", image[kFlagActive], row.out_act);
        }
    }

    if (failures != 0) {
        std::printf("FAIL path cursor: %d mismatches\n", failures);
        return 1;
    }
    std::printf("PASS path cursor: %zu original-byte rows (jump/skip/visit/"
                "flag branches)\n", rows.size());
    return 0;
}
