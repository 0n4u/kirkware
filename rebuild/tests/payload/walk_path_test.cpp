// Original-byte replay test for WalkPath (payload RVA 0x1A56E0). Vectors are
// frozen by tools/walk_path_oracle.py: each row seeds the frozen payload image
// (entry gates, active/walk cursor, max speed cursor, the TLS guard, the fake
// walk-speed ConVar, watch-window bytes, the entity, the path/walk/flag/aux
// vectors, the node cursor and the 0x80-byte command buffer), runs the ported
// kernel with the measured host seams and requires the same ordered host log,
// the same changed byte runs in the watched windows, the same walk-vector
// reversal (captured as pseudo-run 0xFFFFFFFE) and the same command bytes.
//
// The original body returns void; RAX at the epilogue is dead, so nothing here
// compares registers. Host seams and their measured callees:
//
//   HaveGlobals/Now/FrameTime/IntervalPerTick   globalvars 0x7EA8B8 + 0x10/18/28
//   Alive/Origin                                entity vt+0x418 / +0x48
//   EyePosition                                0x7470 (origin + m_vecViewOffset)
//   OnGround                                   0x7430 (m_fFlags & 1)
//   ConfigBool                                 0x10600 registry gate byte
//   PendingEventArgs/FireEvent                 0x57020 / 0x14CE20
//   ReachStatus                                0x1A2400 rows by call site
//   GroundAdjust                               0x1A35E0 rows by call site
//   NetvarOffset                               0x6CB0 (m_vecMins/m_vecMaxs)
//   ClearGlobalState                           0x1A4D20 (path_state.hpp port)
//   DispatchBlocked/SelectTarget               0xBC540 / 0x194150
//   FinishPath/RunInterpreter                  0x194210 / 0x192C60
//   RebuildMovement                            0x2F4550 (movement_clamp.hpp port)
//   QuantizeMovement                           0x1A55B0 (utility-recovery port)
//   WalkSpeedCacheStale/InitWalkSpeedCache     guard 0xB6E750 vs TLS / 0x1A6D38
//   SinF/CosF/SqrtF/Atan2F/FmodF               0x569290/0x566ED0/0x5695E0/
//                                              0x566610/0x4C2070

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <iterator>
#include <map>
#include <sstream>
#include <string>
#include <utility>
#include <vector>

#include "gameplay-next/movement_clamp.hpp"
#include "gameplay-next/path_state.hpp"
#include "gameplay-next/walk_path.hpp"
#include "utility-recovery/pathfinder_quantize_1a55b0.hpp"

using kirkware::gameplay::MovementClampHost;
using kirkware::gameplay::RebuildMovement;
using kirkware::gameplay::PathStateEntity;
using kirkware::gameplay::WalkPath;
using namespace kirkware::gameplay::walk_path_rva;
using kirkware::utility_recovery::ApplyPathfinderMovementQuantization;

