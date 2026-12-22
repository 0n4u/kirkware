// Original-byte replay test for the legit triggerbot (payload RVA 0x2F81B0,
// [0x2F81B0, 0x2F8F20)). Vectors are frozen by
// tools/legit_triggerbot_oracle.py: each row runs the whole original body under
// Unicorn with the measured callees substituted, then captures the ordered host
// log, the config/keybind reads, the changed next-fire float and the resulting
// 0x80-byte command buffer.
//
// The ported kernel in gameplay-next/legit_triggerbot.hpp binds the same call
// sites through its Host template. The test parses one vector row, builds the
// same fake world (entities, ignore map, class lists, Lua answers, trace hit,
// scripted random values), runs the kernel and requires the same ordered log,
// the same next-fire bytes and the same command buffer.

#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <map>
#include <sstream>
#include <string>
#include <vector>

#include "gameplay-next/legit_triggerbot.hpp"

using kirkware::gameplay::LegitTriggerbot;
using kirkware::gameplay::TriggerbotConfig;
using kirkware::gameplay::TriggerbotEntity;
using kirkware::gameplay::TriggerbotHit;
using kirkware::gameplay::TriggerbotPlayer;
using kirkware::gameplay::TriggerbotPlayerRange;
using kirkware::gameplay::TriggerbotState;
using kirkware::gameplay::TriggerbotWeapon;
using kirkware::sdk::CUserCmd;

