// Original-byte replay test for BuildPath (payload RVA 0x1944E0). Vectors
// frozen by tools/build_path_oracle.py: each row seeds the frozen payload
// image (active flag, cleanup/publish flag, cursor, max cursor, watch-window
// bytes, entities, the 416-byte node records and the command buffer), runs
// the ported kernel and requires the same 0x80-byte command output, the same
// ordered host-seam log and every changed byte run in the watched windows.
//
// The original body returns void; RAX at the epilogue is dead, so `ret` is
// parsed but not compared (it only documents the oracle's register state).
//
// Host seams (see build_path.hpp): globals presence, engine/list presence,
// local index, entity getters, target finder with MSVC name match, visited
// set with the 0xB69A70 tally mirror, engine ClientCmd, queued Lua record,
// point-vector push, repeat map, MSVC short-string assign, aim angles,
// movement quantisation and the float math helpers.
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <map>
#include <set>
#include <sstream>
#include <string>
#include <vector>

#include "gameplay-next/build_path.hpp"

using kirkware::gameplay::RunBuildPath;
using namespace kirkware::gameplay::build_path_rva;
using namespace kirkware::gameplay::path_cursor_rva;

namespace {

int failures = 0;

constexpr std::uint32_t kImageSize = 0x1162000;

struct Entity {
    float origin[3] = {0.0f, 0.0f, 0.0f};
    float velocity[3] = {0.0f, 0.0f, 0.0f};
    int health = 100;
    int max_health = 100;
    int alive = 1;
    int dormant = 0;
    int flags = 1;
    std::string name = "player";
};

struct Row {
    std::string name;
    int have = 1;
    int active = 0;
    int cleanup = 0;
    std::int32_t cursor = 0;
    std::int32_t max = 0;
    std::int32_t local = 0;
    std::uint32_t realtime = 0;
    std::uint32_t frametime = 0;
    std::uint64_t interval = 0;
    std::map<std::string, int> cfg;
    std::vector<std::pair<std::uint32_t, std::string>> seeds;
    std::vector<Entity> entities;
    std::vector<std::string> nodeblobs;
    std::string ctx;
    std::string cmd;
    int ret = 0;
    std::vector<std::string> host;
    std::vector<std::pair<std::uint32_t, std::string>> runs;
};

void Put32(std::uint8_t* p, std::uint32_t v) { std::memcpy(p, &v, 4); }
void Put64(std::uint8_t* p, std::uint64_t v) { std::memcpy(p, &v, 8); }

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

float BitsToFloat(std::uint32_t bits) {
    float value = 0.0f;
    std::memcpy(&value, &bits, 4);
    return value;
}

double BitsToDouble(std::uint64_t bits) {
    double value = 0.0;
    std::memcpy(&value, &bits, 8);
    return value;
}

std::vector<Row> LoadVectors(const char* path) {
    std::ifstream in(path);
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
        } else if (key == "cleanup") {
            ss >> cur->cleanup;
        } else if (key == "cursor") {
            ss >> cur->cursor;
        } else if (key == "max") {
            ss >> cur->max;
        } else if (key == "local") {
            ss >> cur->local;
        } else if (key == "realtime") {
            std::string hex;
            ss >> hex;
            const auto bytes = FromHex(hex);
            std::memcpy(&cur->realtime, bytes.data(), 4);
        } else if (key == "frametime") {
            std::string hex;
            ss >> hex;
            const auto bytes = FromHex(hex);
            std::memcpy(&cur->frametime, bytes.data(), 4);
        } else if (key == "interval") {
            std::string hex;
            ss >> hex;
            const auto bytes = FromHex(hex);
            std::memcpy(&cur->interval, bytes.data(), 8);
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
            Row& row = *cur;
            row.entities.emplace_back();
            Entity& e = row.entities.back();
            std::string origin, velocity, name;
            int health = 100, max_health = 100, alive = 1, dormant = 0;
            int flags = 1;
            ss >> origin >> velocity >> health >> max_health >> alive >>
                dormant >> flags >> name;
            const auto o = FromHex(origin);
            const auto v = FromHex(velocity);
            std::memcpy(e.origin, o.data(), 12);
            std::memcpy(e.velocity, v.data(), 12);
            e.health = health;
            e.max_health = max_health;
            e.alive = alive;
            e.dormant = dormant;
            e.flags = flags;
            const auto n = FromHex(name);
            e.name.assign(reinterpret_cast<const char*>(n.data()), n.size());
        } else if (key == "nodeblob") {
            std::string hex;
            ss >> hex;
            cur->nodeblobs.push_back(hex);
        } else if (key == "ctx") {
            std::string hex;
            ss >> hex;
            cur->ctx = hex;
        } else if (key == "cmd") {
            std::string hex;
            ss >> hex;
            cur->cmd = hex;
        } else if (key == "ret") {
            ss >> cur->ret;
        } else if (key == "host") {
            std::string rest;
            std::getline(ss, rest);
            if (!rest.empty() && rest[0] == ' ') rest.erase(0, 1);
            cur->host.push_back(rest);
        } else if (key == "runs") {
            std::string token;
            while (ss >> token) {
                auto colon = token.find(':');
                if (colon == std::string::npos) continue;
                const std::uint32_t rva = static_cast<std::uint32_t>(
                    std::strtoul(token.substr(0, colon).c_str(), nullptr, 16));
                cur->runs.emplace_back(rva, token.substr(colon + 1));
            }
        }
    }
    return rows;
}