namespace {

int failures = 0;

constexpr std::uint32_t kImageSize = 0x1162000;

// Entity layout as the oracle seeds it (E_* offsets in walk_path_oracle.py).
constexpr std::uint32_t kEntOrigin = 0x100;
constexpr std::uint32_t kEntMins = 0x140;
constexpr std::uint32_t kEntMaxs = 0x150;
constexpr std::uint32_t kEntView = 0x160;
constexpr std::uint32_t kEntFlags = 0x180;
constexpr std::uint32_t kEntAlive = 0x184;
constexpr std::uint32_t kEntStep = 0x38A8;
constexpr std::uint32_t kEntSize = 0x4000;

struct EntitySpec {
    float origin[3] = {0.0f, 0.0f, 0.0f};
    float mins[3] = {-16.0f, -16.0f, 0.0f};
    float maxs[3] = {16.0f, 16.0f, 0.0f};
    float view[3] = {0.0f, 0.0f, 64.0f};
    float step = 0.0f;
    int alive = 1;
    int ground = 1;
};

struct Row {
    std::string name;
    int have = 1;
    int active = 0;
    int walkidx = 0;
    std::int32_t cursor = 0;
    std::int32_t max = 0;
    std::int32_t local = 0;
    float curtime = 100.0f;
    float frametime = 0.015f;
    double interval = 0.015;
    float realtime = 0.0f;
    int tls = 0;
    int walkcvar = 1;
    float walkspeed = 450.0f;
    float speeds[3] = {450.0f, 450.0f, 320.0f};
    int reach[3] = {1, 1, 1};
    bool have_adjust[2] = {false, false};
    float adjust[2] = {0.0f, 0.0f};
    std::map<std::string, int> cfg;
    std::vector<std::pair<std::uint32_t, std::string>> seeds;
    std::vector<EntitySpec> entities;
    std::vector<std::vector<float>> path;
    std::vector<std::vector<float>> walk;
    std::vector<std::int32_t> flags;
    std::vector<std::vector<float>> aux;
    std::vector<std::string> nodes;
    std::vector<std::uint64_t> events;
    std::vector<std::uint64_t> events2;
    std::string ctx;
    std::vector<std::string> host;
    std::vector<std::pair<std::uint32_t, std::string>> runs;
    std::string cmd;
};

std::string ToHex(const std::uint8_t* data, std::size_t size) {
    static const char* kHex = "0123456789abcdef";
    std::string out;
    out.reserve(size * 2);
    for (std::size_t i = 0; i < size; ++i) {
        out.push_back(kHex[data[i] >> 4]);
        out.push_back(kHex[data[i] & 0xF]);
    }
    return out;
}

std::vector<std::uint8_t> FromHex(const std::string& text) {
    std::vector<std::uint8_t> out(text.size() / 2);
    for (std::size_t i = 0; i + 1 < text.size(); i += 2) {
        out[i / 2] = static_cast<std::uint8_t>(
            std::strtoul(text.substr(i, 2).c_str(), nullptr, 16));
    }
    return out;
}

float LoadFloat(const std::uint8_t* bytes) {
    float value = 0.0f;
    std::memcpy(&value, bytes, 4);
    return value;
}

double LoadDouble(const std::uint8_t* bytes) {
    double value = 0.0;
    std::memcpy(&value, bytes, 8);
    return value;
}

std::vector<float> FromPointHex(const std::string& hex) {
    const auto bytes = FromHex(hex);
    std::vector<float> point(bytes.size() / 4);
    for (std::size_t i = 0; i < point.size(); ++i)
        point[i] = LoadFloat(bytes.data() + i * 4);
    return point;
}

std::vector<Row> LoadVectors(const char* path) {
    std::ifstream in(path);
    if (!in) {
        std::printf("FAIL: cannot open vectors %s\n", path);
        std::exit(2);
    }
    std::vector<Row> rows;
    std::string line;
    Row* cur = nullptr;
    while (std::getline(in, line)) {
        if (line.empty() || line[0] == '#') continue;
        std::istringstream ss(line);
        std::string key;
        ss >> key;
        if (key == "row") {
            rows.emplace_back();
            cur = &rows.back();
            std::getline(ss, cur->name);
            if (!cur->name.empty() && cur->name[0] == ' ')
                cur->name.erase(0, 1);
            continue;
        }
        if (cur == nullptr) continue;
        if (key == "have") {
            ss >> cur->have;
        } else if (key == "active") {
            ss >> cur->active;
        } else if (key == "walkidx") {
            ss >> cur->walkidx;
        } else if (key == "cursor") {
            ss >> cur->cursor;
        } else if (key == "max") {
            ss >> cur->max;
        } else if (key == "local") {
            ss >> cur->local;
        } else if (key == "curtime") {
            std::string hex;
            ss >> hex;
            const auto bytes = FromHex(hex);
            cur->curtime = LoadFloat(bytes.data());
        } else if (key == "frametime") {
            std::string hex;
            ss >> hex;
            const auto bytes = FromHex(hex);
            cur->frametime = LoadFloat(bytes.data());
        } else if (key == "interval") {
            std::string hex;
            ss >> hex;
            const auto bytes = FromHex(hex);
            cur->interval = LoadDouble(bytes.data());
        } else if (key == "realtime") {
            std::string hex;
            ss >> hex;
            const auto bytes = FromHex(hex);
            cur->realtime = LoadFloat(bytes.data());
        } else if (key == "tls") {
            ss >> cur->tls;
        } else if (key == "walkcvar") {
            ss >> cur->walkcvar;
        } else if (key == "walkspeed") {
            std::string hex;
            ss >> hex;
            const auto bytes = FromHex(hex);
            cur->walkspeed = LoadFloat(bytes.data());
        } else if (key == "speeds") {
            std::string hex;
            ss >> hex;
            const auto bytes = FromHex(hex);
            for (int i = 0; i < 3; ++i)
                cur->speeds[i] = LoadFloat(bytes.data() + i * 4);
        } else if (key == "reach") {
            ss >> cur->reach[0] >> cur->reach[1] >> cur->reach[2];
        } else if (key == "adjust") {
            std::string a, b;
            ss >> a >> b;
            if (a != "ffffffff") {
                const auto bytes = FromHex(a);
                cur->adjust[0] = LoadFloat(bytes.data());
                cur->have_adjust[0] = true;
            }
            if (b != "ffffffff") {
                const auto bytes = FromHex(b);
                cur->adjust[1] = LoadFloat(bytes.data());
                cur->have_adjust[1] = true;
            }
        } else if (key == "cfg") {
            std::string name;
            int value = 0;
            ss >> name >> value;
            cur->cfg[name] = value;
        } else if (key == "seed") {
            std::string rva, hex;
            ss >> rva >> hex;
            cur->seeds.emplace_back(
                static_cast<std::uint32_t>(
                    std::strtoul(rva.c_str(), nullptr, 16)),
                hex);
        } else if (key == "entity") {
            EntitySpec e;
            std::string origin, mins, maxs, view, step;
            ss >> origin >> mins >> maxs >> view >> step >> e.alive >>
                e.ground;
            const auto o = FromHex(origin);
            const auto mi = FromHex(mins);
            const auto ma = FromHex(maxs);
            const auto v = FromHex(view);
            const auto st = FromHex(step);
            std::memcpy(e.origin, o.data(), 12);
            std::memcpy(e.mins, mi.data(), 12);
            std::memcpy(e.maxs, ma.data(), 12);
            std::memcpy(e.view, v.data(), 12);
            e.step = LoadFloat(st.data());
            cur->entities.push_back(e);
        } else if (key == "pathpoint") {
            std::string hex;
            ss >> hex;
            cur->path.push_back(FromPointHex(hex));
        } else if (key == "walkpoint") {
            std::string hex;
            ss >> hex;
            cur->walk.push_back(FromPointHex(hex));
        } else if (key == "pathflag") {
            std::int32_t value = 0;
            ss >> value;
            cur->flags.push_back(value);
        } else if (key == "auxpoint") {
            std::string hex;
            ss >> hex;
            cur->aux.push_back(FromPointHex(hex));
        } else if (key == "nodeblob") {
            std::string hex;
            ss >> hex;
            cur->nodes.push_back(std::move(hex));
        } else if (key == "event") {
            std::uint64_t arg = 0;
            ss >> arg;
            cur->events.push_back(arg);
        } else if (key == "event2") {
            std::uint64_t arg = 0;
            ss >> arg;
            cur->events2.push_back(arg);
        } else if (key == "ctx") {
            std::string hex;
            ss >> hex;
            cur->ctx = hex;
        } else if (key == "host") {
            std::string rest;
            std::getline(ss, rest);
            if (!rest.empty() && rest[0] == ' ') rest.erase(0, 1);
            cur->host.push_back(rest);
        } else if (key == "runs") {
            std::string rest;
            std::getline(ss, rest);
            if (!rest.empty() && rest[0] == ' ') rest.erase(0, 1);
            std::istringstream rs(rest);
            std::string entry;
            while (rs >> entry) {
                const auto colon = entry.find(':');
                if (colon == std::string::npos) continue;
                cur->runs.emplace_back(
                    static_cast<std::uint32_t>(std::strtoul(
                        entry.substr(0, colon).c_str(), nullptr, 16)),
                    entry.substr(colon + 1));
            }
        } else if (key == "cmd") {
            std::string hex;
            ss >> hex;
            cur->cmd = std::move(hex);
        }
    }
    return rows;
}

std::vector<std::uint8_t> LoadImage(const char* path) {
    std::ifstream in(path, std::ios::binary);
    if (!in) {
        std::printf("FAIL: cannot open image %s\n", path);
        std::exit(2);
    }
    std::vector<std::uint8_t> data((std::istreambuf_iterator<char>(in)),
                                   std::istreambuf_iterator<char>());
    if (data.size() != kImageSize) {
        std::printf("FAIL: image size %zu != %u\n", data.size(), kImageSize);
        std::exit(2);
    }
    return data;
}

struct RunState {
    const Row* row = nullptr;
    std::uint8_t* image = nullptr;
    std::uint8_t* cmd = nullptr;
    std::uint8_t* entity = nullptr;
    std::uint64_t walk_cvar = 0;
    std::uint64_t node_arena = 0;
    std::vector<std::string> log;
    int event_calls = 0;