namespace {

int failures = 0;

std::string Hex(const std::uint8_t* data, std::size_t size) {
    static const char* digits = "0123456789abcdef";
    std::string out;
    out.reserve(size * 2);
    for (std::size_t i = 0; i < size; ++i) {
        out.push_back(digits[data[i] >> 4]);
        out.push_back(digits[data[i] & 0xF]);
    }
    return out;
}

std::vector<std::uint8_t> Unhex(const std::string& text) {
    auto nib = [](char c) -> int {
        if (c >= '0' && c <= '9') return c - '0';
        if (c >= 'a' && c <= 'f') return c - 'a' + 10;
        if (c >= 'A' && c <= 'F') return c - 'A' + 10;
        return 0;
    };
    std::vector<std::uint8_t> out;
    for (std::size_t i = 0; i + 1 < text.size(); i += 2)
        out.push_back(static_cast<std::uint8_t>((nib(text[i]) << 4) |
                                                nib(text[i + 1])));
    return out;
}

std::uint32_t HexWord(const std::string& hex) {
    std::uint32_t bits = 0;
    for (int i = 0; i < 4; ++i) {
        unsigned byte = 0;
        std::sscanf(hex.c_str() + i * 2, "%2x", &byte);
        bits |= static_cast<std::uint32_t>(byte) << (i * 8);
    }
    return bits;
}

float F32(const std::string& hex) {
    const std::uint32_t bits = HexWord(hex);
    float out = 0.0f;
    std::memcpy(&out, &bits, 4);
    return out;
}

double F64(const std::string& hex) {
    std::uint64_t bits = 0;
    for (int i = 0; i < 8; ++i) {
        unsigned byte = 0;
        std::sscanf(hex.c_str() + i * 2, "%2x", &byte);
        bits |= static_cast<std::uint64_t>(byte) << (i * 8);
    }
    double out = 0.0;
    std::memcpy(&out, &bits, 8);
    return out;
}

struct RawEntity {
    int class_id = -1;
    int team = 2;
    int is_player = 0;
    int alive = 0;
    int has_view = 1;
    int has_team = 1;
    int has_clip = 1;
    int clip = 0;
    int has_tickbase = 1;
    int tickbase = 0;
    int has_next = 1;
    int flags = 0;
    int move = 2;
    int effects = 0;
    std::string origin;
    std::string view;
    std::string next;
    std::string weapon;
};

struct Row {
    std::string name;
    int enabled = 0;
    int key = 0;
    float curtime = 0.0f;
    float next_fire = 0.0f;
    double interval = 0.015;
    std::vector<float> views = {0.0f, 0.0f, 0.0f};
    std::map<std::string, int> cfg_bool;
    std::map<std::string, float> cfg_float;
    std::map<int, int> ignore_map;
    std::vector<int> ignore_classes;
    std::map<int, int> weapon_ids;
    std::map<int, std::uint32_t> class_bytes;
    std::map<std::string, RawEntity> entities;
    std::vector<std::string> list;
    std::map<std::string, int> lua;
    std::map<std::string, int> guard;
    std::map<std::string, int> friend_scores;
    std::vector<float> randf;
    std::string trace = "-";
    std::vector<std::uint8_t> cmd;
    std::string want_host;
    std::string want_cfg;
    std::string want_key;
    std::string want_runs;
    std::string want_cmdout;
};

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
        if (key == "enabled") {
            ss >> cur->enabled;
        } else if (key == "key") {
            ss >> cur->key;
        } else if (key == "curtime") {
            std::string hex;
            ss >> hex;
            cur->curtime = F32(hex);
        } else if (key == "next") {
            std::string hex;
            ss >> hex;
            cur->next_fire = F32(hex);
        } else if (key == "interval") {
            std::string hex;
            ss >> hex;
            cur->interval = F64(hex);
        } else if (key == "views") {
            std::string hex;
            ss >> hex;
            for (int i = 0; i < 3; ++i)
                cur->views[i] = F32(hex.substr(i * 8, 8));
        } else if (key == "cfg") {
            std::string kind, name;
            ss >> kind >> name;
            if (kind == "b") {
                int value = 0;
                ss >> value;
                cur->cfg_bool[name] = value;
            } else {
                std::string hex;
                ss >> hex;
                cur->cfg_float[name] = F32(hex);
            }
        } else if (key == "ignore") {
            int k = 0, v = 0;
            ss >> k >> v;
            cur->ignore_map[k] = v;
        } else if (key == "class") {
            int id = 0;
            ss >> id;
            cur->ignore_classes.push_back(id);
        } else if (key == "weaponid") {
            int cid = 0, id = 0;
            ss >> cid >> id;
            cur->weapon_ids[cid] = id;
        } else if (key == "classbyte") {
            int cid = 0;
            std::string hex;
            ss >> cid >> hex;
            cur->class_bytes[cid] = HexWord(hex);
        } else if (key == "entity") {
            std::string label;
            ss >> label;
            RawEntity e{};
            std::string token;
            while (ss >> token) {
                if (token == "class") {
                    ss >> e.class_id;
                } else if (token == "player") {
                    ss >> e.is_player;
                } else if (token == "alive") {
                    ss >> e.alive;
                } else if (token == "team") {
                    ss >> e.team;
                } else if (token == "flags") {
                    ss >> e.flags;
                } else if (token == "move") {
                    ss >> e.move;
                } else if (token == "effects") {
                    ss >> e.effects;
                } else if (token == "hasview") {
                    ss >> e.has_view;
                } else if (token == "origin") {
                    ss >> e.origin;
                } else if (token == "view") {
                    ss >> e.view;
                } else if (token == "hasteam") {
                    ss >> e.has_team;
                } else if (token == "hasclip") {
                    ss >> e.has_clip;
                } else if (token == "clip") {
                    ss >> e.clip;
                } else if (token == "hastickbase") {
                    ss >> e.has_tickbase;
                } else if (token == "tickbase") {
                    ss >> e.tickbase;
                } else if (token == "hasnext") {
                    ss >> e.has_next;
                } else if (token == "next") {
                    ss >> e.next;
                } else if (token == "weapon") {
                    ss >> e.weapon;
                }
            }
            cur->entities[label] = e;
        } else if (key == "list") {
            std::string token;
            while (ss >> token) {
                if (token == "-") break;
                cur->list.push_back(token);
            }
        } else if (key == "lua") {
            std::string label;
            int v = 0;
            ss >> label >> v;
            cur->lua[label] = v;
        } else if (key == "guard") {
            std::string label;
            int v = 0;
            ss >> label >> v;
            cur->guard[label] = v;
        } else if (key == "friend") {
            std::string label;
            int v = 0;
            ss >> label >> v;
            cur->friend_scores[label] = v;
        } else if (key == "randf") {
            std::string hex;
            ss >> hex;
            cur->randf.push_back(F32(hex));
        } else if (key == "trace") {
            ss >> cur->trace;
        } else if (key == "cmd") {
            std::string hex;
            ss >> hex;
            cur->cmd = Unhex(hex);
        } else if (key == "exec") {
            std::string what;
            ss >> what;
            std::string rest;
            std::getline(ss, rest);
            if (!rest.empty() && rest[0] == ' ') rest.erase(0, 1);
            if (what == "host") cur->want_host = rest;
            else if (what == "cfg") cur->want_cfg = rest;
            else if (what == "key") cur->want_key = rest;
        } else if (key == "runs") {
            std::string rest;
            std::getline(ss, rest);
            if (!rest.empty() && rest[0] == ' ') rest.erase(0, 1);
            cur->want_runs = rest;
        } else if (key == "cmdout") {
            std::string hex;
            ss >> hex;
            cur->want_cmdout = hex;
        }
    }
    return rows;
}

