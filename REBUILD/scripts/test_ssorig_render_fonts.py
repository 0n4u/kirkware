"""Compile and execute the real host font-path function with an inert WinAPI fake.

No loader entry point, bridge, payload, GUI or global input is linked or executed.
The extraction is verbatim production code; a missing helper is an undefined-symbol
RED rather than a surrogate implementation of the intended behavior.
"""
import os
import subprocess
import tempfile
import unittest
from pathlib import Path
from _scratch import scratch_dir

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / 'source/ui/main.cpp'
CXX = Path('C:/tools/llvm-mingw/bin/clang++.exe')


def definition(source, marker):
    start = source.index(marker)
    opening = source.index('{', start)
    depth, end = 1, opening + 1
    while depth:
        depth += (source[end] == '{') - (source[end] == '}')
        end += 1
    return source[start:end]


def compile_and_run(source, harness, case):
    scratch = os.environ.get('TMPDIR', str(scratch_dir()))
    with tempfile.TemporaryDirectory(prefix='ssorig-render-', dir=scratch) as directory:
        cpp, exe = Path(directory) / 'test.cpp', Path(directory) / 'test.exe'
        cpp.write_text(harness.replace('/* PRODUCTION */', source), encoding='utf-8')
        env = dict(os.environ, TMP=str(directory), TEMP=str(directory), TMPDIR=str(directory))
        result = subprocess.run([str(CXX), '-std=c++20', '-Wall', '-Wextra', '-Werror',
                                 '-static', str(cpp), '-o', str(exe)], env=env,
                                capture_output=True, text=True, timeout=60, check=False)
        if result.returncode:
            raise AssertionError('production-function compile/link failed:\n' + result.stdout + result.stderr)
        result = subprocess.run([str(exe), case], capture_output=True, text=True, timeout=10, check=False)
        if result.returncode:
            raise AssertionError(result.stdout + result.stderr + f' exit={result.returncode}')


HARNESS = r'''
#include <windows.h>
#include <algorithm>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>
std::string directory;
std::string mode;
std::vector<UINT> capacities;
UINT fake_windows_directory(char* buffer, UINT capacity) {
    capacities.push_back(capacity);
    if (mode == "first_failure" || (mode == "retry_failure" && capacities.size() == 2)) return 0;
    if (mode == "retry_growth" && capacities.size() == 2) return capacity;
    if (directory.size() + 1 > capacity) return static_cast<UINT>(directory.size() + 1);
    std::memcpy(buffer, directory.c_str(), directory.size() + 1);
    return static_cast<UINT>(directory.size());
}
#define GetWindowsDirectoryA fake_windows_directory
/* PRODUCTION */
int main(int argc, char** argv) {
    mode = argc > 1 ? argv[1] : "alternate_drive";
    directory = "D:\\Alternate Windows";
    if (mode == "trailing_slash") directory += '\\';
    if (mode == "long_path" || mode == "retry_failure" || mode == "retry_growth")
        directory = "E:\\" + std::string(MAX_PATH + 40, 'x');
    std::string expected = directory + (directory.back() == '\\' ? "" : "\\") + "Fonts\\tahoma.ttf";
    if (mode == "first_failure" || mode == "retry_failure" || mode == "retry_growth") expected.clear();
    const std::string actual = WindowsFontPath("tahoma.ttf");
    if (actual != expected) {
        std::fprintf(stderr, "font path mismatch: actual='%s' expected='%s'\n", actual.c_str(), expected.c_str());
        return 1;
    }
    const bool retried = mode == "long_path" || mode == "retry_failure" || mode == "retry_growth";
    if (capacities.size() != (retried ? 2u : 1u) || capacities.front() != MAX_PATH) return 2;
    if (retried && capacities.back() <= directory.size()) return 3;
    return 0;
}
'''


class FontPath(unittest.TestCase):
    def run_case(self, case):
        source = SOURCE.read_text(encoding='utf-8')
        marker = 'std::string WindowsFontPath('
        body = definition(source, marker) if marker in source else 'std::string WindowsFontPath(const char* name);'
        compile_and_run(body, HARNESS, case)

    def test_host_font_loading_uses_installed_directory(self):
        source = SOURCE.read_text(encoding='utf-8')
        body = definition(source, 'std::string WindowsFontPath(')
        start = source.index('    const ImWchar* glyph_ranges =')
        end = source.index('    if (font13 == nullptr', start)
        block = source[start:end]
        harness = HARNESS.split('/* PRODUCTION */')[0] + r'''
using ImWchar = unsigned short;
struct ImFont {};
struct ImFontConfig { bool FontDataOwnedByAtlas = false; int FontBuilderFlags = 0x90; };
struct Atlas {
    std::vector<std::string> paths;
    std::vector<float> sizes;
    ImWchar glyph = 1;
    ImFont font;
    const ImWchar* GetGlyphRangesCyrillic() { return &glyph; }
    ImFont* AddFontFromFileTTF(const char* path, float size, ImFontConfig*, const ImWchar* ranges) {
        if (ranges != &glyph) return nullptr;
        paths.emplace_back(path); sizes.push_back(size); return &font;
    }
};
/* PRODUCTION */
int main(int, char**) {
    directory = "D:\\Alternate Windows";
    Atlas atlas;
    struct { Atlas* Fonts; } io{&atlas};
    ImFontConfig font_config;
''' + block + r'''
    if (!font13 || !font14 || !font12_bold || atlas.paths.size() != 3) return 1;
    if (atlas.paths[0] != directory + "\\Fonts\\tahoma.ttf" || atlas.paths[1] != atlas.paths[0] ||
        atlas.paths[2] != directory + "\\Fonts\\tahomabd.ttf") {
        std::fprintf(stderr, "host still uses hard-coded Windows font paths\n"); return 2;
    }
    return atlas.sizes == std::vector<float>{13.0f, 14.0f, 12.0f} ? 0 : 3;
}
'''
        compile_and_run(body, harness, 'host')

    def test_installed_windows_directory_not_assumed_c_drive(self):
        self.run_case('alternate_drive')


if __name__ == '__main__':
    unittest.main()