template <class Host>
class BuildPathHost {
public:
    explicit BuildPathHost(Row& row, std::uint8_t* image)
        : row_(row), image_(image) {}

    bool HaveGlobals() { return row_.have != 0; }
    bool HaveEngineClient() { return true; }
    bool HaveEntityList() { return true; }

    // The original reads globals+0x10 as a double; Interval() in the
    // interpreter reads the same slot.
    double Now() { return BitsToDouble(row_.interval); }
    float RealTime() { return BitsToFloat(row_.realtime); }
    float FrameTime() { return BitsToFloat(row_.frametime); }

    bool ConfigBool(const char* key) {
        auto it = row_.cfg.find(key);
        if (it != row_.cfg.end()) return it->second != 0;
        // 0x1A55B0 itself reads this gate; absent means quantisation on.
        return std::strcmp(key, "misc_pathfinder_quantize_movement") == 0;
    }

    std::int32_t LocalIndex() { return row_.local; }
    std::int32_t MaxIndex() {
        return row_.entities.empty()
                   ? 0
                   : static_cast<std::int32_t>(row_.entities.size()) - 1;
    }
    void* ListEntity(std::int32_t index) {
        if (index < 0 ||
            static_cast<std::size_t>(index) >= row_.entities.size())
            return nullptr;
        return &row_.entities[static_cast<std::size_t>(index)];
    }
    void* LocalEntity(std::int32_t index) { return ListEntity(index); }

    static Entity* E(void* entity) { return static_cast<Entity*>(entity); }
    int EntityHealth(void* entity) { return E(entity)->health; }
    int EntityMaxHealth(void* entity) { return E(entity)->max_health; }
    bool EntityAlive(void* entity) { return E(entity)->alive != 0; }
    bool EntityDormant(void* entity) { return E(entity)->dormant != 0; }
    bool EntityOnGround(void* entity) { return (E(entity)->flags & 1) != 0; }
    void EntityOrigin(void* entity, float out[3]) {
        std::memcpy(out, E(entity)->origin, 12);
    }
    const float* EntityVelocity(void* entity, float out[3]) {
        std::memcpy(out, E(entity)->velocity, 12);
        return out;
    }

    bool EntityNameEquals(void* entity, const std::uint8_t* raw) {
        std::uint64_t size = 0;
        std::memcpy(&size, raw + 16, 8);
        std::uint64_t cap = 0;
        std::memcpy(&cap, raw + 24, 8);
        const char* data =
            cap > 15 ? reinterpret_cast<const char*>(
                           static_cast<std::uintptr_t>(
                               *reinterpret_cast<const std::uint64_t*>(raw)))
                     : reinterpret_cast<const char*>(raw);
        if (size == 0) return true;
        return E(entity)->name.size() == size &&
               std::memcmp(E(entity)->name.data(), data,
                           static_cast<std::size_t>(size)) == 0;
    }

    bool FindTarget(std::int32_t index, const std::uint8_t* name,
                    std::int32_t skip, bool allow_dormant, float out[3]) {
        auto match = [&](void* entity) {
            if (!entity) return false;
            if (E(entity)->dormant != 0 && !allow_dormant) return false;
            return EntityNameEquals(entity, name);
        };
        if (index >= 0) {
            void* entity = ListEntity(index);
            if (entity && match(entity)) {
                std::memcpy(out, E(entity)->origin, 12);
                return true;
            }
            return false;
        }
        const std::int64_t limit =
            static_cast<std::int64_t>(MaxIndex()) + 1;
        if (limit < 0) return false;
        std::int32_t i = 0;
        for (;;) {
            if (i != skip) {
                void* entity = ListEntity(i);
                if (match(entity)) {
                    std::memcpy(out, E(entity)->origin, 12);
                    return true;
                }
            }
            ++i;
            if (i > limit) return false;
        }
    }