    const EntitySpec& ent() const { return row->entities.at(0); }
    float* at(std::uint32_t off) {
        return reinterpret_cast<float*>(entity + off);
    }
};

class Host {
public:
    explicit Host(RunState& state) : state_(state) {}

    bool HaveGlobals() const { return state_.row->have != 0; }
    double Now() const { return state_.row->curtime; }
    float FrameTime() const { return state_.row->frametime; }
    double IntervalPerTick() const { return state_.row->interval; }

    bool Alive(void* /*player*/) const { return state_.ent().alive != 0; }

    void Origin(void* /*player*/, float out[3]) const {
        const auto& e = state_.ent();
        out[0] = e.origin[0];
        out[1] = e.origin[1];
        out[2] = e.origin[2];
    }

    void EyePosition(void* /*player*/, float out[3]) const {
        const auto& e = state_.ent();
        out[0] = e.origin[0] + e.view[0];
        out[1] = e.origin[1] + e.view[1];
        out[2] = e.origin[2] + e.view[2];
    }

    bool OnGround(void* /*player*/) const {
        return (state_.ent().ground & 1) != 0;
    }

    bool ConfigBool(const char* name) const {
        const auto it = state_.row->cfg.find(name);
        return it != state_.row->cfg.end() && it->second != 0;
    }

