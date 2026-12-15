// Offline tests for the Lua surface. The script store is the part of the Lua
// subsystem that is provable without an engine: the recovered directory model
// (flat, .lua only, no escape) and the recovered module registry semantics.
#include "lua/lua_surface.hpp"

#include <cstdio>
#include <filesystem>
#include <string>

using kirkware::lua::ApiRegistry;
using kirkware::lua::ScriptStore;

namespace {

int failures = 0;

void Expect(bool condition, const char* what) {
    if (!condition) {
        std::printf("FAIL %s\n", what);
        ++failures;
    }
}

std::filesystem::path ScratchRoot() {
    return std::filesystem::temp_directory_path() / "kirkware-lua-surface-test";
}

void TestDirectoryContract() {
    const auto root = ScratchRoot();
    std::filesystem::remove_all(root);
    ScriptStore store(root);

    std::string error;
    Expect(store.Ready(&error), "the script directory can be created");
    Expect(std::filesystem::exists(root), "the directory exists on disk");

    // A written script round-trips and is enumerated exactly once.
    Expect(store.Save("demo", "-- hello\nprint(1)\n", &error),
           "a script can be saved without the .lua suffix");
    Expect(std::filesystem::exists(root / "demo.lua"), "the suffix is added on save");

    const auto listed = store.Enumerate();
    Expect(listed.size() == 1, "enumeration finds the one script");
    Expect(!listed.empty() && listed[0] == "demo.lua", "enumeration returns the file name only");

    const auto source = store.Load("demo.lua", &error);
    Expect(source.has_value(), "the saved script loads back");
    Expect(source && *source == "-- hello\nprint(1)\n", "the script body is byte-identical");

    // Delete removes an existing script and refuses a missing one.
    Expect(store.Save("gone", "-- bye\n", &error), "a second script is saved");
    Expect(store.Enumerate().size() == 2, "two scripts are listed");
    Expect(store.Delete("gone", &error), "delete removes the script");
    Expect(store.Enumerate().size() == 1, "the deleted script is gone");
    error.clear();
    Expect(!store.Delete("gone", &error), "deleting a missing script fails");
    Expect(error == "lua not found", "the delete refusal names the reason");

    // A non-.lua file in the directory is not a script.
    std::filesystem::path ignored = root / "notes.txt";
    { std::ofstream touch(ignored); touch << "x"; }
    Expect(store.Enumerate().size() == 1, "only .lua files are enumerated");
}

void TestEscapeIsRefused() {
    ScriptStore store(ScratchRoot());
    std::string error;

    for (const char* bad : {"", "../evil", "sub/evil", "sub\\evil", ".."}) {
        error.clear();
        Expect(!store.Save(bad, "x", &error), "an escaping name is refused on save");
        Expect(error == "attempt to escape directory", "the refusal names the reason");
        error.clear();
        Expect(!store.Load(bad, &error).has_value(), "an escaping name is refused on load");
        Expect(!store.Create(bad, &error), "an escaping name is refused on create");
    }

    // Nothing escaped onto disk.
    const auto outside = ScratchRoot().parent_path() / "evil.lua";
    Expect(!std::filesystem::exists(outside), "no file was written outside the directory");
}

void TestCreateNeverTruncates() {
    ScriptStore store(ScratchRoot());
    std::string error;

    Expect(store.Save("keep", "important", &error), "the script is saved");
    Expect(!store.Create("keep", &error), "creating over an existing script is refused");
    Expect(error == "lua already exists", "the refusal names the reason");
    const auto source = store.Load("keep", &error);
    Expect(source && *source == "important", "the existing script was not truncated");

    Expect(store.Create("fresh", &error), "creating a new script succeeds");
    Expect(std::filesystem::exists(ScratchRoot() / "fresh.lua"), "the new script exists");
}

void TestRegistry() {
    ApiRegistry registry;
    std::string error;

    Expect(registry.RegisterModule("cheat", {"get_config", "set_config"}, &error),
           "a module registers");
    Expect(registry.ModuleCount() == 1, "the module count is one");

    error.clear();
    Expect(!registry.RegisterModule("cheat", {}, &error),
           "a duplicate module name is refused");
    Expect(error == "module already registered: cheat", "the refusal names the reason");

    const auto functions = registry.Functions("cheat");
    Expect(functions.has_value() && functions->size() == 2,
           "the registered function list is returned");
    Expect(!registry.Functions("missing").has_value(), "an unknown module returns nothing");

    Expect(!registry.UnregisterModule("missing", &error), "unregistering a missing module fails");
    Expect(registry.UnregisterModule("cheat", &error), "unregistering a present module succeeds");
    Expect(registry.ModuleCount() == 0, "the registry is empty afterwards");

    error.clear();
    Expect(!registry.RegisterModule("", {}, &error), "an empty module name is refused");
}

void TestRecoveredMembersAreListed() {
    Expect(kirkware::lua::kRecoveredLuaMemberCount >= 13,
           "the recovered lua-gmod members are carried, not dropped");
    for (std::size_t i = 0; i < kirkware::lua::kRecoveredLuaMemberCount; ++i) {
        const auto& member = kirkware::lua::kRecoveredLuaMembers[i];
        Expect(member.member != nullptr && member.member[0] != '\0',
               "every recovered member has a name");
        Expect(member.rva != nullptr && member.rva[0] == '0',
               "every recovered member cites its RVA");
    }
}

}  // namespace

int main() {
    TestDirectoryContract();
    TestEscapeIsRefused();
    TestCreateNeverTruncates();
    TestRegistry();
    TestRecoveredMembersAreListed();

    std::filesystem::remove_all(ScratchRoot());

    if (failures != 0) {
        std::printf("FAIL lua surface: %d assertion(s)\n", failures);
        return 1;
    }
    std::printf("PASS lua surface: store contract, escape refusal, non-truncating create, "
                "module registry, recovered member table\n");
    return 0;
}
