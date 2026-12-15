// Original-byte replay test for SelectRageTarget (payload RVA 0x1BA690).
// Vectors are frozen by tools/rage_target_oracle.py; each row scripts the
// locked candidate, the scan window, config values, the ignore-rule cells,
// the script gate, the selector/validator outcomes and precomputed FOV
// angles, and records the scanner's verdict plus the output angles.
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "gameplay-next/rage_target.hpp"

using kirkware::gameplay::RageTargetCandidate;
using kirkware::gameplay::RageTargetInput;
using kirkware::gameplay::RageTargetLocked;
using kirkware::gameplay::RageTargetOutput;
using kirkware::gameplay::RageTargetVec3;
using kirkware::gameplay::SelectRageTarget;

namespace {

int failures = 0;

struct Row {
    std::string name;
    RageTargetInput in;
    std::vector<RageTargetCandidate> cands;
    bool has_lock = false;
    RageTargetLocked lock;
    bool selected = false;
    int index = -1;
    int next = 0;
    float pitch = 0.0f;
    float yaw = 0.0f;
};

void Expect(bool ok, const std::string& row, const char* what) {
    if (!ok) {
        std::printf("FAIL %s: %s\n", row.c_str(), what);
        ++failures;
    }
}

std::vector<std::string> Split(const std::string& line) {
    std::istringstream stream(line);
    std::vector<std::string> parts;
    std::string part;
    while (stream >> part) parts.push_back(part);
    return parts;
}

}  // namespace

int main(int argc, char** argv) {
    const char* path = argc > 1 ? argv[1] : "tests/payload/rage_target_vectors.txt";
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
        if (p[0] == "target_lock") current->in.target_lock = std::atoi(p[1].c_str());
        else if (p[0] == "hitscan") current->in.hitscan = std::atoi(p[1].c_str()) != 0;
        else if (p[0] == "sort") current->in.sort = std::atoi(p[1].c_str());
        else if (p[0] == "tpt") current->in.tpt = std::atoi(p[1].c_str());
        else if (p[0] == "max_distance") current->in.max_distance = std::atoi(p[1].c_str());
        else if (p[0] == "start") current->in.start = std::atoi(p[1].c_str());
        else if (p[0] == "max_entities") current->in.max_entities = std::atoi(p[1].c_str());
        else if (p[0] == "fov") current->in.fov = std::strtof(p[1].c_str(), nullptr);
        else if (p[0] == "rand") current->in.random_value = std::atoi(p[1].c_str());
        else if (p[0] == "rules") current->in.rules = static_cast<std::uint32_t>(std::strtoul(p[1].c_str(), nullptr, 10));
        else if (p[0] == "local") {
            current->in.local_origin.x = std::strtof(p[1].c_str(), nullptr);
            current->in.local_origin.y = std::strtof(p[2].c_str(), nullptr);
            current->in.local_origin.z = std::strtof(p[3].c_str(), nullptr);
        } else if (p[0] == "lock") {
            current->has_lock = true;
            current->lock.index = std::atoi(p[1].c_str());
            current->lock.team_nonzero = std::atoi(p[2].c_str()) == 0;
            current->lock.alive = std::atoi(p[3].c_str()) != 0;
            current->lock.rule_bits = static_cast<std::uint8_t>(std::atoi(p[4].c_str()));
            current->lock.selector_ok = std::atoi(p[5].c_str()) != 0;
            current->lock.validator_ok = std::atoi(p[6].c_str()) != 0;
            current->lock.aim.x = std::strtof(p[7].c_str(), nullptr);
            current->lock.aim.y = std::strtof(p[8].c_str(), nullptr);
            current->lock.aim.z = std::strtof(p[9].c_str(), nullptr);
        } else if (p[0] == "cand") {
            RageTargetCandidate c;
            c.index = std::atoi(p[1].c_str());
            bool present = std::atoi(p[2].c_str()) != 0;
            c.team_nonzero = std::atoi(p[3].c_str()) == 0;
            c.alive = std::atoi(p[4].c_str()) != 0;
            c.has_info = std::atoi(p[5].c_str()) != 0;
            c.rule_bits = static_cast<std::uint8_t>(std::atoi(p[6].c_str()));
            c.validator_ok = std::atoi(p[8].c_str()) != 0;
            c.health = std::atoi(p[9].c_str());
            float origin_x = std::strtof(p[15].c_str(), nullptr);
            float dx = origin_x - current->in.local_origin.x;
            float dy = 0.0f - current->in.local_origin.y;
            float dz = 0.0f - current->in.local_origin.z;
            c.origin_distance = std::sqrt(dx * dx + dy * dy + dz * dz);
            c.fov_angle = std::strtof(p[11].c_str(), nullptr);
            c.aim.x = std::strtof(p[12].c_str(), nullptr);
            c.aim.y = std::strtof(p[13].c_str(), nullptr);
            c.aim.z = std::strtof(p[14].c_str(), nullptr);
            c.selector_ok = std::atoi(p[7].c_str()) != 0;
            bool sdef = std::atoi(p[17].c_str()) != 0;
            bool srej = std::atoi(p[18].c_str()) != 0;
            bool blocked = std::atoi(p[16].c_str()) != 0;
            c.script_blocked = blocked || (sdef && srej);
            if (!present) continue;  // absent slot: not in the candidate list
            current->cands.push_back(c);
        } else if (p[0] == "result") {
            current->selected = std::atoi(p[1].c_str()) != 0;
            current->index = std::atoi(p[2].c_str());
            current->next = std::atoi(p[3].c_str());
            current->pitch = std::strtof(p[4].c_str(), nullptr);
            current->yaw = std::strtof(p[5].c_str(), nullptr);
        }
    }

    for (Row& row : rows) {
        row.in.candidates = row.cands.data();
        row.in.candidate_count = static_cast<int>(row.cands.size());
        row.in.has_locked = row.has_lock;
        row.in.locked = row.lock;
        RageTargetOutput out = SelectRageTarget(row.in);
        Expect(out.selected == row.selected, row.name, "selected");
        if (out.selected != row.selected) continue;
        if (row.selected) {
            Expect(out.index == row.index, row.name, "index");
            Expect(std::fabs(out.pitch - row.pitch) < 1e-3f, row.name, "pitch");
            Expect(std::fabs(out.yaw - row.yaw) < 1e-3f, row.name, "yaw");
        } else {
            Expect(out.next_index == row.next, row.name, "next");
        }
    }

    if (failures != 0) {
        std::printf("FAIL rage target: %d mismatches\n", failures);
        return 1;
    }
    std::printf("PASS rage target: %zu original-byte rows (lock validation, "
                "scan gates, ignore rules, script gate, selector/validator, "
                "FOV, sort scoring)\n", rows.size());
    return 0;
}
