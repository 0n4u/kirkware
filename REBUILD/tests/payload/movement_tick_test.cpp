// Original-byte replay test for the movement tick (payload RVA 0x2F8F20,
// [0x2F8F20, 0x2F9D5E)). Vectors are frozen by tools/movement_tick_oracle.py:
// each row runs the whole original body under Unicorn with the measured callees
// substituted, then captures the ordered host/config/keybind call log, the
// changed movement globals and the resulting 0x80-byte command buffer.
//
// The ported kernel in gameplay-next/movement_tick.hpp binds the same call
// sites through its Host template. The test seeds MovementTickState from the
// frozen image (0x7BB970 / 0x6FA188 initial values) plus the row seeds, runs
// the kernel, and requires the same ordered logs, the same changed globals and
// the same command bytes.
//
// Global windows:
//   0x6FA188 shared target index (error path -1)
//   0x7BB970 pistol released flag (image initial 1)
//   0xB6B858 last jump command
//   0xB6B8B8 skip counter
//   0xB6C84C pistol pulse flag
//   0xB6C850 pistol pulse start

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

#include "gameplay-next/movement_tick.hpp"

using kirkware::gameplay::MovementTick;
using kirkware::gameplay::MovementTickEntity;
using kirkware::gameplay::MovementTickState;
using kirkware::sdk::CUserCmd;

