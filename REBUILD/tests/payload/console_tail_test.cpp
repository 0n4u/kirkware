// Logger console-tail classification: packet/file/http/sql routing, the
// per-source toggles, and the "net " tag that separates packet rows from game
// events. Uses the real event_log with the payload debug stub.
#include "logger/console_tail.hpp"

#include <cstdio>
#include <string>

using namespace kirkware::logger;

namespace {
int failures = 0;
void Check(bool ok, const char* what) {
    if (!ok) { std::printf("FAIL %s\n", what); ++failures; }
}
std::string First(Source source) {
    auto rows = Snapshot(source, "", 4);
    return rows.empty() ? std::string() : rows[0].text;
}
}

int main() {
    ClearAll();
    g_net_spew_enabled = false;
    g_file_spew_enabled = false;
    g_http_spew_enabled = false;
    g_sql_spew_enabled = false;

    ClassifyConsoleLine("svc_PacketEntities: 32 entities");
    ClassifyConsoleLine("[FileSystem] mounted addon");
    ClassifyConsoleLine("HTTP failed to download addon");
    ClassifyConsoleLine("sqlite3 step returned BUSY");
    Check(Count(Source::Incoming) == 0 && Count(Source::File) == 0 &&
              Count(Source::Http) == 0 && Count(Source::Sql) == 0,
          "disabled sources drop their lines");

    g_net_spew_enabled = true;
    ClassifyConsoleLine("svc_PacketEntities: 32 entities");
    Check(Count(Source::Incoming) == 1, "net line routed");
    Check(First(Source::Incoming).rfind("net ", 0) == 0, "net rows are tagged");
    Check(Count(Source::File) == 0, "net line does not leak into file");

    g_net_spew_enabled = false;
    g_file_spew_enabled = true;
    ClassifyConsoleLine("CBaseFileSystem::Open: gameinfo.txt");
    Check(Count(Source::File) == 1, "filesystem line routed");
    Check(Count(Source::Incoming) == 1, "file line does not leak into net");

    g_file_spew_enabled = false;
    g_http_spew_enabled = true;
    ClassifyConsoleLine("Failed to download http://example.invalid/a.gma");
    Check(Count(Source::Http) == 1, "http line routed");

    g_http_spew_enabled = false;
    g_sql_spew_enabled = true;
    ClassifyConsoleLine("SQLite error: database is locked");
    Check(Count(Source::Sql) == 1, "sql line routed");

    const std::size_t before = Count(Source::Servers) + Count(Source::Incoming) +
                               Count(Source::Outgoing) + Count(Source::File) +
                               Count(Source::Http) + Count(Source::Sql);
    ClassifyConsoleLine("plain engine chatter with no known tag");
    ClassifyConsoleLine("");
    const std::size_t after = Count(Source::Servers) + Count(Source::Incoming) +
                              Count(Source::Outgoing) + Count(Source::File) +
                              Count(Source::Http) + Count(Source::Sql);
    Check(before == after, "unclassified and empty lines are dropped");

    Clear(Source::Incoming);
    Check(Count(Source::Incoming) == 0, "single-source clear");
    ClearAll();

    if (failures) { std::printf("FAIL console_tail (%d)\n", failures); return 1; }
    std::printf("PASS console_tail: routing, toggles and net tagging\n");
    return 0;
}
