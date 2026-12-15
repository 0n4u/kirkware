// Original-byte replay test for SelectAimRecord (payload RVA 0x1BA350).
// Vectors are frozen by tools/aim_record_oracle.py; each row scripts the
// entity/handle/target chain, the two record slots, the two feature configs,
// the blocked flag, the validator results and the static trace, and records
// the selector's verdict plus the measured call sequence.
#include <cstdint>
#include <cstdio>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "gameplay-next/aim_record.hpp"

using kirkware::gameplay::AimRecordInput;
using kirkware::gameplay::AimRecordKind;
using kirkware::gameplay::AimRecordOutput;
using kirkware::gameplay::SelectAimRecord;

namespace {

int failures = 0;

struct Row {
    std::string name;
    AimRecordInput in;
    int selected = 0;
    std::uintptr_t record = 0;
    int kind = 0;
    int notify = 0;
};

const char* KindName(AimRecordKind kind) {
    switch (kind) {
        case AimRecordKind::None: return "none";
        case AimRecordKind::Simulation: return "simulation";
        case AimRecordKind::Static: return "static";
        case AimRecordKind::Backtrack: return "backtrack";
    }
    return "?";
}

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
            std::istringstream s(line.substr(7));
            std::string key;
            while (s >> key) {
                if (key == "selected") s >> row.selected;
                else if (key == "record") s >> row.record;
                else if (key == "kind") s >> row.kind;
                else if (key == "notify") s >> row.notify;
            }
            if (!row.name.empty()) rows.push_back(row);
            in_row = false;
            continue;
        }
        if (line.size() < 3 || line[0] != ' ') continue;
        std::istringstream s(line);
        std::string key;
        int value = 0;
        s >> key >> value;
        if (key == "entity") row.in.have_entity = value != 0;
        else if (key == "handle") row.in.have_handle = value != 0;
        else if (key == "target") row.in.have_target = value != 0;
        else if (key == "newest")
            row.in.newest = reinterpret_cast<const void*>(
                static_cast<std::uintptr_t>(value));
        else if (key == "oldest")
            row.in.oldest = reinterpret_cast<const void*>(
                static_cast<std::uintptr_t>(value));
        else if (key == "simulation") row.in.simulation_enabled = value != 0;
        else if (key == "backtrack") row.in.backtrack_enabled = value != 0;
        else if (key == "blocked") row.in.blocked = value != 0;
        else if (key == "validate_oldest") row.in.oldest_valid = value != 0;
        else if (key == "static_trace") row.in.static_trace = value != 0;
        else if (key == "validate_newest") row.in.newest_valid = value != 0;
        else if (key == "notify_byte") row.in.notify_byte = value != 0;
    }
    return rows;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::printf("usage: aim_record_test <vectors>\n");
        return 2;
    }
    const std::vector<Row> rows = Parse(argv[1]);
    if (rows.empty()) {
        std::printf("FAIL no vectors parsed\n");
        return 1;
    }

    for (const Row& row : rows) {
        const AimRecordOutput out = SelectAimRecord(row.in);
        const bool want_selected = row.selected != 0;
        if (out.selected() != want_selected) {
            std::printf("FAIL %s: selected %d != %d\n", row.name.c_str(),
                        out.selected() ? 1 : 0, row.selected);
            ++failures;
        }
        if (reinterpret_cast<std::uintptr_t>(out.record) != row.record) {
            std::printf("FAIL %s: record %p != %p\n", row.name.c_str(),
                        out.record,
                        reinterpret_cast<const void*>(row.record));
            ++failures;
        }
        if (static_cast<int>(out.kind) != row.kind) {
            std::printf("FAIL %s: kind %s != %d\n", row.name.c_str(),
                        KindName(out.kind), row.kind);
            ++failures;
        }
        if ((out.notified ? 1 : 0) != row.notify) {
            std::printf("FAIL %s: notify %d != %d\n", row.name.c_str(),
                        out.notified ? 1 : 0, row.notify);
            ++failures;
        }
    }

    if (failures == 0) {
        std::printf("PASS aim record: %zu original-byte rows (simulation -> "
                    "static -> backtrack, blocked and validation gates)\n",
                    rows.size());
        return 0;
    }
    std::printf("FAIL aim record: %d checks failed\n", failures);
    return 1;
}
