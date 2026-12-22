"""Read-only PE census using source-extracted C++ matchers/resolver, never a loader.

Writes analysis artifacts only to --output. Installed DLLs and SSORIG are read-only.
"""
import argparse
import hashlib
import json
import struct
import subprocess
from pathlib import Path

PROJECT = Path(__file__).resolve().parents[1]
ROOT = PROJECT.parent
COMPILER = Path('C:/tools/llvm-mingw/bin/x86_64-w64-mingw32-clang++.exe')
MODULE_ROOT = Path('C:/Program Files (x86)/Steam/steamapps/common/GarrysMod/garrysmod/bin/win64')

MODULE_ROOTS = [
    MODULE_ROOT,
    # engine.dll and its siblings ship in the root bin/win64 on this install,
    # while client.dll and the game modules live under garrysmod/bin/win64.
    MODULE_ROOT.parents[2] / 'bin' / 'win64',
]


def module_path(name):
    for root in MODULE_ROOTS:
        candidate = root / (name + '.dll')
        if candidate.is_file():
            return candidate
    return MODULE_ROOT / (name + '.dll')


def pe_bundle(path):
    data = path.read_bytes()
    u16 = lambda o: struct.unpack_from('<H', data, o)[0]
    u32 = lambda o: struct.unpack_from('<I', data, o)[0]
    nt = u32(0x3c)
    assert data[:2] == b'MZ' and data[nt:nt + 4] == b'PE\0\0'
    assert u16(nt + 4) == 0x8664 and u16(nt + 24) == 0x20b, 'requires AMD64 PE32+'
    optional = nt + 24
    image_size = u32(optional + 56)
    sections = []
    all_sections = []
    for i in range(u16(nt + 6)):
        o = optional + u16(nt + 20) + i * 40
        virtual, rva, raw_size, raw = struct.unpack_from('<IIII', data, o + 8)
        extent = virtual or raw_size
        assert rva + extent <= image_size
        loaded = data[raw:raw + min(extent, raw_size)].ljust(extent, b'\0')
        all_sections.append((rva, loaded))
        if u32(o + 36) & 0x20000000:
            sections.append((rva, loaded))
    er, es = struct.unpack_from('<II', data, optional + 112 + 3 * 8)
    starts = []
    if er:
        for rva, loaded in all_sections:
            if rva <= er and er + es <= rva + len(loaded):
                assert es % 12 == 0
                starts = sorted({struct.unpack_from('<I', loaded, er - rva + o)[0]
                                 for o in range(0, es, 12)})
                break
    result = struct.pack('<II', image_size, len(sections))
    for rva, loaded in sections:
        result += struct.pack('<II', rva, len(loaded)) + loaded
    result += struct.pack('<I', len(starts)) + b''.join(struct.pack('<I', s) for s in starts)
    return result, {'path': str(path), 'sha256': hashlib.sha256(data).hexdigest(),
                    'machine': 'AMD64', 'optional_magic': 'PE32+',
                    'timestamp': u32(nt + 8), 'image_size': image_size,
                    'file_size': len(data), 'executable_sections': len(sections),
                    'runtime_function_starts': len(starts)}


def chunk(source, start, end):
    return source[source.index(start):source.index(end, source.index(start))]