    std::vector<std::uint64_t> PendingEventArgs() {
        if (state_.event_calls++ == 0) return state_.row->events;
        return state_.row->events2;
    }

    void FireEvent(const char* name, std::uint64_t arg) {
        state_.log.push_back("event " + std::string(name) + " " +
                             std::to_string(
                                 static_cast<unsigned>(arg & 0xFFFFFFFFu)));
    }

    std::int32_t ReachStatus(int site, void* /*player*/,
                             const float* /*point*/,
                             const float* /*origin*/) const {
        return state_.row->reach[site];
    }

    void GroundAdjust(void* /*player*/, const float source[3], float out[3],
                      int site) const {
        out[0] = source[0];
        out[1] = source[1];
        out[2] = state_.row->have_adjust[site] ? state_.row->adjust[site]
                                               : source[2];
    }

    std::uint32_t NetvarOffset(void* /*entity*/, const char* name) const {
        const std::string key(name);
        if (key == "m_vecMins") return kEntMins;
        if (key == "m_vecMaxs") return kEntMaxs;
        return 0;
    }

    void ClearGlobalState(void* /*player*/) {
        PathStateEntity entity;
        entity.present = true;
        entity.origin = &Host::CopyOrigin;
        entity.user = state_.entity;
        kirkware::gameplay::ClearGlobalState(state_.image, &entity);
    }

    void DispatchBlocked(int kind) {
        state_.log.push_back("dispatch " + std::to_string(kind));
    }

    void SelectTarget() { state_.log.push_back("select"); }
    void FinishPath() { state_.log.push_back("finish"); }
    void RunInterpreter() { state_.log.push_back("interp"); }

