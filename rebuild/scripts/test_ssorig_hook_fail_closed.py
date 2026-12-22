"""Execute source-extracted install failure paths; no loader or game execution."""
import re
import subprocess
import tempfile
import unittest
from pathlib import Path
from _scratch import scratch_dir

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / 'source/core/install_kirkware_game_hooks.cpp'
COMPILER = Path('C:/tools/llvm-mingw/bin/x86_64-w64-mingw32-clang++.exe')


def balanced(text, start, opening='{', closing='}'):
    begin = text.index(opening, start)
    depth = 0
    for end in range(begin, len(text)):
        depth += text[end] == opening
        depth -= text[end] == closing
        if depth == 0:
            return text[begin:end + 1]
    raise AssertionError('unbalanced source')


def run_cpp(body):
    with tempfile.TemporaryDirectory(prefix='ssorig_hook_',
            dir=scratch_dir()) as directory:
        cpp = Path(directory) / 'ssorig_hook_test.cpp'
        exe = cpp.with_suffix('.exe')
        cpp.write_text('#include <cstdio>\n#include <cstdint>\n#include <array>\n' + body, encoding='utf-8')
        result = subprocess.run([str(COMPILER), '-std=c++20', '-O2', '-static',
                                 '-Wall', '-Wextra', '-Werror', '-Wno-unused-parameter',
                                 '-Wno-unused-const-variable', str(cpp), '-o', str(exe)],
                                capture_output=True, text=True, timeout=60, check=False)
        if result.returncode:
            raise AssertionError(result.stdout + result.stderr)
        result = subprocess.run([str(exe)], capture_output=True, text=True, timeout=20, check=False)
        return result


