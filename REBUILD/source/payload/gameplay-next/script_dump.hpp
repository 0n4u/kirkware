// X2 script dump: bounded walk of the client Lua trees (garrysmod/lua and
// garrysmod/addons/<addon>/lua) into garrysmod/data/kirkware_dump. The evidence
// for the recovered controls is the "dump scripts" gear popup
// (recovered_menu_data.h popup_002c6ea0): immediate mode, jit protection and a
// 1..999 duplicates slider ("max duplicate filenames per script").
//
// This half is deliberately engine-free and header-only so the file policy is
// replayable offline; Core feeds it the toggles and the game root.
#pragma once

#include <cstddef>
#include <filesystem>
#include <fstream>
#include <string>
#include <system_error>

namespace kirkware::gameplay {

struct ScriptDumpOptions {
    bool immediate = false;
    bool protection = true;
    int duplicates = 25;
};

struct ScriptDumpReport {
    bool ran = false;
    std::size_t scanned = 0;
    std::size_t written = 0;
    std::size_t protected_skips = 0;
    std::size_t limit_skips = 0;
    std::size_t read_skips = 0;
    std::size_t bytes = 0;
    std::string directory;
};

class ScriptDumper {
public:
    // Bounds: a single Lua file above 4 MiB is not a client script we want to
    // mirror, and one dump stops at 64 MiB / 4000 files so a bad addon tree
    // cannot stall the frame that triggered it.
    static constexpr std::size_t kMaxFileBytes = 4u << 20;
    static constexpr std::size_t kMaxTotalBytes = 64u << 20;
    static constexpr std::size_t kMaxFiles = 4000;

    ScriptDumpReport Run(const std::filesystem::path& game_root,
                         const ScriptDumpOptions& options) {
        ScriptDumpReport report{};
        report.ran = true;
        const std::filesystem::path gmod = game_root / "garrysmod";
        const std::filesystem::path dump_root = gmod / "data" / "kirkware_dump";
        report.directory = dump_root.string();
        std::error_code ec;
        std::filesystem::create_directories(dump_root, ec);

        DumpTree(gmod / "lua", gmod, dump_root, options, report);
        const std::filesystem::path addons = gmod / "addons";
        if (std::filesystem::is_directory(addons, ec)) {
            for (const auto& entry : std::filesystem::directory_iterator(addons, ec)) {
                if (ec) break;
                if (!entry.is_directory(ec)) continue;
                DumpTree(entry.path() / "lua", gmod, dump_root, options, report);
            }
        }
        last_ = report;
        return report;
    }

    const ScriptDumpReport& Last() const noexcept { return last_; }

private:
    static bool ReadFile(const std::filesystem::path& path, std::string& out,
                         std::size_t limit) {
        std::error_code ec;
        const auto size = std::filesystem::file_size(path, ec);
        if (ec || size > limit) return false;
        std::ifstream in(path, std::ios::binary);
        if (!in) return false;
        out.assign(std::istreambuf_iterator<char>(in),
                   std::istreambuf_iterator<char>());
        return !in.bad();
    }

    static std::filesystem::path Candidate(const std::filesystem::path& base,
                                           int index) {
        if (index <= 0) return base;
        std::filesystem::path out = base;
        out.replace_filename(base.stem().string() + "_" + std::to_string(index) +
                             base.extension().string());
        return out;
    }

    static void WritePolicy(const std::filesystem::path& base,
                            const std::string& contents,
                            const ScriptDumpOptions& options,
                            ScriptDumpReport& report) {
        std::error_code ec;
        std::filesystem::create_directories(base.parent_path(), ec);

        const int extra = options.duplicates < 0 ? 0 : options.duplicates;
        if (options.protection) {
            for (int i = 0; i <= extra; ++i) {
                const auto candidate = Candidate(base, i);
                std::string existing;
                if (!ReadFile(candidate, existing, kMaxFileBytes)) continue;
                if (existing == contents) {
                    ++report.protected_skips;
                    return;
                }
            }
        }
        for (int i = 0; i <= extra; ++i) {
            const auto candidate = Candidate(base, i);
            if (std::filesystem::exists(candidate, ec)) continue;
            std::ofstream out(candidate, std::ios::binary | std::ios::trunc);
            if (!out) continue;
            out.write(contents.data(), static_cast<std::streamsize>(contents.size()));
            if (!out) continue;
            ++report.written;
            report.bytes += contents.size();
            return;
        }
        ++report.limit_skips;
    }

    static void DumpTree(const std::filesystem::path& tree,
                         const std::filesystem::path& gmod,
                         const std::filesystem::path& dump_root,
                         const ScriptDumpOptions& options,
                         ScriptDumpReport& report) {
        std::error_code ec;
        if (!std::filesystem::is_directory(tree, ec)) return;
        for (auto it = std::filesystem::recursive_directory_iterator(
                 tree, std::filesystem::directory_options::skip_permission_denied,
                 ec);
             it != std::filesystem::recursive_directory_iterator(); it.increment(ec)) {
            if (ec) break;
            if (report.scanned >= kMaxFiles || report.bytes >= kMaxTotalBytes) return;
            if (!it->is_regular_file(ec)) continue;
            const auto& path = it->path();
            if (path.extension() != ".lua") continue;
            ++report.scanned;
            std::string contents;
            if (!ReadFile(path, contents, kMaxFileBytes)) {
                ++report.read_skips;
                continue;
            }
            const auto relative = std::filesystem::relative(path, gmod, ec);
            if (ec) {
                ++report.read_skips;
                continue;
            }
            WritePolicy(dump_root / relative, contents, options, report);
        }
    }

    ScriptDumpReport last_{};
};

}  // namespace kirkware::gameplay