    void RebuildMovement(std::uint8_t* cmd, const float angles[3]) {
        MovementClampHost clamp;
        clamp.forward_speed = state_.row->speeds[0];
        clamp.side_speed = state_.row->speeds[1];
        clamp.up_speed = state_.row->speeds[2];
        kirkware::gameplay::RebuildMovement(cmd, angles, clamp);
    }

    void QuantizeMovement(std::uint8_t* cmd) {
        const bool gate = ConfigBool("misc_pathfinder_quantize_movement");
        ApplyPathfinderMovementQuantization(cmd, gate ? 1 : 0);
    }

    bool WalkSpeedCacheStale() const {
        const std::int32_t guard = *reinterpret_cast<const std::int32_t*>(
            state_.image + kWalkSpeedGuard);
        return guard > state_.row->tls;
    }

    std::uint64_t InitWalkSpeedCache() const { return state_.walk_cvar; }

    float SinF(float v) const {
        return static_cast<float>(std::sin(v));
    }
    float CosF(float v) const {
        return static_cast<float>(std::cos(v));
    }
    float SqrtF(float v) const {
        return static_cast<float>(std::sqrt(v));
    }
    float Atan2F(float y, float x) const {
        return static_cast<float>(std::atan2(y, x));
    }
    float FmodF(float a, float b) const {
        return static_cast<float>(std::fmod(a, b));
    }

private:
    static void CopyOrigin(void* user, float out[3]) {
        const auto* entity = static_cast<const std::uint8_t*>(user);
        std::memcpy(out, entity + kEntOrigin, 8);
        std::memcpy(out + 2, entity + kEntOrigin + 8, 4);
    }

    RunState& state_;
};

void Put32(std::uint8_t* p, std::uint32_t v) { std::memcpy(p, &v, 4); }
void Put64(std::uint8_t* p, std::uint64_t v) { std::memcpy(p, &v, 8); }
void PutF(std::uint8_t* p, float v) { std::memcpy(p, &v, 4); }

void Fail(const Row& row, const char* what, const std::string& got,
          const std::string& want) {
    ++failures;
    std::printf("FAIL %s: %s\n  got  %s\n  want %s\n", row.name.c_str(),
                what, got.c_str(), want.c_str());
}

std::string Join(const std::vector<std::string>& parts) {
    std::string out;
    for (const auto& part : parts) {
        if (!out.empty()) out.push_back(' ');
        out += part;
    }
    return out;
}

std::string RunsToString(std::uint8_t* image,
                         const std::vector<std::uint8_t>& before,
                         const std::vector<std::uint8_t>& walk_before,
                         std::uint64_t walk_begin, std::uint64_t walk_end) {    static constexpr std::uint32_t kWatch[][2] = {
        {0xB69000, 0xB6E900},
        {0x7CE000, 0x7D5000},
        {0x83C600, 0x83C800},
        {0x6FA700, 0x6FAC00},
    };
    static constexpr std::uint32_t kMask[][2] = {
        {0xB69BB0, 0xB69BF8},
        {0xB69C58, 0xB69C70},
        {0xB6B590, 0xB6B5A8},
        {0xB6B610, 0xB6B628},
    };
    const auto masked = [](std::uint32_t rva) {
        for (const auto& range : kMask)
            if (range[0] <= rva && rva < range[1]) return true;
        return false;
    };
    std::vector<std::string> parts;
    const std::uint8_t* after = image;
    for (const auto& window : kWatch) {
        std::uint32_t i = window[0];
        while (i < window[1]) {
            if (before[i] != after[i] && !masked(i)) {
                std::uint32_t j = i;
                while (j < window[1] && before[j] != after[j] &&
                       !masked(j))
                    ++j;
                char head[32];
                std::snprintf(head, sizeof head, "%x:", i);
                parts.push_back(std::string(head) +
                                ToHex(after + i, j - i));
                i = j;
            } else {
                ++i;
            }
        }
    }
    const std::uint32_t walk_bytes =
        walk_begin && walk_end >= walk_begin &&
                walk_end - walk_begin <= 0x1000
            ? static_cast<std::uint32_t>(walk_end - walk_begin)
            : 0;
    if (walk_bytes != 0 && walk_bytes == walk_before.size() &&
        std::memcmp(walk_before.data(),
                    reinterpret_cast<void*>(walk_begin),
                    walk_bytes) != 0) {
        parts.push_back(
            std::string("fffffffe:") +
            ToHex(reinterpret_cast<std::uint8_t*>(walk_begin), walk_bytes));
    }
    return Join(parts);
}

}  // namespace