struct WorldEntity {
    std::string label;
    TriggerbotEntity entity{};
    TriggerbotWeapon weapon{};
};

class ReplayHost {
  public:
    ReplayHost(const Row& row, std::map<std::string, WorldEntity>* world)
        : row_(row), world_(world) {
        players_.resize(row_.list.size());
        for (std::size_t i = 0; i < row_.list.size(); ++i) {
            auto it = world_->find(row_.list[i]);
            if (it != world_->end()) players_[i].entity = &it->second.entity;
        }
    }

    bool ConfigBool(const char* name) {
        cfg_log_.push_back(name);
        if (std::strcmp(name, "legit_triggerbot") == 0) return row_.enabled != 0;
        auto it = row_.cfg_bool.find(name);
        return it != row_.cfg_bool.end() && it->second != 0;
    }

    float ConfigFloat(const char* name) {
        cfg_log_.push_back(name);
        auto it = row_.cfg_float.find(name);
        return it == row_.cfg_float.end() ? 0.0f : it->second;
    }

    bool KeybindActive(const char* name) {
        key_log_.push_back(name);
        return row_.key != 0;
    }

    kirkware::sdk::QAngle ViewAngles() {
        std::uint8_t raw[12];
        std::memcpy(raw, row_.views.data(), 12);
        log_.push_back("views " + Hex(raw, 12));
        kirkware::sdk::QAngle out{};
        out.x = row_.views[0];
        out.y = row_.views[1];
        out.z = row_.views[2];
        return out;
    }

    kirkware::sdk::Vector AngleVectors(const kirkware::sdk::QAngle&) {
        log_.push_back("anglevectors");
        return kirkware::sdk::Vector{};
    }

    TriggerbotHit Trace(const kirkware::sdk::QAngle&,
                        const kirkware::sdk::Vector&) {
        TriggerbotHit out{};
        log_.push_back("trace " + row_.trace);
        if (row_.trace == "-") return out;
        auto it = world_->find(row_.trace);
        if (it == world_->end()) return out;
        out.valid = true;
        out.entity = it->second.entity;
        auto local = world_->find("player");
        if (local != world_->end()) out.weapon = local->second.weapon;
        return out;
    }

    bool ClassIgnored(int id) {
        bool found = false;
        for (int cid : row_.ignore_classes) {
            if (cid == id) {
                found = true;
                break;
            }
        }
        log_.push_back("classfind " + std::to_string(id) + " " +
                       (found ? "1" : "0"));
        return found;
    }

    void OpenIgnoreSection() {
        log_.push_back("section legit_triggerbot_ignore");
    }

    bool IgnoreSectionFind(int key) {
        const bool found = row_.ignore_map.count(key) != 0;
        log_.push_back("find " + std::to_string(key) + " " +
                       (found ? "1" : "0"));
        return found;
    }

