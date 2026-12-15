// Original-byte replay test for the path-script interpreter (payload RVA
// 0x192C60). Vectors frozen by tools/path_interp_oracle.py: each row seeds
// the active flag, cursor, interval, node vector and host behaviour, then
// records the return byte, the ordered host-seam calls and every changed
// byte run in the watched windows. The replay runs the ported kernel over
// the same seeds and requires identical output.
//
// Host seams (see path_interp.hpp): local entity/alive/origin, target finder
// 0x192730, the Lua loader, engine ClientCmd, entity aim angles, the repeat
// map insert/decrement, path-point vector push (heap payload outside the
// compared image) and MSVC short-string assignment into the image.
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <map>
#include <sstream>
#include <string>
#include <vector>

#include "gameplay-next/path_interp.hpp"

using kirkware::gameplay::PathInterpreter;
using namespace kirkware::gameplay::path_interp_rva;

namespace {

int failures = 0;

constexpr std::uint32_t kImageSize = 0x1162000;

struct HostCfg {
    int local_entity = 1;
    int local_index = 0;
    int alive = 1;
    int find = 0;
    float point[3] = {0.0f, 0.0f, 0.0f};
    float origin[3] = {0.0f, 0.0f, 0.0f};
    float aim[2] = {0.0f, 0.0f};
};

struct NodeSpec {
    std::int32_t type = 0;
    std::int32_t id = -1;
    std::int32_t next = -1;
    std::map<std::uint32_t, std::string> fields;  // raw little-endian bytes
};

struct Row {
    std::string name;
    int active = 1;
    std::int32_t cursor = 0;
    double interval = 0.015;
    std::vector<NodeSpec> nodes;
    HostCfg cfg;
    int ret = 0;
    std::vector<std::string> host;
    std::vector<std::pair<std::uint32_t, std::string>> runs;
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
        } else if (key == "active") {
            ss >> cur->active;
        } else if (key == "cursor") {
            ss >> cur->cursor;
        } else if (key == "interval") {
            ss >> cur->interval;
        } else if (key == "node") {
            NodeSpec node;
            ss >> node.type >> node.id >> node.next;
            std::string field;
            while (ss >> field) {
                auto colon = field.find(':');
                if (colon == std::string::npos) continue;
                const std::uint32_t off = static_cast<std::uint32_t>(
                    std::strtoul(field.substr(0, colon).c_str(), nullptr, 0));
                node.fields[off] = field.substr(colon + 1);
            }
            cur->nodes.push_back(node);
        } else if (key == "hcfg") {
            std::string what;
            ss >> what;
            if (what == "local_entity") {
                ss >> cur->cfg.local_entity;
            } else if (what == "local_index") {
                ss >> cur->cfg.local_index;
            } else if (what == "alive") {
                ss >> cur->cfg.alive;
            } else if (what == "find") {
                ss >> cur->cfg.find;
            } else if (what == "point") {
                ss >> cur->cfg.point[0] >> cur->cfg.point[1] >>
                    cur->cfg.point[2];
            } else if (what == "origin") {
                ss >> cur->cfg.origin[0] >> cur->cfg.origin[1] >>
                    cur->cfg.origin[2];
            } else if (what == "aim") {
                ss >> cur->cfg.aim[0] >> cur->cfg.aim[1];
            }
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

void Put32(std::uint8_t* p, std::uint32_t v) { std::memcpy(p, &v, 4); }
void Put64(std::uint8_t* p, std::uint64_t v) { std::memcpy(p, &v, 8); }

std::string ToHex(const std::uint8_t* data, std::size_t size) {
    static const char* kHex = "0123456789abcdef";
    std::string out;
    for (std::size_t i = 0; i < size; ++i) {
        out.push_back(kHex[data[i] >> 4]);
        out.push_back(kHex[data[i] & 0xF]);
    }
    return out;
}

std::string ReadMsvc(const std::uint8_t* s) {
    std::uint64_t size = 0;
    std::uint64_t cap = 0;
    std::memcpy(&size, s + 16, 8);
    std::memcpy(&cap, s + 24, 8);
    const std::uint8_t* data = s;
    if (cap > 15) std::memcpy(&data, s, 8);
    return std::string(reinterpret_cast<const char*>(data),
                       static_cast<std::size_t>(size));
}

struct Host {
    const Row* row = nullptr;
    std::vector<std::string>* calls = nullptr;
    std::map<std::int32_t, std::int32_t> repeat;

    float Interval() const { return static_cast<float>(row->interval); }

    void* LocalEntity(std::int32_t* index) {
        *index = row->cfg.local_index;
        return row->cfg.local_entity != 0 && row->cfg.local_index >= 0
                   ? static_cast<void*>(this) : nullptr;
    }

    bool EntityAlive(void*) { return row->cfg.alive != 0; }

    void EntityOrigin(void*, float out[3]) {
        std::memcpy(out, row->cfg.origin, sizeof(row->cfg.origin));
    }

    bool FindTarget(std::int32_t a1, const std::uint8_t* name,
                    std::int32_t skip, bool allow, float out[3]) {
        std::ostringstream os;
        os << "find " << static_cast<std::uint32_t>(a1) << ' '
           << static_cast<std::uint32_t>(skip) << ' ' << (allow ? 1 : 0)
           << ' ' << ReadMsvc(name);
        calls->push_back(os.str());
        if (!row->cfg.find) return false;
        std::memcpy(out, row->cfg.point, sizeof(row->cfg.point));
        return true;
    }

    void AimAngles(const float*, const float*, float* pitch, float* yaw) {
        *pitch = row->cfg.aim[0];
        *yaw = row->cfg.aim[1];
    }

    bool RunLuaFile(const char* path, std::uint8_t arg) {
        calls->push_back(std::string("lua_file ") + path + " " +
                         std::to_string(arg));
        return true;
    }

    void RunLuaString(const std::uint8_t* src, std::uint64_t len,
                      std::uint8_t arg) {
        calls->push_back(std::string("lua_string ") +
                         std::string(reinterpret_cast<const char*>(src),
                                     static_cast<std::size_t>(len)) +
                         " " + std::to_string(arg));
    }

    void EngineClientCmd(const char* cmd) {
        calls->push_back(std::string("cmd ") + cmd);
    }

    void PushPathPoint(const std::uint8_t*) {}

    void AssignImageString(std::uint32_t rva, const std::uint8_t* data,
                           std::uint64_t len) {
        // MSVC short-string assign; longer strings would allocate and are not
        // exercised by the frozen rows.
        std::uint8_t* dst = image + rva;
        std::memset(dst, 0, 32);
        if (len <= 15) {
            if (len) std::memcpy(dst, data, static_cast<std::size_t>(len));
            Put64(dst + 16, len);
        }
    }

    std::int32_t DecrementRepeat(std::int32_t cursor, std::int32_t repeats) {
        auto& value = repeat[cursor];
        std::int32_t effective = value;
        if (effective <= 0) effective = repeats;
        effective -= 1;
        value = effective;
        Put32(image + 0xB69A08, static_cast<std::uint32_t>(repeat.size()));
        return effective;
    }

    std::uint8_t* image = nullptr;
};

std::vector<std::pair<std::uint32_t, std::string>> DiffRuns(
    const std::vector<std::uint8_t>& before,
    const std::vector<std::uint8_t>& after) {
    static const std::pair<std::uint32_t, std::uint32_t> kWindows[] = {
        {0xB69000, 0xB6C800}, {0x7CE000, 0x7D5000},
        {0x83C600, 0x83C800}, {0x6FA700, 0x6FAC00}};
    static const std::pair<std::uint32_t, std::uint32_t> kMask[] = {
        {0xB69A00, 0xB69A08}, {0xB69BB0, 0xB69BC8}};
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

void Fail(const Row& row, const char* what, const std::string& got,
          const std::string& want) {
    ++failures;
    std::printf("FAIL %s %s\n  got  %s\n  want %s\n", row.name.c_str(), what,
                got.c_str(), want.c_str());
}

}  // namespace

int main(int argc, char** argv) {
    const char* path =
        argc > 1 ? argv[1] : "tests/payload/path_interp_vectors.txt";
    std::vector<Row> rows = LoadVectors(path);

    for (const Row& row : rows) {
        std::vector<std::uint8_t> image(kImageSize, 0);
        std::vector<std::uint8_t> nodes(416 * std::max<std::size_t>(
            row.nodes.size(), 1));
        Host host;
        host.row = &row;
        std::vector<std::string> calls;
        host.calls = &calls;
        host.image = image.data();

        for (std::size_t i = 0; i < row.nodes.size(); ++i) {
            std::uint8_t* base = nodes.data() + 416 * i;
            Put32(base + kType, static_cast<std::uint32_t>(row.nodes[i].type));
            Put32(base + kId, static_cast<std::uint32_t>(row.nodes[i].id));
            Put32(base + kNext, static_cast<std::uint32_t>(row.nodes[i].next));
            for (const auto& field : row.nodes[i].fields) {
                for (std::size_t b = 0; b + 1 < field.second.size(); b += 2) {
                    const std::uint32_t value = static_cast<std::uint32_t>(
                        std::strtoul(field.second.substr(b, 2).c_str(),
                                     nullptr, 16));
                    image[0] = image[0];  // keep the loop branch-free
                    base[field.first + b / 2] = static_cast<std::uint8_t>(
                        value & 0xFF);
                }
            }
        }

        Put64(image.data() + kNodeBegin,
              reinterpret_cast<std::uint64_t>(nodes.data()));
        Put64(image.data() + kNodeEnd,
              reinterpret_cast<std::uint64_t>(nodes.data() + 416 *
                                              row.nodes.size()));
        Put64(image.data() + kEngine, 0x1000);
        Put64(image.data() + kGlobalVars, 0x2000);
        image[kActive] = static_cast<std::uint8_t>(row.active);
        Put32(image.data() + kCursor,
              static_cast<std::uint32_t>(row.cursor));

        const std::vector<std::uint8_t> before = image;
        PathInterpreter<Host> interp(image.data(), host);
        const std::uint8_t ret = interp();

        if (ret != static_cast<std::uint8_t>(row.ret)) {
            Fail(row, "ret", std::to_string(ret), std::to_string(row.ret));
        }
        std::ostringstream got_host;
        for (const auto& call : calls) got_host << call << '\n';
        std::ostringstream want_host;
        for (const auto& call : row.host) want_host << call << '\n';
        if (got_host.str() != want_host.str()) {
            Fail(row, "host", got_host.str(), want_host.str());
        }
        const auto got_runs = DiffRuns(before, image);
        bool runs_match = got_runs.size() == row.runs.size();
        if (runs_match) {
            for (std::size_t i = 0; i < got_runs.size(); ++i) {
                if (got_runs[i] != row.runs[i]) {
                    runs_match = false;
                    break;
                }
            }
        }
        if (!runs_match) {
            std::ostringstream got;
            for (const auto& run : got_runs) {
                char buf[16];
                std::snprintf(buf, sizeof(buf), "%08x:", run.first);
                got << buf << run.second << ' ';
            }
            std::ostringstream want;
            for (const auto& run : row.runs) {
                char buf[16];
                std::snprintf(buf, sizeof(buf), "%08x:", run.first);
                want << buf << run.second << ' ';
            }
            Fail(row, "runs", got.str(), want.str());
        }
    }

    if (failures != 0) {
        std::printf("FAIL path interpreter: %d mismatches\n", failures);
        return 1;
    }
    std::printf("PASS path interpreter: %zu rows (driver/cases/seams/runs)\n",
                rows.size());
    return 0;
}
