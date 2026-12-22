// Original-byte replay test for EmitEspLuaRow (payload RVA 0x3CE30).
// Vectors are frozen by tools/player_lua_oracle.py; every row carries the
// input field values and the resulting Lua table in measured field order.
#include <cstdio>
#include <cstdint>
#include <fstream>
#include <sstream>
#include <string>
#include <utility>
#include <vector>

#include "lua/lua_esp_row.hpp"

namespace {

using kirkware::lua::EspLuaRow;
using kirkware::lua::EmitEspLuaRow;

int failures = 0;

std::string Number(double value) {
    char text[48]{};
    std::snprintf(text, sizeof(text), "%.9g", value);
    return text;
}

// Records the same flattened key/value stream the oracle dumps:
// insertion order, nested tables flattened as parent.child at close.
class RecordWriter {
public:
    void OpenTable() { stack_.emplace_back(); }

    void SetNumber(double value) { pending_ = Number(value); }
    void SetBoolean(bool value) { pending_ = value ? "true" : "false"; }
    void SetString(const char* value) { pending_ = value ? value : ""; }

    void SetField(const char* key) {
        stack_.back().emplace_back(key ? key : "", pending_);
        pending_.clear();
    }

    void CloseTable(const char* key) {
        std::vector<std::pair<std::string, std::string>> nested;
        nested.swap(stack_.back());
        stack_.pop_back();
        for (const auto& field : nested) {
            stack_.back().emplace_back(std::string(key ? key : "") + "." + field.first,
                                       field.second);
        }
    }

    const std::vector<std::pair<std::string, std::string>>& fields() const {
        return stack_.front();
    }

private:
    std::vector<std::vector<std::pair<std::string, std::string>>> stack_;
    std::string pending_;
};

struct Row {
    std::string name;
    std::string name_s;
    std::string usergroup_s;
    std::string team_s;
    std::string weapon_s;
    EspLuaRow row;
    std::vector<std::pair<std::string, std::string>> expected;
};

std::vector<Row> Parse(const std::string& path) {
    std::vector<Row> rows;
    Row row;
    bool in_row = false;
    std::ifstream in(path);
    std::string line;
    while (std::getline(in, line)) {
        if (line.rfind("row ", 0) == 0) {
            row = Row{};
            row.name = line.substr(4);
            in_row = true;
            continue;
        }
        if (!in_row) continue;

        if (line.rfind("result ", 0) == 0) {
            const std::string rest = line.substr(7);
            const std::size_t space = rest.find(' ');
            const std::string key = rest.substr(0, space);
            const std::string value =
                space == std::string::npos ? std::string{} : rest.substr(space + 1);
            row.expected.emplace_back(key, value);
            continue;
        }
        if (line.rfind("  ", 0) != 0) {
            if (!row.name.empty()) rows.push_back(row);
            in_row = false;
            continue;
        }

        const std::string rest = line.substr(2);
        const std::size_t space = rest.find(' ');
        const std::string key = rest.substr(0, space);
        const std::string value =
            space == std::string::npos ? std::string{} : rest.substr(space + 1);
        auto number = [&](float* out) {
            *out = std::strtof(value.c_str(), nullptr);
        };
        if (key == "name") row.name_s = value;
        else if (key == "usergroup") row.usergroup_s = value;
        else if (key == "team") row.team_s = value;
        else if (key == "weapon") row.weapon_s = value;
        else if (key == "index") row.row.index = std::strtol(value.c_str(), nullptr, 10);
        else if (key == "hp") number(&row.row.hp);
        else if (key == "hp_max") number(&row.row.hp_max);
        else if (key == "armor") number(&row.row.armor);
        else if (key == "armor_max") number(&row.row.armor_max);
        else if (key == "distance") number(&row.row.distance);
        else if (key == "simulation") number(&row.row.simulation);
        else if (key == "alive") row.row.alive = value == "1";
        else if (key == "dormant") row.row.dormant = value == "1";
        else if (key == "visible") row.row.visible = value == "1";
        else if (key == "friend") row.row.friend_of_local = value == "1";
        else if (key == "priority") row.row.priority = value == "1";
        else if (key == "team_color" || key == "bounds") {
            int parts[4] = {0, 0, 0, 0};
            std::sscanf(value.c_str(), "%d:%d:%d:%d", &parts[0], &parts[1],
                        &parts[2], &parts[3]);
            if (key == "team_color") {
                for (int i = 0; i < 4; ++i) {
                    row.row.team_color[i] = static_cast<std::uint8_t>(parts[i]);
                }
            } else {
                row.row.bounds[0] = parts[0];
                row.row.bounds[1] = parts[1];
                row.row.bounds[2] = parts[2];
                row.row.bounds[3] = parts[3];
            }
        }
    }
    return rows;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::printf("usage: lua_esp_row_test <vectors>\n");
        return 2;
    }
    const std::vector<Row> rows = Parse(argv[1]);
    if (rows.empty()) {
        std::printf("FAIL no vectors parsed\n");
        return 1;
    }

    for (const Row& test : rows) {
        EspLuaRow input = test.row;
        input.name = test.name_s.c_str();
        input.usergroup = test.usergroup_s.c_str();
        input.team = test.team_s.c_str();
        input.weapon = test.weapon_s.c_str();
        RecordWriter writer;
        EmitEspLuaRow(input, writer);
        const auto& produced = writer.fields();
        if (produced.size() != test.expected.size()) {
            std::printf("FAIL %s: %zu fields != %zu\n", test.name.c_str(),
                        produced.size(), test.expected.size());
            ++failures;
            continue;
        }
        for (std::size_t i = 0; i < produced.size(); ++i) {
            if (produced[i] != test.expected[i]) {
                std::printf("FAIL %s field %zu: '%s'='%s' != '%s'='%s'\n",
                            test.name.c_str(), i, produced[i].first.c_str(),
                            produced[i].second.c_str(),
                            test.expected[i].first.c_str(),
                            test.expected[i].second.c_str());
                ++failures;
            }
        }
    }

    if (failures == 0) {
        std::printf("PASS lua esp row: %zu original-byte rows (24-field order, "
                    "nested team_color/bounds)\n", rows.size());
        return 0;
    }
    std::printf("FAIL lua esp row: %d checks failed\n", failures);
    return 1;
}