    bool IgnoreSectionValue(int key) {
        auto it = row_.ignore_map.find(key);
        const int value = it == row_.ignore_map.end() ? 0 : it->second;
        log_.push_back("val " + std::to_string(key) + " " +
                       std::to_string(value));
        return value != 0;
    }

    TriggerbotPlayerRange PlayerList() {
        log_.push_back("playerlist");
        return {players_.data(), players_.size()};
    }

    void NameCopy(const TriggerbotPlayer& player) {
        log_.push_back("name " + LabelOf(player.entity));
    }

    void NameFree() { log_.push_back("name_free"); }

    void FreePlayerList() { log_.push_back("list_free"); }

    bool ShouldTriggerbotTarget(TriggerbotEntity* entity) {
        const std::string label = LabelOf(entity);
        log_.push_back("lua_check " + label);
        auto it = row_.lua.find(label);
        return it == row_.lua.end() || it->second != 0;
    }

    int EntityClassId(TriggerbotEntity* entity) { return entity->class_id; }

    void ApplyLuaClass(TriggerbotEntity* entity, int class_id) {
        log_.push_back("lua_apply " + LabelOf(entity) + " " +
                       std::to_string(class_id));
    }

    void LuaCall(TriggerbotEntity* entity) {
        log_.push_back("lua_call " + LabelOf(entity));
    }

    bool LuaGuard(TriggerbotEntity* entity) {
        const std::string label = LabelOf(entity);
        log_.push_back("guard " + label);
        auto it = row_.guard.find(label);
        return it != row_.guard.end() && it->second != 0;
    }

    bool LuaFriend(TriggerbotEntity* entity) {
        const std::string label = LabelOf(entity);
        log_.push_back("friend " + label);
        auto it = row_.friend_scores.find(label);
        return it != row_.friend_scores.end() && it->second != 0;
    }

    void LuaRefresh(TriggerbotEntity* entity) {
        log_.push_back("refresh " + LabelOf(entity));
    }

    float Uniform(float lo, float hi) {
        float value = 0.0f;
        if (rand_index_ < row_.randf.size()) value = row_.randf[rand_index_];
        ++rand_index_;
        std::uint8_t lo_raw[4], hi_raw[4], val_raw[4];
        std::memcpy(lo_raw, &lo, 4);
        std::memcpy(hi_raw, &hi, 4);
        std::memcpy(val_raw, &value, 4);
        log_.push_back("randf " + Hex(lo_raw, 4) + " " + Hex(hi_raw, 4) +
                       " " + Hex(val_raw, 4));
        return value;
    }

    std::string LabelOf(TriggerbotEntity* entity) const {
        if (entity == nullptr) return "?";
        for (const auto& entry : *world_) {
            if (&entry.second.entity == entity) return entry.first;
        }
        return "?";
    }

    std::string HostLog() const { return Join(log_); }
    std::string CfgLog() const { return Join(cfg_log_); }
    std::string KeyLog() const { return Join(key_log_); }

  private:
    static std::string Join(const std::vector<std::string>& parts) {
        std::string out;
        for (std::size_t i = 0; i < parts.size(); ++i) {
            if (i != 0) out.push_back(' ');
            out += parts[i];
        }
        return out;
    }

    const Row& row_;
    std::map<std::string, WorldEntity>* world_;
    std::vector<TriggerbotPlayer> players_;
    std::vector<std::string> log_;
    std::vector<std::string> cfg_log_;
    std::vector<std::string> key_log_;
    std::size_t rand_index_ = 0;
};

