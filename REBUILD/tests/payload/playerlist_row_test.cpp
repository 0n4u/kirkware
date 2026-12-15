// Original-byte replay test for ResolvePlayerListRowColor (payload RVA
// 0x289950). Vectors frozen by tools/playerlist_row_oracle.py: each row
// scripts the six row flags, the staff config toggle and the four config
// colours, and records the text/outline DWORD pair the original produced.
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "gameplay-next/playerlist_row.hpp"

using kirkware::gameplay::PlayerListRowInput;
using kirkware::gameplay::PlayerListRowOutput;
using kirkware::gameplay::ResolvePlayerListRowColor;

namespace {

int failures = 0;

struct Row {
    std::string name;
    PlayerListRowInput in;
    std::uint32_t text = 0;
    std::uint32_t outline = 0;
};

std::vector<std::string> Split(const std::string& line) {
    std::istringstream stream(line);
    std::vector<std::string> parts;
    std::string part;
    while (stream >> part) parts.push_back(part);
    return parts;
}

void Expect(bool ok, const Row& row, const char* what, std::uint32_t got,
            std::uint32_t want) {
    if (!ok) {
        std::printf("FAIL %s: %s %08X != %08X\n", row.name.c_str(), what,
                    got, want);
        ++failures;
    }
}

}  // namespace

int main(int argc, char** argv) {
    const char* path = argc > 1 ? argv[1]
                                : "tests/payload/playerlist_row_vectors.txt";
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
            continue;
        }
        if (current == nullptr) continue;
        if (p[0] == "flags") {
            current->in.self_row = std::atoi(p[1].c_str()) != 0;
            current->in.secretservice = std::atoi(p[2].c_str()) != 0;
            current->in.staff_flag = std::atoi(p[3].c_str()) != 0;
            current->in.friend_row = std::atoi(p[4].c_str()) != 0;
            current->in.priority_row = std::atoi(p[5].c_str()) != 0;
            current->in.marked = std::atoi(p[6].c_str()) != 0;
        } else if (p[0] == "cfg_staff") {
            current->in.cfg_highlight_staff = std::atoi(p[1].c_str()) != 0;
        } else if (p[0] == "color") {
            const std::string key = p[1];
            const float r = std::strtof(p[2].c_str(), nullptr);
            const float g = std::strtof(p[3].c_str(), nullptr);
            const float b = std::strtof(p[4].c_str(), nullptr);
            if (key == "playerlist_secretservice_color") {
                current->in.secretservice_color = {r, g, b};
            } else if (key == "playerlist_highlight_staff_color") {
                current->in.staff_color = {r, g, b};
            } else if (key == "esp_player_friend_color") {
                current->in.friend_color = {r, g, b};
            } else if (key == "esp_player_priority_color") {
                current->in.priority_color = {r, g, b};
            }
        } else if (p[0] == "result") {
            current->text = static_cast<std::uint32_t>(
                std::strtoul(p[1].c_str(), nullptr, 16));
            current->outline = static_cast<std::uint32_t>(
                std::strtoul(p[2].c_str(), nullptr, 16));
        }
    }

    for (const Row& row : rows) {
        const PlayerListRowOutput out = ResolvePlayerListRowColor(row.in);
        Expect(out.text == row.text, row, "text", out.text, row.text);
        Expect(out.outline == row.outline, row, "outline", out.outline,
               row.outline);
    }

    if (failures != 0) {
        std::printf("FAIL playerlist row: %d mismatches\n", failures);
        return 1;
    }
    std::printf("PASS playerlist row: %zu original-byte rows (self/marked "
                "constants, secretservice/staff/friend/priority colours, "
                "clamp and alpha bytes)\n", rows.size());
    return 0;
}