    void EngineClientCmd(const char* command) {
        host_.push_back(std::string("cmd ") + command);
    }
    bool RunLuaFile(const char* path, std::uint8_t arg) {
        host_.push_back(std::string("open ") + path);
        host_.push_back(std::string("queue ") + std::to_string(arg) + " " +
                        path);
        return true;
    }
    bool RunLuaString(const std::uint8_t* source, std::uint64_t size,
                      std::uint8_t arg) {
        host_.push_back(std::string("queue ") + std::to_string(arg) + " " +
                        std::string(reinterpret_cast<const char*>(source),
                                    static_cast<std::size_t>(size)));
        return true;
    }
    void PushPathPoint(const std::uint8_t* point) {
        host_.push_back(std::string("point ") + ToHex(point, 12));
    }

    bool VisitedContains(std::int32_t key) {
        return visited_.count(key) != 0;
    }
    void VisitedInsert(std::int32_t key) {
        visited_.insert(key);
        Put64(image_ + 0xB69A70, visited_.size());
    }
    void VisitedClear() {
        visited_.clear();
        Put64(image_ + 0xB69A70, 0);
    }

    void AssignImageString(std::uint32_t rva, const std::uint8_t* data,
                           std::uint64_t len) {
        // MSVC short-string assign into the frozen image, as the original.
        std::uint8_t* dst = image_ + rva;
        std::memset(dst, 0, 32);
        if (len <= 15) {
            if (len) std::memcpy(dst, data, static_cast<std::size_t>(len));
            Put64(dst + 16, len);
            Put64(dst + 24, 15);
        }
    }

    std::int32_t DecrementRepeat(std::int32_t cursor, std::int32_t repeats) {
        auto& value = repeat_[cursor];
        std::int32_t effective = value;
        if (effective <= 0) effective = repeats;
        effective -= 1;
        value = effective;
        Put32(image_ + 0xB69A08, static_cast<std::uint32_t>(repeat_.size()));
        return effective;
    }

    void QuantizeMovement(std::uint8_t* cmd) {
        if (!ConfigBool("misc_pathfinder_quantize_movement")) return;
        for (std::uint32_t off : {20u, 24u}) {
            std::uint32_t bits = 0;
            std::memcpy(&bits, cmd + off, 4);
            float value = BitsToFloat(bits);
            const bool non_negative = value >= 0.0f;
            const float mag = std::fabs(value);
            const float limits[] = {0.0f, 2500.0f, 5000.0f, 7500.0f,
                                    10000.0f};
            float best = 1.0e9f;
            float selected = 0.0f;
            for (float limit : limits) {
                const float delta = std::fabs(mag - limit);
                if (delta < best) {
                    best = delta;
                    selected = limit;
                }
            }
            value = non_negative ? selected : -selected;
            std::memcpy(cmd + off, &value, 4);
        }
    }

    void AimAngles(const float* from, const float* to, float* pitch,
                   float* yaw) {
        const float dx = to[0] - from[0];
        const float dy = to[1] - from[1];
        const float dz = to[2] - from[2];
        const float horizontal =
            std::sqrt(dy * dy + dx * dx);
        *pitch = Atan2F(-dz, horizontal) * 57.295776f;
        *yaw = Atan2F(dy, dx) * 57.295776f;
    }

    float SqrtF(float value) {
        return std::sqrt(value);
    }
    float Atan2F(float y, float x) {
        // The oracle model is double atan2 rounded to float.
        return static_cast<float>(
            std::atan2(static_cast<double>(y), static_cast<double>(x)));
    }
    float FmodF(float value, float span) {
        return std::fmod(value, span);
    }

    Row& row_;
    std::uint8_t* image_ = nullptr;

public:
    std::vector<std::string> host_;
    std::set<std::int32_t> visited_;
    std::map<std::int32_t, std::int32_t> repeat_;
};

void Fail(const Row& row, const char* what, const std::string& got,
          const std::string& want) {
    std::printf("FAIL %s: %s\n  got  %s\n  want %s\n", row.name.c_str(),
                what, got.c_str(), want.c_str());
    ++failures;
}

std::vector<std::pair<std::uint32_t, std::string>> DiffRuns(
    const std::vector<std::uint8_t>& before,
    const std::vector<std::uint8_t>& after) {
    static const std::pair<std::uint32_t, std::uint32_t> kWindows[] = {
        {0xB69000, 0xB6C800}, {0x7CE000, 0x7D5000},
        {0x83C600, 0x83C800}, {0x6FA700, 0x6FAC00}};
    static const std::pair<std::uint32_t, std::uint32_t> kMask[] = {
        {0xB69BB0, 0xB69BC8}, {0xB6B590, 0xB6B5A0}, {0xB6B610, 0xB6B628}};
    auto masked = [](std::uint32_t addr) {
        for (const auto& m : kMask) {
            if (addr >= m.first && addr < m.second) return true;
        }
        return false;
    };
    std::vector<std::pair<std::uint32_t, std::string>> runs;
    for (const auto& w : kWindows) {
        std::uint32_t i = w.first;
        while (i < w.second) {
            if (before[i] != after[i] && !masked(i)) {
                std::uint32_t j = i;
                while (j < w.second && before[j] != after[j] && !masked(j)) {
                    ++j;
                }
                runs.emplace_back(i, ToHex(after.data() + i, j - i));
                i = j;
            } else {
                ++i;
            }
        }
    }
    return runs;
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
        std::printf("FAIL: image size %zu\n", data.size());
        std::exit(2);
    }
    return data;
}

}  // namespace

