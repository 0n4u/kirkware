// Phase 8 logger truth: block rules, display filters, row shapes, repeated-row
// counting and export all work without the engine.
#include "logger/event_log.hpp"

#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <string>

using namespace kirkware::logger;

static int failures = 0;
#define CHECK(x)                                                       \
    do {                                                               \
        if (!(x)) {                                                    \
            std::printf("FAIL %s:%d %s\n", __FILE__, __LINE__, #x);   \
            ++failures;                                                \
        }                                                              \
    } while (0)

static std::string ShapeValueFor(int source, const std::string& text,
                                 const char* label) {
    const Shape shape = DescribeRow(source, text, 1, 1);
    for (const auto& field : shape.fields) {
        if (field.label == label) return field.value;
    }
    return {};
}

int main() {
    const auto root =
        std::filesystem::temp_directory_path() / "kirkware-logger-test";
    std::error_code ec;
    std::filesystem::remove_all(root, ec);
    SetLogRootForTests(root);

    // --- shapes -----------------------------------------------------------
    const std::string cvar_row =
        "\"sv_gravity\" = \"600\" ( def. \"600\" ) - World gravity";
    CHECK(ShapeValueFor(6, cvar_row, "name") == "sv_gravity");
    CHECK(ShapeValueFor(6, cvar_row, "value") == "600");
    CHECK(ShapeValueFor(6, cvar_row, "default") == "600");
    CHECK(ShapeValueFor(6, cvar_row, "help") == "World gravity");

    const std::string cvar_follow =
        "\"sv_gravity\" = \"600\" || flags: game notify replicated || help: World gravity.";
    CHECK(ShapeValueFor(6, cvar_follow, "value") == "600");
    CHECK(ShapeValueFor(6, cvar_follow, "flags") == "game notify replicated");
    CHECK(ShapeValueFor(6, cvar_follow, "help") == "World gravity.");

    const std::string file_row =
        "FileSystem::Open(\"addons/x.vpk\", \"rb\")";
    CHECK(ShapeValueFor(3, file_row, "call") == "FileSystem::Open");
    CHECK(ShapeValueFor(3, file_row, "path") == "addons/x.vpk");
    CHECK(ShapeValueFor(3, file_row, "mode") == "\"rb\"");

    const std::string http_row = "GET https://example.com/a?x=1";
    CHECK(ShapeValueFor(4, http_row, "method") == "GET");
    CHECK(ShapeValueFor(4, http_row, "url") == "https://example.com/a?x=1");
    CHECK(ShapeValueFor(4, http_row, "params") == "x=1");

    CHECK(ShapeValueFor(7, "[Info] [Combat] rapidfire 6", "source") == "Combat");
    CHECK(ShapeValueFor(7, "[Info] [Combat] rapidfire 6", "line") == "1");

    // --- filter language --------------------------------------------------
    CHECK(RowMatchesFilter(2, "set sv_gravity 600", 1, 1, "sv_gravity"));
    CHECK(RowMatchesFilter(2, "set sv_gravity 600", 1, 1, "command=set"));
    CHECK(!RowMatchesFilter(2, "set sv_gravity 600", 1, 1, "command=connect"));
    CHECK(RowMatchesFilter(2, "set sv_gravity 600", 1, 1, "-connect"));
    CHECK(!RowMatchesFilter(2, "set sv_gravity 600", 1, 1, "-sv_gravity"));
    CHECK(RowMatchesFilter(2, "connect 192.168.1.5:27015", 1, 1,
                           "subnet=192.168.1.0/24"));
    CHECK(!RowMatchesFilter(2, "connect 10.0.0.5:27015", 1, 1,
                            "subnet=192.168.1.0/24"));
    CHECK(RowMatchesFilter(4, http_row, 1, 1, "method=GET"));
    CHECK(!RowMatchesFilter(4, http_row, 1, 1, "method=POST"));

    // --- ring, filters, blocking -----------------------------------------
    ClearAll();
    Add(Source::Outgoing, "%s", "set sv_gravity 600");
    Add(Source::Outgoing, "%s", "connect 192.168.1.5:27015");
    Add(Source::Outgoing, "%s", "say hello");
    Add(Source::Outgoing, "%s", "GET https://example.com/a?x=1");
    CHECK(Count(Source::Outgoing) == 4);

    SetFilter(Source::Outgoing, "sv_gravity");
    CHECK(FilteredCount(Source::Outgoing) == 1);
    CHECK(Snapshot(Source::Outgoing, "", 10).size() == 1);
    SetFilter(Source::Outgoing, "cmd=connect");
    CHECK(FilteredCount(Source::Outgoing) == 1);
    SetFilter(Source::Outgoing, "");
    CHECK(FilteredCount(Source::Outgoing) == 4);
    CHECK(Snapshot(Source::Outgoing, "-say", 10).size() == 3);

    CHECK(AddBlockRule(Source::Outgoing, "say", false));
    Add(Source::Outgoing, "%s", "say again");
    Add(Source::Outgoing, "%s", "say again");
    CHECK(BlockedCount(Source::Outgoing) == 2);
    CHECK(Count(Source::Outgoing) == 4);
    CHECK(BlockRules(Source::Outgoing).size() == 1);

    const auto rules = BlockRules(Source::Outgoing);
    CHECK(!rules.empty() && rules[0].text == "say" && !rules[0].exact);
    CHECK(RemoveBlockRule(Source::Outgoing, 0));
    CHECK(BlockRules(Source::Outgoing).empty());
    Add(Source::Outgoing, "%s", "say after unblock");
    CHECK(Count(Source::Outgoing) == 5);

    CHECK(AddBlockRule(Source::Outgoing, "connect 192.168.1.5:27015", true));
    Add(Source::Outgoing, "%s", "connect 192.168.1.5:27015");
    CHECK(BlockedCount(Source::Outgoing) == 3);
    Add(Source::Outgoing, "%s", "connect 192.168.1.6:27015");
    CHECK(Count(Source::Outgoing) == 6);
    ClearBlockRules(Source::Outgoing);

    // --- repeat collapse keeps count -------------------------------------
    Clear(Source::Verbose);
    Add(Source::Verbose, "%s", "[Debug] [Console] duplicate");
    Add(Source::Verbose, "%s", "[Debug] [Console] duplicate");
    CHECK(Count(Source::Verbose) == 1);
    const auto verbose_rows = Snapshot(Source::Verbose, "", 10);
    CHECK(verbose_rows.size() == 1 && verbose_rows[0].count == 2);
    {
        const Shape verbose_shape =
            DescribeRow(7, verbose_rows[0].text, verbose_rows[0].seq,
                        verbose_rows[0].count);
        std::string count_value;
        for (const auto& field : verbose_shape.fields) {
            if (field.label == "count") count_value = field.value;
        }
        CHECK(count_value == "2");
    }

    // --- key binding capture (signals tab) -------------------------------
    BeginBindCapture();
    CHECK(CaptureBindLine("\"w\" = \"+forward\""));
    CHECK(CaptureBindLine("\"MOUSE1\" = \"+attack\""));
    CHECK(!CaptureBindLine("not a binding"));
    {
        const auto binds = Bindings();
        CHECK(binds.size() == 2);
        CHECK(!binds.empty() && binds[0] == "w = +forward");
        CHECK(binds.size() > 1 && binds[1] == "MOUSE1 = +attack");
    }

    // --- details and export ----------------------------------------------
    Entry entry{};
    CHECK(Find(Source::Outgoing, Snapshot(Source::Outgoing, "", 1)[0].seq, entry));
    const auto details =
        FormatDetails(2, entry.text, entry.seq, entry.count);
    CHECK(!details.empty() && details[0] == "kind: command");

    const auto exported = Export(Source::Outgoing);
    CHECK(!exported.empty());
    CHECK(std::filesystem::exists(exported));
    const std::string leaf = exported.filename().string();
    CHECK(leaf.rfind("log-", 0) == 0);
    std::ifstream in(exported);
    std::string header;
    CHECK(std::getline(in, header) && header.rfind("# kirkware logger", 0) == 0);
    CHECK(ExportAll() >= 1);

    ClearAll();
    for (int i = 0; i < kSourceCount; ++i) {
        CHECK(Count(static_cast<Source>(i)) == 0);
    }

    std::filesystem::remove_all(root, ec);
    if (failures == 0) std::printf("PASS logger block/filter/shape/export\n");
    return failures == 0 ? 0 : 1;
}