namespace {

int failures = 0;

constexpr std::uint32_t kImageSize = 0x1162000;

// Global addresses as the oracle watches them.
constexpr std::uint32_t kTargetIndex = 0x6FA188;
constexpr std::uint32_t kPistolReleased = 0x7BB970;
constexpr std::uint32_t kLastJumpCommand = 0xB6B858;
constexpr std::uint32_t kSkipCounter = 0xB6B8B8;
constexpr std::uint32_t kPistolPulse = 0xB6C84C;
constexpr std::uint32_t kPistolStart = 0xB6C850;

struct ConfigValue {
    std::string kind;  // "bool" / "int" / "float"
    std::string text;
};

struct Row {
    std::string name;
    int have_local = 1;
    int have_cmd = 1;
    int have_player = 1;
    int move_type = 2;
    std::uint32_t flags = 0;
    int clip = 0;
    std::string weapon;
    long target = 0;
    std::uint32_t ticks = 0;
    int rand_value = 0;
    int key = 0;
    int button_down = 0;
    int style = 0;
    std::map<std::string, ConfigValue> cfg;
    std::vector<std::pair<std::uint32_t, std::string>> seeds;
    std::string ctx;
    std::vector<std::string> host;
    std::vector<std::string> cfg_log;
    std::vector<std::string> key_log;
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

std::vector<std::uint8_t> FromHex(const std::string& hex) {
    std::vector<std::uint8_t> out;
    out.reserve(hex.size() / 2);
    for (std::size_t i = 0; i + 1 < hex.size(); i += 2) {
        auto nib = [](char c) -> int {
            if (c >= '0' && c <= '9') return c - '0';
            if (c >= 'a' && c <= 'f') return c - 'a' + 10;
            if (c >= 'A' && c <= 'F') return c - 'A' + 10;
            return 0;
        };
        out.push_back(static_cast<std::uint8_t>((nib(hex[i]) << 4) |
                                                nib(hex[i + 1])));
    }
    return out;
}

std::vector<std::string> SplitSpaces(const std::string& text) {
    std::vector<std::string> parts;
    std::istringstream in(text);
    std::string part;
    while (in >> part) parts.push_back(part);
    return parts;
}

std::string RestOfLine(std::istringstream& in) {
    std::string rest;
    std::getline(in, rest);
    if (!rest.empty() && rest[0] == ' ') rest.erase(0, 1);
    return rest;
}

std::vector<Row> LoadVectors(const char* path) {
    std::ifstream in(path);
    if (!in) {
        std::printf("FAIL: cannot open vectors %s\n", path);
        std::exit(2);
    }
    std::vector<Row> rows;
    Row* cur = nullptr;
    std::string line;
    while (std::getline(in, line)) {
        if (line.empty()) continue;
        std::istringstream ss(line);
        std::string key;
        ss >> key;
        if (key == "row") {
            rows.emplace_back();
            cur = &rows.back();
            ss >> cur->name;
            continue;
        }
        if (cur == nullptr) continue;
        if (key == "have_local") {
            ss >> cur->have_local;
        } else if (key == "have_cmd") {
            ss >> cur->have_cmd;
        } else if (key == "have_player") {
            ss >> cur->have_player;
        } else if (key == "move_type") {
            int v = 2;
            ss >> v;
            cur->move_type = v;
        } else if (key == "flags") {
            unsigned v = 0;
            ss >> v;
            cur->flags = v;
        } else if (key == "clip") {
            ss >> cur->clip;
        } else if (key == "weapon") {
            cur->weapon = RestOfLine(ss);
        } else if (key == "target") {
            ss >> cur->target;
        } else if (key == "ticks") {
            unsigned v = 0;
            ss >> v;
            cur->ticks = v;
        } else if (key == "rand") {
            ss >> cur->rand_value;
        } else if (key == "key") {
            ss >> cur->key;
        } else if (key == "button_down") {
            ss >> cur->button_down;
        } else if (key == "style") {
            ss >> cur->style;
        } else if (key == "cfg") {
            std::string kind;
            std::string name;
            std::string text;
            ss >> kind >> name >> text;
            cur->cfg[name] = ConfigValue{kind, text};
        } else if (key == "seed") {
            std::string hex;
            std::uint32_t rva = 0;
            ss >> std::hex >> rva >> hex;
            cur->seeds.emplace_back(rva, hex);
        } else if (key == "ctx") {
            std::string hex;
            ss >> hex;
            cur->ctx = std::move(hex);
        } else if (key == "exec") {
            std::string kind;
            ss >> kind;
            const std::string rest = RestOfLine(ss);
            const std::vector<std::string> parts =
                SplitSpaces(rest);
            if (kind == "host") {
                cur->host = parts;
            } else if (kind == "cfg") {
                cur->cfg_log = parts;
            } else if (kind == "key") {
                cur->key_log = parts;
            }
        } else if (key == "runs") {
            const std::string rest = RestOfLine(ss);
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

struct Globals {
    std::int32_t target_index = -1;
    bool pistol_released = true;
    std::int32_t last_jump_command = 0;
    std::int32_t skip_counter = 0;
    bool pistol_pulse = false;
    std::uint32_t pistol_start = 0;

    void ReadState(const MovementTickState& state) {
        target_index = state.target_index;
        pistol_released = state.pistol_released;
        last_jump_command = state.last_jump_command;
        skip_counter = state.skip_counter;
        pistol_pulse = state.pistol_pulse;
        pistol_start = state.pistol_start;
    }
};

void Put32(std::uint8_t* p, std::uint32_t v) { std::memcpy(p, &v, 4); }

void EmitDiff(std::vector<std::pair<std::uint32_t, std::string>>& parts,
              std::uint32_t rva, const std::uint8_t* before,
              const std::uint8_t* after, std::size_t size) {
    std::size_t first = size;
    std::size_t last = 0;
    for (std::size_t i = 0; i < size; ++i) {
        if (before[i] != after[i]) {
            if (first == size) first = i;
            last = i;
        }
    }
    if (first == size) return;
    parts.emplace_back(rva + first, ToHex(after + first, last - first + 1));
}

std::string RunsToString(const Globals& before, const Globals& after) {
    std::vector<std::pair<std::uint32_t, std::string>> parts;
    {
        std::uint8_t a[4], b[4];
        Put32(a, static_cast<std::uint32_t>(before.target_index));
        Put32(b, static_cast<std::uint32_t>(after.target_index));
        EmitDiff(parts, kTargetIndex, a, b, 4);
    }
    {
        const std::uint8_t a = before.pistol_released ? 1 : 0;
        const std::uint8_t b = after.pistol_released ? 1 : 0;
        EmitDiff(parts, kPistolReleased, &a, &b, 1);
    }
    {
        std::uint8_t a[4], b[4];
        Put32(a, static_cast<std::uint32_t>(before.last_jump_command));
        Put32(b, static_cast<std::uint32_t>(after.last_jump_command));
        EmitDiff(parts, kLastJumpCommand, a, b, 4);
    }
    {
        std::uint8_t a[4], b[4];
        Put32(a, static_cast<std::uint32_t>(before.skip_counter));
        Put32(b, static_cast<std::uint32_t>(after.skip_counter));
        EmitDiff(parts, kSkipCounter, a, b, 4);
    }
    {
        const std::uint8_t a = before.pistol_pulse ? 1 : 0;
        const std::uint8_t b = after.pistol_pulse ? 1 : 0;
        EmitDiff(parts, kPistolPulse, &a, &b, 1);
    }
    {
        std::uint8_t a[4], b[4];
        Put32(a, before.pistol_start);
        Put32(b, after.pistol_start);
        EmitDiff(parts, kPistolStart, a, b, 4);
    }
    std::string out;
    for (const auto& part : parts) {
        if (!out.empty()) out.push_back(' ');
        char head[16];
        std::snprintf(head, sizeof head, "%x:", part.first);
        out += head;
        out += part.second;
    }
    return out;
}

std::string Join(const std::vector<std::string>& parts) {
    std::string out;
    for (const auto& part : parts) {
        if (!out.empty()) out.push_back(' ');
        out += part;
    }
    return out;
}

class Host {
public:
    Host(Row& row, std::vector<std::string>& host_log,
         std::vector<std::string>& cfg_log,
         std::vector<std::string>& key_log)
        : row_(row), host_log_(host_log), cfg_log_(cfg_log),
          key_log_(key_log) {}

    void TickPathfind(CUserCmd& /*cmd*/) { host_log_.push_back("tickpath"); }

    bool ConfigBool(const char* name) {
        cfg_log_.push_back(name);
        const std::string value = Lookup(name, "bool");
        return !value.empty() && value != "0";
    }

    int ConfigInt(const char* name) {
        cfg_log_.push_back(name);
        return static_cast<int>(std::strtol(Lookup(name, "int").c_str(),
                                            nullptr, 10));
    }

    float ConfigFloat(const char* name) {
        cfg_log_.push_back(name);
        return std::strtof(Lookup(name, "float").c_str(), nullptr);
    }

    bool KeybindActive(const char* name) {
        key_log_.push_back(name);
        return row_.key != 0;
    }

    int Rand() { return row_.rand_value; }

    std::uint8_t AutoStrafeStyle(CUserCmd& /*cmd*/, void* /*player*/) {
        host_log_.push_back("style");
        return static_cast<std::uint8_t>(row_.style & 0xFF);
    }

    void AutoStrafeFull(CUserCmd& /*cmd*/, void* /*player*/) {
        host_log_.push_back("full_strafe");
    }

    void FastStop(CUserCmd& /*cmd*/, void* /*player*/) {
        host_log_.push_back("faststop");
    }

    void Triggerbot(CUserCmd& /*cmd*/, void* /*player*/) {
        host_log_.push_back("triggerbot");
    }

    bool InputSystemPresent() const { return true; }

    bool InputButtonDown(int /*button*/) const {
        return row_.button_down != 0;
    }

    std::uint32_t TimeMs() {
        host_log_.push_back("time");
        return row_.ticks;
    }

    void* ActiveWeapon(void* /*player*/) {
        return reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x1000));
    }

    bool ClipCount(void* /*weapon*/, int* out) const {
        *out = row_.clip;
        return true;
    }

    const char* WeaponClassName(void* /*weapon*/) const {
        return row_.weapon.c_str();
    }

private:
    std::string Lookup(const char* name, const char* want_kind) const {
        const auto it = row_.cfg.find(name);
        if (it == row_.cfg.end() || it->second.kind != want_kind) return "0";
        return it->second.text;
    }

    Row& row_;
    std::vector<std::string>& host_log_;
    std::vector<std::string>& cfg_log_;
    std::vector<std::string>& key_log_;
};

void Fail(const Row& row, const char* what, const std::string& got,
          const std::string& want) {
    ++failures;
    std::printf("FAIL %s: %s\n  got  %s\n  want %s\n", row.name.c_str(),
                what, got.c_str(), want.c_str());
}

}  // namespace

int main(int argc, char** argv) {
    const char* vectors =
        argc > 1 ? argv[1] : "tests/payload/movement_tick_vectors.txt";
    const char* image_path =
        argc > 2 ? argv[2]
                 : "../research/decompile/payload/active-image-b1.bin";
    const std::vector<Row> rows = LoadVectors(vectors);
    const std::vector<std::uint8_t> image = LoadImage(image_path);

    for (const Row& row : rows) {
        Globals initial;
        std::memcpy(&initial.last_jump_command,
                    image.data() + kLastJumpCommand, 4);
        std::memcpy(&initial.skip_counter, image.data() + kSkipCounter, 4);
        initial.pistol_pulse = image[kPistolPulse] != 0;
        std::memcpy(&initial.pistol_start, image.data() + kPistolStart, 4);
        initial.pistol_released = image[kPistolReleased] != 0;
        std::memcpy(&initial.target_index, image.data() + kTargetIndex, 4);
        initial.target_index = static_cast<std::int32_t>(row.target);

        bool seed_ok = true;
        for (const auto& seed : row.seeds) {
            const std::vector<std::uint8_t> bytes = FromHex(seed.second);
            switch (seed.first) {
                case kLastJumpCommand:
                    std::memcpy(&initial.last_jump_command, bytes.data(), 4);
                    break;
                case kSkipCounter:
                    std::memcpy(&initial.skip_counter, bytes.data(), 4);
                    break;
                case kPistolPulse:
                    initial.pistol_pulse = bytes[0] != 0;
                    break;
                case kPistolStart:
                    std::memcpy(&initial.pistol_start, bytes.data(), 4);
                    break;
                case kPistolReleased:
                    initial.pistol_released = bytes[0] != 0;
                    break;
                case kTargetIndex:
                    std::memcpy(&initial.target_index, bytes.data(), 4);
                    break;
                default:
                    std::printf("FAIL %s: unknown seed %#x\n",
                                row.name.c_str(), seed.first);
                    seed_ok = false;
                    break;
            }
        }
        if (!seed_ok) continue;

        MovementTickState state;
        state.last_jump_command = initial.last_jump_command;
        state.skip_counter = initial.skip_counter;
        state.pistol_pulse = initial.pistol_pulse;
        state.pistol_start = initial.pistol_start;
        state.pistol_released = initial.pistol_released;
        state.target_index = initial.target_index;

        std::uint8_t cmdbuf[0x100] = {};
        const std::vector<std::uint8_t> ctx = FromHex(row.ctx);
        std::memcpy(cmdbuf, ctx.data(),
                    ctx.size() < sizeof cmdbuf ? ctx.size() : sizeof cmdbuf);
        auto* cmd = reinterpret_cast<CUserCmd*>(cmdbuf);

        MovementTickEntity entity;
        entity.have_local = row.have_local != 0;
        entity.have_player = row.have_player != 0;
        entity.move_type = static_cast<std::uint8_t>(row.move_type & 0xFF);
        entity.flags = row.flags;

        std::vector<std::string> host_log;
        std::vector<std::string> cfg_log;
        std::vector<std::string> key_log;
        Host host(const_cast<Row&>(row), host_log, cfg_log, key_log);

        CUserCmd* cmd_arg = row.have_cmd != 0 ? cmd : nullptr;
        void* player_arg =
            row.have_player != 0 ? reinterpret_cast<void*>(0x2000) : nullptr;
        MovementTick(cmd_arg, player_arg, entity, state, host);

        Globals final_state;
        final_state.ReadState(state);

        if (Join(host_log) != Join(row.host))
            Fail(row, "host", Join(host_log), Join(row.host));
        if (Join(cfg_log) != Join(row.cfg_log))
            Fail(row, "cfg", Join(cfg_log), Join(row.cfg_log));
        if (Join(key_log) != Join(row.key_log))
            Fail(row, "key", Join(key_log), Join(row.key_log));
        const std::string runs = RunsToString(initial, final_state);
        std::string want_runs;
        for (const auto& run : row.runs) {
            if (!want_runs.empty()) want_runs.push_back(' ');
            char head[16];
            std::snprintf(head, sizeof head, "%x:", run.first);
            want_runs += head;
            want_runs += run.second;
        }
        if (runs != want_runs) Fail(row, "runs", runs, want_runs);

        const std::string got_cmd = ToHex(cmdbuf, sizeof cmdbuf / 2);
        if (got_cmd != row.cmd) Fail(row, "cmd", got_cmd, row.cmd);
    }

    if (failures != 0) {
        std::printf("FAIL movement tick: %d mismatches\n", failures);
        return 1;
    }
    std::printf("PASS MovementTick: %zu rows\n", rows.size());
    return 0;
}