int main(int argc, char** argv) {
    const char* vectors =
        argc > 1 ? argv[1] : "tests/payload/build_path_vectors.txt";
    const char* image_path =
        argc > 2 ? argv[2]
                 : "../research/decompile/payload/active-image-b1.bin";
    std::vector<Row> rows = LoadVectors(vectors);
    const std::vector<std::uint8_t> frozen = LoadImage(image_path);

    for (Row& row : rows) {
        std::vector<std::uint8_t> image = frozen;
        std::vector<std::uint8_t> nodes(
            416 * std::max<std::size_t>(row.nodeblobs.size(), 1), 0);
        std::vector<std::uint8_t> cmd = FromHex(row.ctx);
        if (cmd.size() != 0x100) cmd.resize(0x100, 0);

        // The oracle zeroes every watched window before seeding the row, so
        // uncovered flag bytes read zero here as well.
        static const std::pair<std::uint32_t, std::uint32_t> kWindows[] = {
            {0xB69000, 0xB6C800}, {0x7CE000, 0x7D5000},
            {0x83C600, 0x83C800}, {0x6FA700, 0x6FAC00}};
        for (const auto& w : kWindows) {
            std::memset(image.data() + w.first, 0, w.second - w.first);
        }
        for (const auto& seed : row.seeds) {
            const auto bytes = FromHex(seed.second);
            std::memcpy(image.data() + seed.first, bytes.data(), bytes.size());
        }
        for (std::size_t i = 0; i < row.nodeblobs.size(); ++i) {
            const auto blob = FromHex(row.nodeblobs[i]);
            std::memcpy(nodes.data() + 416 * i, blob.data(), 416);
        }
        Put64(image.data() + kNodeBegin,
              reinterpret_cast<std::uint64_t>(nodes.data()));
        Put64(image.data() + kNodeEnd,
              reinterpret_cast<std::uint64_t>(nodes.data() +
                                              416 * row.nodeblobs.size()));
        image[kFlagActive] = static_cast<std::uint8_t>(row.active);
        image[0xB693EE] = static_cast<std::uint8_t>(row.cleanup);
        Put32(image.data() + kirkware::gameplay::build_path_rva::kCursor,
              static_cast<std::uint32_t>(row.cursor));
        Put32(image.data() + kMaxCursor,
              static_cast<std::uint32_t>(row.max));

        BuildPathHost<Row> host(row, image.data());
        const std::vector<std::uint8_t> before = image;
        RunBuildPath(image.data(), host, cmd.data());

        // ret: the body is void; the oracle's RAX at the epilogue is dead.

        const auto want_cmd = FromHex(row.cmd);
        if (std::memcmp(cmd.data(), want_cmd.data(), want_cmd.size()) != 0) {
            Fail(row, "cmd", ToHex(cmd.data(), want_cmd.size()),
                 ToHex(want_cmd.data(), want_cmd.size()));
        }

        const auto runs = DiffRuns(before, image);
        bool ok = runs.size() == row.runs.size();
        if (ok) {
            for (std::size_t i = 0; i < runs.size(); ++i) {
                if (runs[i] != row.runs[i]) ok = false;
            }
        }
        if (!ok) {
            std::ostringstream got, want;
            char buf[24];
            for (const auto& run : runs) {
                std::snprintf(buf, sizeof(buf), "%x:", run.first);
                got << buf << run.second << ' ';
            }
            for (const auto& run : row.runs) {
                std::snprintf(buf, sizeof(buf), "%x:", run.first);
                want << buf << run.second << ' ';
            }
            Fail(row, "runs", got.str(), want.str());
        }

        if (host.host_ != row.host) {
            std::ostringstream got, want;
            for (const auto& entry : host.host_) got << entry << ' ';
            for (const auto& entry : row.host) want << entry << ' ';
            Fail(row, "host", got.str(), want.str());
        }
    }

    if (failures != 0) {
        std::printf("FAIL BuildPath: %d mismatches\n", failures);
        return 1;
    }
    std::printf("PASS BuildPath: %zu rows (entry/blocks/views/buttons/"
                "nodes/aim/runs)\n", rows.size());
    return 0;
}