class FailClosed(unittest.TestCase):
    def test_mandatory_compatibility_gates_stop_without_clearing_failure(self):
        source = SOURCE.read_text(encoding='utf-8')
        install = source[source.index('bool Install(DWORD pid, std::uint64_t image_base,'):]
        names = ['ValidateImage', 'ValidateMouseInputTargetSignature', 'ResolveMinHookTargets',
                 'PrepareClientCommandListGuard', 'ApplyClientCommandListGuard',
                 'VerifyClientCommandListGuard']
        for name in names:
            with self.subTest(gate=name):
                start = install.index('if (!' + name + '(')
                condition = balanced(install, start, '(', ')')
                end_condition = start + len('if ') + len(condition)
                rest = install[end_condition:].lstrip()
                branch = balanced(rest, 0) if rest.startswith('{') else rest[:rest.index(';') + 1]
                statement = 'if ' + condition + '\n' + branch
                result = run_cpp('''
struct Process { int Get() { return 0; } } process;
struct Failure { bool advisory = false; int index = 0; const char* stage = "fingerprint"; const char* predicate = "exact_present"; unsigned long long address = 0, observed = 0, expected = 1, error = 0; };
bool g_root_recorded = true;
void AppendDiagf(const char*, ...) {}
bool allowed = false;
template <typename... T> bool ''' + name + '''(T&&...) { return allowed; }
bool exercise(Failure& failure) {
    int image_base = 0, client = 0, engine = 0, lua_shared = 0, client_command_list_guard = 0;
    std::array<int, 69> kMinHooks{};
    std::array<std::uint32_t, 69> resolved_min_targets{};
    auto abort = []() { return false; };
    (void)image_base; (void)client; (void)engine; (void)lua_shared;
    (void)client_command_list_guard; (void)kMinHooks; (void)resolved_min_targets; (void)abort;
''' + statement + '''
    return true;
}
int main() {
    Failure failure{};
    failure.index = 16;
    if (exercise(failure)) { std::fprintf(stderr, "mandatory failure was accepted\\n"); return 1; }
    if (failure.advisory || !g_root_recorded || failure.index != 16) return 2;
    allowed = true;
    if (!exercise(failure)) return 3;
}
''')
                self.assertEqual(0, result.returncode, name + ': ' + result.stdout + result.stderr)

    def test_unconditional_apply_targets_are_prepared_and_verified(self):
        source = SOURCE.read_text(encoding='utf-8')
        start = source.index('constexpr bool IsSkippedHook(')
        function = source[start:start + source[start:].index('{')] + balanced(source, start)
        constants = '\n'.join(re.findall(r'constexpr std::size_t k\w+HookIndex = \d+;', source))
        result = run_cpp(constants + '\n' + function + '''
int main() {
    for (std::size_t index = 0; index < 69; ++index) {
        const bool required = index == 50 || index == 67 || index == 68;
        if (IsSkippedHook(index) == required) {
            std::fprintf(stderr, "inconsistent preparation policy index=%zu required=%d\\n", index, required);
            return 1;
        }
    }
}
''')
        self.assertEqual(0, result.returncode, result.stdout + result.stderr)

    def test_diagnostic_fingerprint_failure_cannot_poison_required_failure(self):
        source = SOURCE.read_text(encoding='utf-8')
        start = source.index('bool ResolveMinHookTargets(')
        resolver = source[start:source.index('const ModuleInfo& ModuleFor(', start)]
        start = source.index('constexpr bool IsSkippedHook(')
        policy = source[start:start + source[start:].index('{')] + balanced(source, start)
        constants = '\n'.join(re.findall(r'constexpr std::size_t k\w+HookIndex = \d+;', source))
        core = ROOT / 'source/core'
        result = run_cpp('#include <vector>\n#include "' + (core / 'kirkware_hook_fingerprints.hpp').as_posix()
                         + '"\n#include "' + (core / 'kirkware_hook_normalized.hpp').as_posix() + '"\n'
                         + constants + '\n' + policy + '''
using HANDLE = int;
struct ModuleInfo { unsigned long long base = 0x180000000; };
struct ExecutableSection {};
enum class HookModule { Client, Engine, LuaShared };
struct Spec { HookModule module = HookModule::Client; unsigned baseline_rva = 0; };
constexpr std::array<Spec, 69> kMinHooks{};
struct Failure { bool advisory = false; const char* stage = "none"; const char* predicate = "none"; std::size_t index = 0; unsigned long long observed = 0, expected = 1; };
bool g_root_recorded = false;
unsigned long GetLastError() { return 0; }
void AppendDiagf(const char*, ...) {}
bool Fail(Failure& f, const char* s, const char* p, std::size_t i, unsigned long long = 0, unsigned long long = 0, unsigned long long = 0) {
    f.stage = s; f.predicate = p; f.index = i;
    if (!f.advisory) g_root_recorded = true;
    return false;
}
bool LoadExecutableSections(HANDLE, const ModuleInfo&, std::vector<ExecutableSection>&, Failure&, std::size_t) { return true; }
bool fail_required = false;
bool ResolveMinHookTarget(HANDLE, unsigned long long, const Spec&, const ModuleInfo&, const std::vector<ExecutableSection>&,
 const kirkware_hook_fingerprints::Fingerprint&, const kirkware_hook_normalized::Fingerprint&,
 std::uint32_t& resolved, Failure& f, std::size_t index) {
    if (index == 16 || (fail_required && index == 50)) return Fail(f, "fingerprint", "exact_present", index);
    resolved = static_cast<std::uint32_t>(index + 1); return true;
}
bool VerifyNetChannelMinHookTopology(HANDLE, const ModuleInfo&, const std::array<std::uint32_t, 69>&, Failure&) { return true; }
''' + resolver + '''
int main() {
    ModuleInfo module{};
    std::array<std::uint32_t, 69> resolved{};
    Failure failure{};
    g_root_recorded = true;
    if (!ResolveMinHookTargets(0, 0, module, module, module, resolved, failure)) return 1;
    if (failure.advisory || failure.index || !g_root_recorded) { std::fprintf(stderr, "diagnostic erased/poisoned root failure\\n"); return 2; }
    failure = {}; g_root_recorded = false; fail_required = true;
    if (ResolveMinHookTargets(0, 0, module, module, module, resolved, failure)) return 3;
    if (failure.advisory || failure.index != 50 || !g_root_recorded) return 4;
}
''')
        self.assertEqual(0, result.returncode, result.stdout + result.stderr)

    def test_install_abort_is_failure_for_all_rollback_outcomes(self):
        source = SOURCE.read_text(encoding='utf-8')
        body = balanced(source, source.index('auto abort = [&]()'))
        start = body.index('Rollback(')
        call = balanced(body, start, '(', ')')
        body = body[:start] + 'TestRollback()' + body[start + len('Rollback') + len(call):]
        result = run_cpp('''
bool rollback_result = true;
unsigned rollbacks = 0;
bool TestRollback() { ++rollbacks; return rollback_result; }
int main() {
    for (bool safe : {false, true}) {
        for (bool rollback : {false, true}) {
            bool remote_calls_rollback_safe = safe;
            rollback_result = rollback;
            rollbacks = 0;
            auto abort = [&]() ''' + body + ''';
            if (abort()) { std::fprintf(stderr, "abort reported success safe=%d rollback=%d\\n", safe, rollback); return 1; }
            if (rollbacks != unsigned(safe)) return 2;
        }
    }
}
''')
        self.assertEqual(0, result.returncode, result.stdout + result.stderr)


if __name__ == '__main__':
    unittest.main()
