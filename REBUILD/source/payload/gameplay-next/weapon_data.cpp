#include "weapon_data.hpp"

#include "debug/kw_log.hpp"

#include <cctype>
#include <climits>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <initializer_list>
#include <iterator>
#include <mutex>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

#if defined(_WIN32)
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>
#endif

namespace kirkware::gameplay {
namespace {

bool IEquals(std::string_view a, std::string_view b) noexcept {
    if (a.size() != b.size()) return false;
    for (std::size_t i = 0; i < a.size(); ++i) {
        const unsigned char ca = static_cast<unsigned char>(a[i]);
        const unsigned char cb = static_cast<unsigned char>(b[i]);
        if (std::tolower(ca) != std::tolower(cb)) return false;
    }
    return true;
}

struct Token {
    enum class Kind { Value, OpenBrace, CloseBrace, End };
    Kind kind = Kind::End;
    std::string text;
};

// KeyValues tokenizer for the subset used by weapon scripts. Quoted strings
// keep spaces and escapes; brackets are returned as plain tokens so the parser
// can recognise [$condition] tags.
class Lexer {
public:
    explicit Lexer(std::string_view text) : text_(text) {}

    bool Peek(Token& out) {
        if (!have_peek_) {
            peek_ = {};
            have_peek_ = true;
            Advance(peek_);
        }
        out = peek_;
        return out.kind != Token::Kind::End;
    }

    bool Next(Token& out) {
        if (have_peek_) {
            out = peek_;
            have_peek_ = false;
            return out.kind != Token::Kind::End;
        }
        out = {};
        return Advance(out);
    }

private:
    void SkipSpaceAndComments() {
        for (;;) {
            while (pos_ < text_.size() &&
                   std::isspace(static_cast<unsigned char>(text_[pos_]))) {
                ++pos_;
            }
            if (pos_ + 1 < text_.size() && text_[pos_] == '/' && text_[pos_ + 1] == '/') {
                pos_ += 2;
                while (pos_ < text_.size() && text_[pos_] != '\n') ++pos_;
                continue;
            }
            if (pos_ + 1 < text_.size() && text_[pos_] == '/' && text_[pos_ + 1] == '*') {
                pos_ += 2;
                while (pos_ + 1 < text_.size() &&
                       !(text_[pos_] == '*' && text_[pos_ + 1] == '/')) {
                    ++pos_;
                }
                pos_ = (pos_ + 1 < text_.size()) ? pos_ + 2 : text_.size();
                continue;
            }
            break;
        }
    }

    std::string ReadQuoted() {
        std::string out;
        ++pos_;  // opening quote
        while (pos_ < text_.size()) {
            const char c = text_[pos_++];
            if (c == '"') break;
            if (c == '\\' && pos_ < text_.size()) {
                const char escaped = text_[pos_++];
                switch (escaped) {
                    case 'n': out.push_back('\n'); break;
                    case 'r': out.push_back('\r'); break;
                    case 't': out.push_back('\t'); break;
                    default: out.push_back(escaped); break;
                }
                continue;
            }
            out.push_back(c);
        }
        return out;
    }

    std::string ReadConditional() {
        const std::size_t start = pos_;
        ++pos_;  // opening bracket
        while (pos_ < text_.size() && text_[pos_] != ']') ++pos_;
        if (pos_ < text_.size()) ++pos_;
        return std::string(text_.substr(start, pos_ - start));
    }

    std::string ReadBare() {
        const std::size_t start = pos_;
        while (pos_ < text_.size()) {
            const char c = text_[pos_];
            if (std::isspace(static_cast<unsigned char>(c)) || c == '{' || c == '}' ||
                c == '"') {
                break;
            }
            if (c == '/' && pos_ + 1 < text_.size() &&
                (text_[pos_ + 1] == '/' || text_[pos_ + 1] == '*')) {
                break;
            }
            ++pos_;
        }
        if (pos_ == start) ++pos_;  // never stall on an unexpected byte
        return std::string(text_.substr(start, pos_ - start));
    }