def build_harness(tree, prefix, output):
    core = tree / 'source/core'
    source = (core / f'install_{prefix}_game_hooks.cpp').read_text(encoding='utf-8')
    p = prefix + '_hook_'
    snippets = [chunk(source, 'enum class HookModule', 'struct DirectHookSpec'),
                chunk(source, 'struct MinHookSpec', 'static_assert(' + p + 'fingerprints'),
                chunk(source, 'struct ExecutableSection', 'bool LoadExecutableSections'),
                chunk(source, 'bool FingerprintBodyMatches', 'bool LoadRuntimeFunctionStarts'),
                chunk(source, 'FingerprintSearchResult FindNormalizedMinHookMatches', 'bool VerifyNetChannelMinHookTopology')]
    # The extraction retains both full matching algorithms and ResolveMinHookTarget.
    cpp = '''#include <algorithm>
#include <array>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <vector>
#include "''' + (core / (p + 'fingerprints.hpp')).as_posix() + '''"
#include "''' + (core / (p + 'normalized.hpp')).as_posix() + '''"
constexpr std::size_t kTargetPrefixSize = 5;
[[maybe_unused]] constexpr std::size_t kSemanticTailHookIndex = 1;
struct ModuleInfo { std::uint64_t base = 0x180000000ull, size = 0; };
struct Failure { const char* stage = "none"; const char* predicate = "none"; std::size_t index = 0; };
bool Fail(Failure& f, const char* stage, const char* predicate, std::size_t index = 0,
          std::uint64_t = 0, std::uint64_t = 0, std::uint64_t = 0, unsigned long = 0) {
    f = {stage, predicate, index}; return false;
}
unsigned long GetLastError() { return 0; }
struct OfflineContext { std::uint64_t saved = 0; std::vector<std::uint32_t> starts; };
using HANDLE = OfflineContext*;
bool ReadValue(HANDLE p, std::uint64_t, std::uint64_t& value) { value = p->saved; return true; }
bool RangeInModule(std::uint64_t a, std::size_t n, const ModuleInfo& m) {
    return a >= m.base && n <= m.size && a - m.base <= m.size - n;
}
// Resolve's final remote executable predicate is supplied by the read-only PE seam.
// All matcher candidates already originate inside executable section bytes.
bool ExecutableRange(HANDLE, std::uint64_t, std::size_t) { return true; }
bool LoadRuntimeFunctionStarts(HANDLE p, const ModuleInfo&, std::vector<std::uint32_t>& out,
                               Failure&, std::size_t) { out = p->starts; return !out.empty(); }
''' + '\n'.join(snippets) + '''
std::uint32_t read32(std::ifstream& f) { std::uint32_t n = 0; f.read(reinterpret_cast<char*>(&n), 4); return n; }
int main(int argc, char** argv) {
    if (argc != 4) return 2;
    std::array<ModuleInfo, 3> modules{};
    std::array<std::vector<ExecutableSection>, 3> sections{};
    std::array<OfflineContext, 3> contexts{};
    for (int i = 0; i < 3; ++i) {
        std::ifstream f(argv[i + 1], std::ios::binary);
        modules[i].size = read32(f);
        auto count = read32(f);
        for (std::uint32_t j = 0; j < count; ++j) {
            ExecutableSection s{}; s.rva = read32(f); s.bytes.resize(read32(f));
            f.read(reinterpret_cast<char*>(s.bytes.data()), s.bytes.size());
            sections[i].push_back(std::move(s));
        }
        count = read32(f);
        for (std::uint32_t j = 0; j < count; ++j) contexts[i].starts.push_back(read32(f));
        if (!f) return 3;
    }
    for (std::size_t i = 0; i < kMinHooks.size(); ++i) {
        auto m = static_cast<unsigned>(kMinHooks[i].module);
        const auto& exact_fp = ''' + p + '''fingerprints::kMinHookTargets[i];
        const auto& norm_fp = ''' + p + '''normalized::kMinHookTargets[i];
        auto exact = FindExactMinHookMatches(sections[m], exact_fp, 0);
        auto norm = FindNormalizedMinHookMatches(sections[m], norm_fp, contexts[m].starts);
        std::uint32_t resolved = 0;
        Failure failure{};
        bool ok = ResolveMinHookTarget(&contexts[m], 0, kMinHooks[i], modules[m], sections[m],
                                      exact_fp, norm_fp, resolved, failure, i);
        std::printf("%zu %u %u %zu %u %zu %u %u %s %s\\n", i, m, kMinHooks[i].baseline_rva,
                    exact.count, exact.rva, norm.count, norm.rva, resolved,
                    ok ? "resolved" : failure.stage, failure.predicate);
    }
}
'''
    cpp_path = output / f'ssorig_hook_{prefix}_matcher.cpp'
    exe = cpp_path.with_suffix('.exe')
    cpp_path.write_text(cpp, encoding='utf-8')
    subprocess.run([str(COMPILER), '-std=c++20', '-O2', '-static', '-Wall', '-Wextra', '-Werror',
                    str(cpp_path), '-o', str(exe)], check=True, timeout=90)
    return exe


def census(output):
    output.mkdir(parents=True, exist_ok=True)
    pins = []
    bundles = []
    for name in ['client', 'engine', 'lua_shared']:
        data, pin = pe_bundle(module_path(name))
        bundle = output / f'ssorig_hook_{name}.sections'
        bundle.write_bytes(data)
        bundles.append(str(bundle))
        pins.append(pin)
    trees = [('ours', PROJECT, 'kirkware'), ('upstream', ROOT / 'original/SSORIG', 'secretservice')]
    result = {'scope': 'offline PE bytes only; no loader, DLL load, process attach, or input',
              'modules': pins, 'trees': {}}
    for label, tree, prefix in trees:
        exe = build_harness(tree, prefix, output)
        completed = subprocess.run([str(exe), *bundles], check=True, text=True, capture_output=True, timeout=120)
        rows = []
        for line in completed.stdout.splitlines():
            values = line.split()
            keys = ['index', 'module', 'baseline_rva', 'exact_count', 'exact_rva',
                    'normalized_count', 'normalized_rva', 'resolved_rva', 'stage', 'predicate']
            rows.append(dict(zip(keys, [int(v) for v in values[:8]] + values[8:])))
        assert len(rows) == 69 and sorted(r['index'] for r in rows) == list(range(69))
        core = tree / 'source/core'
        identities = {}
        for path in [core / f'install_{prefix}_game_hooks.cpp',
                     core / f'{prefix}_hook_fingerprints.hpp', core / f'{prefix}_hook_normalized.hpp',
                     tree / 'source/assets/active-image-b1.bin']:
            identities[str(path.relative_to(ROOT))] = hashlib.sha256(path.read_bytes()).hexdigest()
        result['trees'][label] = {'source_and_image_sha256': identities, 'rows': rows}
    path = output / 'ssorig_hook_census.json'
    path.write_text(json.dumps(result, indent=2), encoding='utf-8')
    print('Evidence:', path)
    for label, data in result['trees'].items():
        print(label, 'resolved:', sum(r['stage'] == 'resolved' for r in data['rows']), '/69')
        print(label, 'index16:', data['rows'][16])
    return result


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--output', type=Path, required=True)
    args = parser.parse_args()
    census(args.output)