void RunRow(const Row& row) {
    std::map<std::string, WorldEntity> world;
    for (const auto& entry : row.entities) {
        WorldEntity world_entity{};
        world_entity.label = entry.first;
        const RawEntity& raw = entry.second;
        TriggerbotEntity& e = world_entity.entity;
        e.class_id = raw.class_id;
        e.is_player = raw.is_player != 0;
        e.alive = raw.alive != 0;
        e.flags = static_cast<std::uint32_t>(raw.flags);
        e.move_type = static_cast<std::uint8_t>(raw.move);
        e.effects = raw.effects;
        auto wid = row.weapon_ids.find(raw.class_id);
        // 0x77E0 falls back to m_iTeamNum when the resource dword is negative
        // (the frozen image ships -1 for every row).
        e.weapon_id = wid != row.weapon_ids.end() ? wid->second : raw.team;
        auto bytes = row.class_bytes.find(raw.class_id);
        if (bytes != row.class_bytes.end()) {
            e.class_byte0 = static_cast<std::uint8_t>(bytes->second & 0xFF);
            e.class_byte1 =
                static_cast<std::uint8_t>((bytes->second >> 8) & 0xFF);
            e.class_byte2 =
                static_cast<std::uint8_t>((bytes->second >> 16) & 0xFF);
        }
        world[entry.first] = world_entity;
    }
    // Resolve the local player's active weapon through its entity line.
    auto local = world.find("player");
    if (local != world.end()) {
        const RawEntity& player_raw = row.entities.at("player");
        auto weapon = world.find(player_raw.weapon);
        if (weapon != world.end()) {
            const RawEntity& raw = row.entities.at(player_raw.weapon);
            TriggerbotWeapon& w = local->second.weapon;
            w.present = true;
            w.has_clip = raw.has_clip != 0;
            w.clip = raw.clip;
            w.has_tickbase = raw.has_tickbase != 0;
            w.tickbase = raw.tickbase;
            w.has_next_primary = raw.has_next != 0;
            w.next_primary = F64(raw.next);
        }
    }

    ReplayHost host(row, &world);
    alignas(8) std::uint8_t cmd_raw[0x80];
    std::memcpy(cmd_raw, row.cmd.data(), 0x80);
    CUserCmd* cmd = reinterpret_cast<CUserCmd*>(cmd_raw);

    TriggerbotConfig cfg{};
    cfg.interval_per_tick = row.interval;
    TriggerbotState state{};
    state.next_fire = row.next_fire;

    LegitTriggerbot(cmd, row.curtime, cfg, state, host);

    std::uint8_t next_raw[4];
    std::memcpy(next_raw, &state.next_fire, 4);
    std::string runs;
    if (std::memcmp(&row.next_fire, &state.next_fire, 4) != 0)
        runs = "b6c844:" + Hex(next_raw, 4);

    const std::string cmdout = Hex(cmd_raw, 0x80);
    const std::string host_log = host.HostLog();
    const std::string cfg_log = host.CfgLog();
    const std::string key_log = host.KeyLog();

    bool ok = true;
    if (host_log != row.want_host) {
        std::printf("FAIL %s host\n  got  %s\n  want %s\n", row.name.c_str(),
                    host_log.c_str(), row.want_host.c_str());
        ok = false;
    }
    if (cfg_log != row.want_cfg) {
        std::printf("FAIL %s cfg\n  got  %s\n  want %s\n", row.name.c_str(),
                    cfg_log.c_str(), row.want_cfg.c_str());
        ok = false;
    }
    if (key_log != row.want_key) {
        std::printf("FAIL %s key\n  got  %s\n  want %s\n", row.name.c_str(),
                    key_log.c_str(), row.want_key.c_str());
        ok = false;
    }
    if (runs != row.want_runs) {
        std::printf("FAIL %s runs\n  got  %s\n  want %s\n", row.name.c_str(),
                    runs.c_str(), row.want_runs.c_str());
        ok = false;
    }
    if (cmdout != row.want_cmdout) {
        std::printf("FAIL %s cmd\n  got  %s\n  want %s\n", row.name.c_str(),
                    cmdout.c_str(), row.want_cmdout.c_str());
        ok = false;
    }
    if (!ok) ++failures;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::printf("usage: %s <vectors>\n", argv[0]);
        return 2;
    }
    const std::vector<Row> rows = LoadVectors(argv[1]);
    for (const Row& row : rows) RunRow(row);
    if (failures != 0) {
        std::printf("FAIL LegitTriggerbot: %d row(s)\n", failures);
        return 1;
    }
    std::printf("PASS LegitTriggerbot: %zu rows\n", rows.size());
    return 0;
}