int main(int argc, char** argv) {
    const char* vectors =
        argc > 1 ? argv[1] : "tests/payload/walk_path_vectors.txt";
    const char* image_path =
        argc > 2 ? argv[2]
                 : "../research/decompile/payload/active-image-b1.bin";
    std::vector<Row> rows = LoadVectors(vectors);
    const std::vector<std::uint8_t> frozen = LoadImage(image_path);

    for (Row& row : rows) {
        std::vector<std::uint8_t> image = frozen;
        for (std::uint32_t lo = 0xB69000; lo < 0xB6E900; ++lo)
            image[lo] = 0;
        for (std::uint32_t lo = 0x7CE000; lo < 0x7D5000; ++lo)
            image[lo] = 0;
        for (std::uint32_t lo = 0x83C600; lo < 0x83C800; ++lo)
            image[lo] = 0;
        for (std::uint32_t lo = 0x6FA700; lo < 0x6FAC00; ++lo)
            image[lo] = 0;

        // Guard and fake ConVar objects, before the row seeds (oracle order).
        Put32(image.data() + 0xB6E750, 0);
        std::vector<std::uint8_t> cvar(0x80, 0);
        std::uint8_t* cvar_data = nullptr;
        if (row.walkcvar != 0) {
            cvar_data = cvar.data();
            std::uint32_t bits = 0;
            std::memcpy(&bits, &row.walkspeed, 4);
            Put32(cvar_data + 0x54,
                  bits ^ static_cast<std::uint32_t>(
                             reinterpret_cast<std::uintptr_t>(cvar_data)));
        }
        Put64(image.data() + kWalkSpeedCache,
              reinterpret_cast<std::uint64_t>(cvar_data));

        // Seeds: BASE then the row's, then the two derived bytes.
        Put32(image.data() + 0xB69AC0, 0);
        image[0xB69AC0] = 1;
        image[0xB69AD0] = 1;
        image[0xB69B5C] = 1;
        for (const auto& seed : row.seeds) {
            const auto bytes = FromHex(seed.second);
            std::memcpy(image.data() + seed.first, bytes.data(),
                        bytes.size());
        }
        image[kActive] = static_cast<std::uint8_t>(row.active);
        Put32(image.data() + kWalkIndex, row.walkidx);

        // Vectors live in the host heap; the image stores their addresses.
        std::vector<float> path_data;
        for (const auto& point : row.path) path_data.insert(path_data.end(),
                                                            point.begin(),
                                                            point.end());
        std::vector<float> walk_data;
        for (const auto& point : row.walk) walk_data.insert(walk_data.end(),
                                                            point.begin(),
                                                            point.end());
        std::vector<float> aux_data;
        for (const auto& point : row.aux) aux_data.insert(aux_data.end(),
                                                          point.begin(),
                                                          point.end());
        std::vector<std::int32_t> flags_data = row.flags;

        const auto store_vec = [&](std::uint32_t begin_rva, auto* data,
                                   std::size_t count,
                                   std::size_t elem_size) {
            if (count == 0) {
                Put64(image.data() + begin_rva, 0);
                Put64(image.data() + begin_rva + 8, 0);
                Put64(image.data() + begin_rva + 16, 0);
                return;
            }
            const auto begin =
                reinterpret_cast<std::uint64_t>(data);
            const auto end = begin + count * elem_size;
            Put64(image.data() + begin_rva, begin);
            Put64(image.data() + begin_rva + 8, end);
            Put64(image.data() + begin_rva + 16, end);
        };
        store_vec(kPathBegin, path_data.data(), row.path.size(), 12);
        store_vec(kWalkBegin, walk_data.data(), row.walk.size(), 12);
        store_vec(kAuxBegin, aux_data.data(), row.aux.size(), 12);
        store_vec(kFlagsBegin, flags_data.data(), row.flags.size(), 4);

        // Node vector: non-null arena, one 416-byte record per nodeblob.
        std::vector<std::uint8_t> nodes(416, 0);
        if (!row.nodes.empty()) {
            nodes.resize(416 * row.nodes.size(), 0);
            for (std::size_t i = 0; i < row.nodes.size(); ++i) {
                const auto blob = FromHex(row.nodes[i]);
                std::memcpy(nodes.data() + 416 * i, blob.data(),
                            std::min<std::size_t>(blob.size(), 416));
            }
        }
        Put64(image.data() + kNodeBegin,
              reinterpret_cast<std::uint64_t>(nodes.data()));
        Put64(image.data() + kNodeEnd,
              reinterpret_cast<std::uint64_t>(nodes.data() + 416 * row.nodes.size()));
        Put32(image.data() + kNodeCursor, row.cursor);
        Put32(image.data() + 0xB6B758, row.max);

        // Entity at the measured offsets.
        std::vector<std::uint8_t> entity(kEntSize, 0);
        const EntitySpec spec = row.entities.empty() ? EntitySpec{}
                                                     : row.entities.at(0);
        std::memcpy(entity.data() + kEntOrigin, spec.origin, 12);
        std::memcpy(entity.data() + kEntMins, spec.mins, 12);
        std::memcpy(entity.data() + kEntMaxs, spec.maxs, 12);
        std::memcpy(entity.data() + kEntView, spec.view, 12);
        Put32(entity.data() + kEntFlags,
              static_cast<std::uint32_t>(spec.ground));
        entity[kEntAlive] = static_cast<std::uint8_t>(spec.alive);
        PutF(entity.data() + kEntStep, spec.step);

        // Command buffer from the frozen ctx.
        std::vector<std::uint8_t> cmd(0x80, 0);
        const auto ctx = FromHex(row.ctx);
        std::memcpy(cmd.data(), ctx.data(),
                    std::min<std::size_t>(ctx.size(), cmd.size()));

        RunState state;
        state.row = &row;
        state.image = image.data();
        state.cmd = cmd.data();
        state.entity = entity.data();
        state.walk_cvar = reinterpret_cast<std::uint64_t>(cvar_data);
        Host host(state);

        // Snapshot the seeded image and the walk bytes exactly like the
        // oracle's before/after diff.
        const std::vector<std::uint8_t> before = image;
        std::vector<std::uint8_t> walk_before(
            walk_data.size() * sizeof(float));
        if (!walk_before.empty())
            std::memcpy(walk_before.data(), walk_data.data(),
                        walk_before.size());

        void* player = row.entities.empty()
                           ? nullptr
                           : static_cast<void*>(entity.data());
        WalkPath<Host> walk_path(image.data(), host);
        walk_path(player, cmd.data());

        const std::uint64_t walk_begin =
            kirkware::gameplay::LoadU64(image.data(), kWalkBegin);
        const std::uint64_t walk_end =
            kirkware::gameplay::LoadU64(image.data(), kWalkEnd);
        const std::string got_runs =
            RunsToString(image.data(), before, walk_before, walk_begin,
                         walk_end);
        std::vector<std::string> want_runs;
        for (const auto& entry : row.runs) {
            char head[32];
            std::snprintf(head, sizeof head, "%x:", entry.first);
            want_runs.push_back(std::string(head) + entry.second);
        }
        if (got_runs != Join(want_runs))
            Fail(row, "runs", got_runs, Join(want_runs));

        const std::string got_host = Join(state.log);
        const std::string want_host = Join(row.host);
        if (got_host != want_host)
            Fail(row, "host", got_host, want_host);

        const std::string got_cmd = ToHex(cmd.data(), cmd.size());
        if (got_cmd != row.cmd)
            Fail(row, "cmd", got_cmd, row.cmd);
    }

    if (failures != 0) {
        std::printf("FAIL WalkPath: %d mismatches\n", failures);
        return 1;
    }
    std::printf("PASS WalkPath: %zu rows (gates/walk/trim/arrive/aim/buttons/"
                "movement/stuck)\n", rows.size());
    return 0;
}