    bool Advance(Token& out) {
        SkipSpaceAndComments();
        if (pos_ >= text_.size()) {
            out.kind = Token::Kind::End;
            return false;
        }
        switch (text_[pos_]) {
            case '{':
                ++pos_;
                out.kind = Token::Kind::OpenBrace;
                return true;
            case '}':
                ++pos_;
                out.kind = Token::Kind::CloseBrace;
                return true;
            case '"':
                out.kind = Token::Kind::Value;
                out.text = ReadQuoted();
                return true;
            case '[':
                out.kind = Token::Kind::Value;
                out.text = ReadConditional();
                return true;
            default:
                out.kind = Token::Kind::Value;
                out.text = ReadBare();
                return true;
        }
    }

    std::string_view text_;
    std::size_t pos_ = 0;
    Token peek_;
    bool have_peek_ = false;
};

struct Node {
    std::string key;
    std::string value;
    bool has_value = false;
    std::vector<Node> children;
};

bool IsDirective(std::string_view key) noexcept {
    return IEquals(key, "#base") || IEquals(key, "#include") || IEquals(key, "#insert");
}

bool IsConditional(std::string_view token) noexcept {
    return !token.empty() && token.front() == '[';
}

bool ParseBlock(Lexer& lex, std::vector<Node>& nodes, bool top_level) {
    for (;;) {
        Token key;
        if (!lex.Next(key)) return top_level;
        if (key.kind == Token::Kind::CloseBrace) return !top_level;
        if (key.kind == Token::Kind::OpenBrace) {
            // A conditional block without a key. Discard its contents rather
            // than merging them into the parent.
            std::vector<Node> ignored;
            ParseBlock(lex, ignored, false);
            continue;
        }
        if (key.kind != Token::Kind::Value || key.text.empty()) continue;
        if (IsConditional(key.text)) continue;
        if (IsDirective(key.text)) {
            Token directive_value;
            if (lex.Peek(directive_value)) {
                if (directive_value.kind == Token::Kind::OpenBrace) {
                    lex.Next(directive_value);
                    std::vector<Node> ignored;
                    ParseBlock(lex, ignored, false);
                } else {
                    lex.Next(directive_value);
                }
            }
            continue;
        }

        bool conditional = false;
        for (;;) {
            Token peek;
            if (!lex.Peek(peek)) break;
            if (peek.kind == Token::Kind::Value && IsConditional(peek.text)) {
                lex.Next(peek);
                conditional = true;
                continue;
            }
            break;
        }

        Token value;
        if (!lex.Next(value)) {
            if (!conditional) {
                Node node;
                node.key = std::move(key.text);
                nodes.push_back(std::move(node));
            }
            return top_level;
        }
        if (value.kind == Token::Kind::CloseBrace) {
            if (!conditional) {
                Node node;
                node.key = std::move(key.text);
                nodes.push_back(std::move(node));
            }
            return !top_level;
        }
        if (value.kind == Token::Kind::OpenBrace) {
            std::vector<Node> children;
            ParseBlock(lex, children, false);
            if (!conditional) {
                Node node;
                node.key = std::move(key.text);
                node.children = std::move(children);
                nodes.push_back(std::move(node));
            }
            continue;
        }
        if (!conditional) {
            Node node;
            node.key = std::move(key.text);
            node.value = std::move(value.text);
            node.has_value = true;
            nodes.push_back(std::move(node));
        }
    }
}

const Node* FindChild(const std::vector<Node>& nodes, std::string_view key) noexcept {
    for (const Node& node : nodes) {
        if (IEquals(node.key, key)) return &node;
    }
    return nullptr;
}

const Node* FindField(const std::vector<Node>& nodes,
                      std::initializer_list<const char*> names) noexcept {
    for (const char* name : names) {
        const Node* node = FindChild(nodes, name);
        if (node && node->has_value) return node;
    }
    return nullptr;
}

bool ParseFloatValue(const std::string& text, float& out) {
    if (text.empty()) return false;
    char* end = nullptr;
    const float value = std::strtof(text.c_str(), &end);
    if (end == text.c_str()) return false;
    while (*end && std::isspace(static_cast<unsigned char>(*end))) ++end;
    if (*end != '\0') return false;
    if (!std::isfinite(value)) return false;
    out = value;
    return true;
}

bool ParseIntValue(const std::string& text, int& out) {
    if (text.empty()) return false;
    char* end = nullptr;
    const long value = std::strtol(text.c_str(), &end, 10);
    if (end == text.c_str()) return false;
    while (*end && std::isspace(static_cast<unsigned char>(*end))) ++end;
    if (*end != '\0') return false;
    if (value < INT_MIN || value > INT_MAX) return false;
    out = static_cast<int>(value);
    return true;
}

bool ReadFloatField(const std::vector<Node>& nodes,
                    std::initializer_list<const char*> names, float& out) {
    const Node* node = FindField(nodes, names);
    if (!node) return false;
    float parsed = 0.0f;
    if (!ParseFloatValue(node->value, parsed)) return false;
    out = parsed;
    return true;
}

std::string ScriptFileStem(std::string_view name) {
    const std::size_t slash = name.find_last_of("/\\");
    if (slash != std::string_view::npos) name.remove_prefix(slash + 1);
    if (name.size() > 4 && IEquals(name.substr(name.size() - 4), ".txt")) {
        name.remove_suffix(4);
    }
    return std::string(name);
}

std::string TrimTrailingSeparators(std::string path) {
    while (path.size() > 1 && (path.back() == '/' || path.back() == '\\')) {
        path.pop_back();
    }
    return path;
}

std::string JoinPath(std::string_view dir, std::string_view leaf) {
    std::string path(dir);
    if (!path.empty() && path.back() != '/' && path.back() != '\\') path.push_back('/');
    path.append(leaf);
    return path;
}

std::string ExecutableGameDirectory() {
#if defined(_WIN32)
    char module[MAX_PATH]{};
    const DWORD length = GetModuleFileNameA(nullptr, module, MAX_PATH);
    if (length > 0 && length < MAX_PATH) {
        std::string path(module, length);
        const std::size_t slash = path.find_last_of("\\/");
        if (slash != std::string::npos) return path.substr(0, slash);
    }
#endif
    return ".";
}

bool ReadWholeFile(const std::string& path, std::string& out) {
    std::ifstream file(path, std::ios::binary);
    if (!file) return false;
    out.assign(std::istreambuf_iterator<char>(file), std::istreambuf_iterator<char>());
    return file.good() || file.eof();
}

std::string LowerAscii(std::string value) {
    for (char& c : value) {
        c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    }
    return value;
}

std::uint16_t ReadU16(const std::string& bytes, std::size_t offset) {
    std::uint16_t value = 0;
    std::memcpy(&value, bytes.data() + offset, sizeof(value));
    return value;
}

std::uint32_t ReadU32(const std::string& bytes, std::size_t offset) {
    std::uint32_t value = 0;
    std::memcpy(&value, bytes.data() + offset, sizeof(value));
    return value;
}

// Reads scripts/weapons/<script>.txt from garrysmod_dir.vpk. Loose files are
// preferred by the caller; this is the fallback for content shipped only inside
// Valve Pak archives (the HL2 weapon scripts with their damage values).
bool ReadScriptFromVpk(std::string_view script_name, const std::string& game_dir,
                       std::string& out_text) {
    const std::string stem = ScriptFileStem(script_name);
    if (stem.empty() || game_dir.empty()) return false;

    const std::string dir_path = JoinPath(game_dir, "garrysmod/garrysmod_dir.vpk");
    std::string directory;
    if (!ReadWholeFile(dir_path, directory) || directory.size() < 28) return false;
    if (ReadU32(directory, 0) != 0x55AA1234u || ReadU32(directory, 4) != 2u) return false;

    const std::string wanted = LowerAscii("scripts/weapons/" + stem + ".txt");
    const std::size_t tree_end =
        std::min(directory.size(), static_cast<std::size_t>(28) + ReadU32(directory, 8));
    std::size_t pos = 28;
    const auto read_string = [&](std::string& value) -> bool {
        if (pos >= tree_end) return false;
        const std::size_t begin = pos;
        while (pos < tree_end && directory[pos] != 0) ++pos;
        if (pos >= tree_end) return false;
        value.assign(directory.data() + begin, pos - begin);
        ++pos;
        return true;
    };

    std::string extension;
    while (read_string(extension)) {
        if (extension.empty()) break;
        std::string folder;
        while (read_string(folder)) {
            if (folder.empty()) break;
            std::string name;
            while (read_string(name)) {
                if (name.empty()) break;
                if (pos + 18 > tree_end) return false;
                const std::uint16_t preload = ReadU16(directory, pos + 4);
                const std::uint16_t archive = ReadU16(directory, pos + 6);
                const std::uint32_t entry_offset = ReadU32(directory, pos + 8);
                const std::uint32_t entry_length = ReadU32(directory, pos + 12);
                pos += 18;  // entry + 0xFFFF terminator
                std::string preload_bytes;
                if (preload > 0) {
                    if (pos + preload > tree_end) return false;
                    preload_bytes.assign(directory.data() + pos, preload);
                    pos += preload;
                }

                const std::string key =
                    LowerAscii(folder + "/" + name + "." + extension);
                if (key != wanted) continue;

                std::string body = std::move(preload_bytes);
                if (entry_length > 0) {
                    if (archive == 0x7FFFu) {
                        if (static_cast<std::size_t>(entry_offset) + entry_length >
                            directory.size()) {
                            return false;
                        }
                        body.append(directory.data() + entry_offset, entry_length);
                    } else {
                        char archive_name[32]{};
                        std::snprintf(archive_name, sizeof(archive_name),
                                      "garrysmod_%03u.vpk",
                                      static_cast<unsigned>(archive));
                        std::ifstream archive_file(
                            JoinPath(game_dir, std::string("garrysmod/") + archive_name),
                            std::ios::binary);
                        if (!archive_file) return false;
                        archive_file.seekg(entry_offset);
                        const std::size_t base = body.size();
                        body.resize(base + entry_length);
                        archive_file.read(body.data() + base, entry_length);
                        if (!archive_file) return false;
                    }
                }
                if (body.empty()) return false;
                out_text = std::move(body);
                return true;
            }
        }
    }
    return false;
}

struct CacheEntry {
    WeaponInfo info;
    bool from_disk = false;
};

struct State {
    std::mutex mutex;
    bool configured = false;
    std::vector<std::string> search_paths;
    std::string game_dir;  // VPK fallback root
    std::unordered_map<std::string, CacheEntry> cache;
};

State& GetState() {
    static State state;
    return state;
}

std::vector<std::string> EffectivePathsLocked(const State& state) {
    if (state.configured) return state.search_paths;
    return DefaultWeaponScriptSearchPaths(ExecutableGameDirectory());
}

std::string EffectiveGameDirLocked(const State& state) {
    if (!state.game_dir.empty()) return state.game_dir;
    return ExecutableGameDirectory();
}

bool ReadScriptFromDisk(const std::string& script_name,
                        const std::vector<std::string>& paths,
                        const std::string& game_dir, WeaponInfo& out) {
    const std::string stem = ScriptFileStem(script_name);
    if (stem.empty()) return false;

    const auto parse_and_log = [&](const std::string& text, const char* origin) {
        out = ParseWeaponScript(text, script_name);
        KW_INFO(Loader,
                "weapon script %s loaded from %s (damage=%.2f(has=%d) clip=%d ammo=%s "
                "spread=%d range=%d cycle=%d)",
                script_name.c_str(), origin, out.damage, out.have_damage ? 1 : 0,
                out.clip_size, out.primary_ammo.empty() ? "-" : out.primary_ammo.c_str(),
                out.have_spread ? 1 : 0, out.have_range ? 1 : 0,
                out.have_cycle_time ? 1 : 0);
    };

    // The sourceengine/scripts copies shipped next to the engine are stripped
    // (printname/clip/ammo only); the mounted VPK holds the canonical scripts
    // with damage. Probe addon-style loose roots first, then the VPK, and only
    // then the stripped copies.
    std::string deferred;
    for (const std::string& dir : paths) {
        if (dir.empty()) continue;
        if (dir.find("sourceengine") != std::string::npos) {
            deferred = dir;
            continue;
        }
        const std::string path = JoinPath(dir, stem + ".txt");
        KW_DEBUGLOG(Loader, "weapon script %s: probing %s", script_name.c_str(), path.c_str());
        std::string text;
        if (!ReadWholeFile(path, text)) continue;
        if (text.empty()) {
            KW_WARN(Loader, "weapon script %s: %s is empty", script_name.c_str(), path.c_str());
            continue;
        }
        parse_and_log(text, path.c_str());
        return true;
    }

    std::string vpk_text;
    if (ReadScriptFromVpk(script_name, game_dir, vpk_text)) {
        parse_and_log(vpk_text, "garrysmod_dir.vpk");
        return true;
    }

    if (!deferred.empty()) {
        const std::string path = JoinPath(deferred, stem + ".txt");
        std::string text;
        if (ReadWholeFile(path, text) && !text.empty()) {
            parse_and_log(text, path.c_str());
            return true;
        }
    }

    KW_WARN(Loader, "weapon script %s: not found in %zu search path(s) or VPK",
            script_name.c_str(), paths.size());
    return false;
}

}  // namespace

WeaponInfo ParseWeaponScript(std::string_view text, std::string_view script_name) {
    WeaponInfo info;
    info.name = std::string(script_name);
    info.display = info.name;

    Lexer lexer(text);
    std::vector<Node> root;
    ParseBlock(lexer, root, true);

    const std::vector<Node>* fields = &root;
    if (const Node* weapon_data = FindChild(root, "WeaponData")) {
        fields = &weapon_data->children;
    }

    if (info.name.empty()) {
        if (const Node* name = FindField(*fields, {"name"})) info.name = name->value;
    }
    if (const Node* display = FindField(*fields, {"printname", "displayname", "display_name"})) {
        info.display = display->value;
    }
    if (info.display.empty()) info.display = info.name;

    info.have_damage = ReadFloatField(*fields, {"damage"}, info.damage);
    info.have_range = ReadFloatField(*fields, {"range"}, info.range);
    ReadFloatField(*fields, {"range_modifier", "range modifier", "rangemodifier"},
                   info.range_modifier);
    ReadFloatField(*fields, {"penetration"}, info.penetration);
    info.have_spread = ReadFloatField(*fields, {"spread"}, info.spread);
    info.have_cycle_time = ReadFloatField(
        *fields, {"cycle_time", "cycle time", "cycletime"}, info.cycle_time);
    ReadFloatField(*fields, {"max_speed", "max speed", "maxspeed"}, info.max_speed);

    if (const Node* clip = FindField(*fields, {"clip_size", "clip size", "clipsize"})) {
        int parsed = 0;
        if (ParseIntValue(clip->value, parsed)) info.clip_size = parsed;
    }
    if (const Node* ammo = FindField(*fields, {"primary_ammo", "primary ammo", "primaryammo"})) {
        info.primary_ammo = ammo->value;
    }

    return info;
}

const char* WeaponScriptNameForClass(const char* class_name) noexcept {
    if (!class_name) return nullptr;

    struct Mapping {
        const char* class_name;
        const char* script_name;
    };
    // Curated from the concrete client classes seen in this build. Comparison
    // is case-insensitive so C_WeaponBugBait/C_WeaponSLAM spellings also land.
    static constexpr Mapping kMappings[] = {
        {"C_WeaponSMG1", "weapon_smg1"},
        {"C_WeaponAR2", "weapon_ar2"},
        {"C_WeaponPistol", "weapon_pistol"},
        {"C_Weapon357", "weapon_357"},
        {"C_WeaponCrowbar", "weapon_crowbar"},
        {"C_WeaponShotgun", "weapon_shotgun"},
        {"C_WeaponCrossbow", "weapon_crossbow"},
        {"C_WeaponRPG", "weapon_rpg"},
        {"C_WeaponGrenade", "weapon_frag"},
        {"C_WeaponFrag", "weapon_frag"},
        {"C_WeaponCupcake", "weapon_cupcake"},
        {"C_WeaponPhysCannon", "weapon_physcannon"},
        {"C_WeaponBugbait", "weapon_bugbait"},
        {"C_WeaponSlam", "weapon_slam"},
        {"C_WeaponAnnabelle", "weapon_annabelle"},
        {"C_WeaponAlyxGun", "weapon_alyxgun"},
        {"C_WeaponStunStick", "weapon_stunstick"},
        {"C_WeaponMP5K", "weapon_mp5k"},
    };

    for (const Mapping& mapping : kMappings) {
        if (IEquals(class_name, mapping.class_name)) return mapping.script_name;
    }
    return class_name;
}

std::vector<std::string> DefaultWeaponScriptSearchPaths(std::string_view game_dir) {
    std::string root(game_dir);
    if (root.empty()) root = ".";
    root = TrimTrailingSeparators(std::move(root));
    return {
        JoinPath(root, "garrysmod/scripts/weapons"),
        JoinPath(root, "hl2/scripts/weapons"),
        // The GMod install this payload targets keeps the loose HL2 scripts
        // here rather than under hl2/scripts/weapons.
        JoinPath(root, "sourceengine/scripts"),
    };
}

void SetWeaponScriptSearchPaths(std::vector<std::string> directories) {
    State& state = GetState();
    std::lock_guard<std::mutex> lock(state.mutex);
    state.search_paths.clear();
    state.search_paths.reserve(directories.size());
    for (std::string& directory : directories) {
        if (!directory.empty()) state.search_paths.push_back(std::move(directory));
    }
    state.configured = true;
    state.cache.clear();
    KW_INFO(Loader, "weapon data: %zu script search path(s)", state.search_paths.size());
}

void SetWeaponDataGameDir(std::string game_dir) {
    KW_INFO(Loader, "weapon data: game dir %s", game_dir.c_str());
    SetWeaponScriptSearchPaths(DefaultWeaponScriptSearchPaths(game_dir));
    State& state = GetState();
    std::lock_guard<std::mutex> lock(state.mutex);
    state.game_dir = std::move(game_dir);
}

std::vector<std::string> WeaponScriptSearchPaths() {
    State& state = GetState();
    std::lock_guard<std::mutex> lock(state.mutex);
    return EffectivePathsLocked(state);
}

bool LoadWeaponScript(std::string_view script_name, WeaponInfo& out) {
    out = {};
    if (script_name.empty()) return false;

    out.name = std::string(script_name);
    out.display = out.name;

    std::vector<std::string> paths;
    std::string game_dir;
    {
        State& state = GetState();
        std::lock_guard<std::mutex> lock(state.mutex);
        paths = EffectivePathsLocked(state);
        game_dir = EffectiveGameDirLocked(state);
    }
    return ReadScriptFromDisk(std::string(script_name), paths, game_dir, out);
}

const WeaponInfo* CachedWeaponScript(std::string_view script_name) {
    if (script_name.empty()) return nullptr;
    const std::string key(script_name);

    State& state = GetState();
    std::lock_guard<std::mutex> lock(state.mutex);
    const auto cached = state.cache.find(key);
    if (cached != state.cache.end()) return &cached->second.info;

    WeaponInfo info;
    const std::vector<std::string> paths = EffectivePathsLocked(state);
    const std::string game_dir = EffectiveGameDirLocked(state);
    const bool loaded = ReadScriptFromDisk(key, paths, game_dir, info);
    if (!loaded) {
        info = {};
        info.name = key;
        info.display = key;
    }

    const auto inserted = state.cache.emplace(key, CacheEntry{std::move(info), loaded});
    return &inserted.first->second.info;
}

const WeaponInfo* WeaponInfoForClass(const char* class_name) {
    if (!class_name || !class_name[0]) return nullptr;
    const char* script_name = WeaponScriptNameForClass(class_name);
    if (!script_name || !script_name[0]) return nullptr;
    return CachedWeaponScript(script_name);
}

void ClearWeaponDataCache() {
    State& state = GetState();
    std::lock_guard<std::mutex> lock(state.mutex);
    state.cache.clear();
}

}  // namespace kirkware::gameplay
