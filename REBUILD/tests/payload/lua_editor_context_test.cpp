// Replay test for the 0x259770 caret resolver port
// (source/payload/lua/lua_editor_context.cpp).
//
// Vectors are derived branch-by-branch from the decompiled body and its five
// helpers (0xE576D0 clamp, 0xE58740 byte index, 0xE58860 display column,
// 0xE55EA0 lexer state, 0xE561F0 dotted split). They exercise every measured
// branch: dotted path, colon/Entity split, colon-after-dot precedence, bare
// identifier, empty-after-dot failure, caret clamp, tab stop, UTF-8 lead bytes,
// short-string and long-bracket-string lexer states, and the unclosed long
// comment (which must NOT block resolution).
#include <cstdio>
#include <string>
#include <vector>

#include "lua/lua_editor_context.hpp"

namespace {

using kirkware::lua::EditorToken;
using kirkware::lua::ResolveEditorToken;

int failures = 0;

std::string Join(const std::vector<std::string>& parts) {
    std::string out;
    for (const auto& part : parts) {
        if (!out.empty()) out += '/';
        out += part;
    }
    return out;
}

void Check(const char* name, const EditorToken& got, int line, int byte_index,
           int column, const std::string& path, const std::string& token,
           bool inside_string = false) {
    bool ok = got.line == line && got.byte_index == byte_index &&
              got.column == column && Join(got.path) == path &&
              got.token == token && got.inside_string == inside_string;
    if (!ok) {
        ++failures;
        std::printf("FAIL %s\n  got  line=%d byte=%d col=%d path='%s' token='%s' str=%d\n"
                    "  want line=%d byte=%d col=%d path='%s' token='%s' str=%d\n",
                    name, got.line, got.byte_index, got.column,
                    Join(got.path).c_str(), got.token.c_str(),
                    got.inside_string ? 1 : 0, line, byte_index, column,
                    path.c_str(), token.c_str(), inside_string ? 1 : 0);
    } else {
        std::printf("ok   %s\n", name);
    }
}

}  // namespace

int main() {
    // Dotted path: last '.' splits components, token is the last ident.
    // The runtime root is `secret` (0x24A560 globals list + 0x58FF0/0x59370
    // lua_getfield("secret") + the 0x25A350 editor resolver root literal).
    Check("dotted", ResolveEditorToken("secret.memory.read", 0, 18), 0, 13,
          13, "secret/memory", "read");
    // Colon split: Entity pseudo-path.
    Check("colon", ResolveEditorToken("obj:method", 0, 10), 0, 4, 4, "Entity",
          "method");
    // Colon later than dot wins over the dot split.
    Check("colon-over-dot", ResolveEditorToken("a.b:c", 0, 5), 0, 4, 4,
          "Entity", "c");
    // Bare identifier: trailing ident run, no path.
    Check("bare", ResolveEditorToken("x = my_var", 0, 10), 0, 4, 4, "",
          "my_var");
    // Empty path before the dot is the measured failure branch.
    Check("empty-path", ResolveEditorToken(".foo", 0, 4), 0, -1, -1, "", "");
    // Caret clamp: line past the end -> last line, column past end -> line end.
    Check("clamp", ResolveEditorToken("abc\ndef", 5, 99), 1, 0, 0, "", "def");
    // Tab stop: width 4; caret column 5 lands after "\tf", token is the ident.
    Check("tab", ResolveEditorToken("\tfoo", 0, 5), 0, 1, 4, "", "f");
    // UTF-8: 2-byte lead consumes one display column; the backwards ident walk
    // stops at the non-ASCII byte exactly like 0xCB010 on the original bytes.
    Check("utf8", ResolveEditorToken("h\xc3\xa9llo.x", 0, 8), 0, 6, 5, "llo",
          "x");
    // Unterminated short string blocks resolution.
    Check("short-string", ResolveEditorToken("print('abc", 0, 10), 0, -1, -1, "",
          "", true);
    // Unterminated long comment must not block (measured state 5 returns false).
    Check("long-comment", ResolveEditorToken("--[[ foo", 0, 8), 0, 5, 5, "",
          "foo");
    // Unterminated long bracket string blocks.
    Check("long-string", ResolveEditorToken("x = [==[ abc", 0, 12), 0, -1, -1, "",
          "", true);
    // Escaped quote keeps the lexer in normal state; token run stops at quote.
    Check("escaped-quote", ResolveEditorToken("x = 'a\\'b'", 0, 10), 0, 10, 10,
          "", "");

    // 0xE561F0 whitespace tolerance around dots.
    const auto spaced = kirkware::lua::SplitDottedPath("a . b .c", 6);
    if (Join(spaced) != "a/b") {
        ++failures;
        std::printf("FAIL spaced-split got '%s'\n", Join(spaced).c_str());
    } else {
        std::printf("ok   spaced-split\n");
    }

    if (failures) {
        std::printf("%d failure(s)\n", failures);
        return 1;
    }
    std::printf("all editor-token vectors passed\n");
    return 0;
}
