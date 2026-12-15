// Original-byte replay test for the path target finder (payload RVAs
// 0x192730 + 0x1925B0). Vectors frozen by tools/path_target_oracle.py:
// the row seeds a fake entity list (index range, per-entity presence,
// dormancy, network name, origin) plus the search arguments, then records
// the return byte and the 12 out bytes. The replay binds the same seam
// semantics to the ported kernel and requires identical output.
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "gameplay-next/path_target.hpp"

using kirkware::gameplay::FindPathTarget;
using kirkware::gameplay::PathTargetSeams;

namespace {

int failures = 0;

struct Entity {
    bool present = false;
    bool dormant = false;
    std::string name;
    float origin[3] = {0.0f, 0.0f, 0.0f};
    int skip = 0;
};

struct Row {
    std::string name;
    int index = -1;
    int skip = 0;
    int allow = 0;
    int getmax = 2;
    int list = 1;
    std::string search;
    std::vector<Entity> entities;
    int ret = 0;
    std::string out;
};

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
        } else if (key == "index") {
            ss >> cur->index;
        } else if (key == "skip") {
            ss >> cur->skip;
        } else if (key == "allow") {
            ss >> cur->allow;
        } else if (key == "getmax") {
            ss >> cur->getmax;
        } else if (key == "list") {
            ss >> cur->list;
        } else if (key == "name") {
            std::getline(ss, cur->search);
            if (!cur->search.empty() && cur->search[0] == ' ') {
                cur->search.erase(0, 1);
            }
        } else if (key == "entity") {
            Entity ent;
            int present = 0;
            int dormant = 0;
            ss >> present >> dormant;
            std::string rest;
            std::getline(ss, rest);
            if (!rest.empty() && rest[0] == ' ') rest.erase(0, 1);
            std::istringstream es(rest);
            std::string name;
            es >> name;
            ent.name = name;
            es >> ent.origin[0] >> ent.origin[1] >> ent.origin[2];
            ent.present = present != 0;
            ent.dormant = dormant != 0;
            cur->entities.push_back(ent);
        } else if (key == "ret") {
            ss >> cur->ret;
        } else if (key == "out") {
            ss >> cur->out;
        }
    }
    return rows;
}

struct World {
    const Row* row = nullptr;

    static World& Get(void* list) { return *static_cast<World*>(list); }

    static void* GetEntity(void* list, std::int32_t index) {
        World& w = Get(list);
        if (index < 0 || index >= static_cast<std::int32_t>(
                                     w.row->entities.size())) {
            return nullptr;
        }
        const Entity& ent = w.row->entities[static_cast<std::size_t>(index)];
        if (!ent.present) return nullptr;
        return const_cast<Entity*>(&ent);
    }

    static std::int32_t GetMaxIndex(void* list) {
        return Get(list).row->getmax;
    }

    static const char* NetworkName(void* entity) {
        auto* ent = static_cast<Entity*>(entity);
        return ent->name.empty() ? nullptr : ent->name.c_str();
    }

    static bool IsDormant(void* entity) {
        return static_cast<Entity*>(entity)->dormant;
    }

    static const float* GetOrigin(void* entity) {
        return static_cast<Entity*>(entity)->origin;
    }
};

std::string Hex(const float out[3]) {
    static const char* kHex = "0123456789abcdef";
    const std::uint8_t* bytes = reinterpret_cast<const std::uint8_t*>(out);
    std::string text;
    for (int i = 0; i < 12; ++i) {
        text.push_back(kHex[bytes[i] >> 4]);
        text.push_back(kHex[bytes[i] & 0xF]);
    }
    return text;
}

}  // namespace

int main(int argc, char** argv) {
    const char* path =
        argc > 1 ? argv[1] : "tests/payload/path_target_vectors.txt";
    std::vector<Row> rows = LoadVectors(path);

    for (const Row& row : rows) {
        World world;
        world.row = &row;
        PathTargetSeams seams;
        seams.list = &world;
        seams.get_entity = &World::GetEntity;
        seams.get_max_index = &World::GetMaxIndex;
        seams.network_name = &World::NetworkName;
        seams.is_dormant = &World::IsDormant;
        seams.get_origin = &World::GetOrigin;
        if (!row.list) seams.list = nullptr;

        float out[3] = {0.0f, 0.0f, 0.0f};
        const bool hit = FindPathTarget(
            seams, row.index,
            reinterpret_cast<const std::uint8_t*>(row.search.data()),
            row.search.size(), row.skip, row.allow != 0, out);

        const int got_ret = hit ? 1 : 0;
        if (got_ret != row.ret) {
            ++failures;
            std::printf("FAIL %s ret got %d want %d\n", row.name.c_str(),
                        got_ret, row.ret);
        }
        const std::string got_out = Hex(out);
        if (got_out != row.out) {
            ++failures;
            std::printf("FAIL %s out got %s want %s\n", row.name.c_str(),
                        got_out.c_str(), row.out.c_str());
        }
    }

    if (failures != 0) {
        std::printf("FAIL path target: %d mismatches\n", failures);
        return 1;
    }
    std::printf("PASS path target: %zu rows (direct/scan/dormant/names)\n",
                rows.size());
    return 0;
}
