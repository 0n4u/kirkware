#include "lua/lua_editor_context.hpp"

#include <algorithm>
#include <cctype>

namespace kirkware::lua {
namespace {

// 0xE58740 / 0xE58860: UTF-8 lead-byte length used by the cell walkers.
int LeadLength(unsigned char b) {
    if ((b & 0xFE) == 0xFC) return 6;
    if ((b & 0xFC) == 0xF8) return 5;
    if ((b & 0xF8) == 0xF0) return 4;
    if ((b & 0xF0) == 0xE0) return 3;
    if ((b & 0xE0) == 0xC0) return 2;
    return 1;
}

bool IsIdent(unsigned char b) { return std::isalnum(b) != 0; }
bool IsSpace(unsigned char b) { return std::isspace(b) != 0; }

int ClampTab(int tab_width) { return tab_width > 0 ? tab_width : 1; }

}  // namespace

bool LuaTextEndsInString(std::string_view text) {
    enum State { Normal, Single, Double, LongString, LineComment, LongComment };
    State state = Normal;
    int level = 0;
    const std::size_t n = text.size();
    std::size_t i = 0;
    while (i < n) {
        const unsigned char c = static_cast<unsigned char>(text[i]);
        const unsigned char next = i + 1 < n ? static_cast<unsigned char>(text[i + 1]) : 0;
        switch (state) {
            case Normal:
                if (c == '-' && next == '-') {
                    if (i + 2 < n && text[i + 2] == '[') {
                        std::size_t j = i + 3;
                        int eq = 0;
                        while (j < n && text[j] == '=') { ++eq; ++j; }
                        if (j < n && text[j] == '[') {
                            state = LongComment;
                            level = eq;
                            i = j;  // loop ++i moves past the second '['
                        } else {
                            state = LineComment;
                        }
                    } else {
                        state = LineComment;
                    }
                } else if (c == '\'') {
                    state = Single;
                } else if (c == '"') {
                    state = Double;
                } else if (c == '[') {
                    std::size_t j = i + 1;
                    int eq = 0;
                    while (j < n && text[j] == '=') { ++eq; ++j; }
                    if (j < n && text[j] == '[') {
                        state = LongString;
                        level = eq;
                        i = j;
                    }
                }
                break;
            case Single:
                if (c == '\\') { if (next) ++i; }
                else if (c == '\'') state = Normal;
                break;
            case Double:
                if (c == '\\') { if (next) ++i; }
                else if (c == '"') state = Normal;
                break;
            case LongString:
            case LongComment: {
                if (c == ']') {
                    std::size_t j = i + 1;
                    int eq = 0;
                    while (j < n && text[j] == '=') { ++eq; ++j; }
                    if (eq == level && j < n && text[j] == ']') {
                        state = Normal;
                        i = j;  // loop ++i moves past the second ']'
                    }
                }
                break;
            }
            case LineComment:
                if (c == '\n') state = Normal;
                break;
        }
        ++i;
    }
    return state == Single || state == Double || state == LongString;
}

std::size_t ByteIndexForDisplayColumn(std::string_view line, int column,
                                      int tab_width) {
    tab_width = ClampTab(tab_width);
    std::size_t i = 0;
    int col = 0;
    const std::size_t n = line.size();
    while (true) {
        if (col >= column) return i;
        if (i >= n) return n;
        const unsigned char b = static_cast<unsigned char>(line[i]);
        if (b == '\t') {
            col += tab_width - col % tab_width;
            i += 1;
        } else {
            ++col;
            i += static_cast<std::size_t>(LeadLength(b));
        }
    }
}

int DisplayColumnForByteIndex(std::string_view line, std::size_t byte_index,
                              int tab_width) {
    tab_width = ClampTab(tab_width);
    int col = 0;
    std::size_t i = 0;
    while (i < byte_index) {
        const unsigned char b = static_cast<unsigned char>(line[i]);
        i += static_cast<std::size_t>(LeadLength(b));
        if (b == '\t') col += tab_width - col % tab_width;
        else ++col;
    }
    return col;
}

std::vector<std::string> SplitDottedPath(std::string_view text, std::size_t end) {
    std::vector<std::string> forward;
    std::size_t p = end;
    while (p && p <= text.size()) {
        while (p && IsSpace(static_cast<unsigned char>(text[p - 1]))) --p;
        if (!p) break;
        const unsigned char last = static_cast<unsigned char>(text[p - 1]);
        if (!IsIdent(last) && last != '_') break;
        const std::size_t ident_end = p;
        while (p) {
            const unsigned char c = static_cast<unsigned char>(text[p - 1]);
            if (!IsIdent(c) && c != '_') break;
            --p;
        }
        forward.emplace_back(text.substr(p, ident_end - p));
        if (!p) break;
        while (p && IsSpace(static_cast<unsigned char>(text[p - 1]))) --p;
        if (!p || text[p - 1] != '.') break;
        --p;
    }
    std::reverse(forward.begin(), forward.end());
    return forward;
}

EditorToken ResolveEditorToken(std::string_view document, int caret_line,
                               int caret_column, int tab_width) {
    EditorToken result;
    // 0xE576D0: clamp the stored selection to the document.
    std::vector<std::string_view> lines;
    std::size_t start = 0;
    while (start <= document.size()) {
        const std::size_t nl = document.find('\n', start);
        if (nl == std::string_view::npos) {
            lines.push_back(document.substr(start));
            break;
        }
        lines.push_back(document.substr(start, nl - start));
        start = nl + 1;
    }
    if (lines.empty()) lines.emplace_back();
    if (caret_line < 0) caret_line = 0;
    if (static_cast<std::size_t>(caret_line) >= lines.size())
        caret_line = static_cast<int>(lines.size()) - 1;
    result.line = caret_line;
    const std::string_view line = lines[static_cast<std::size_t>(caret_line)];
    if (caret_column < 0) caret_column = 0;

    // 0xE58740: byte index in the caret line for the stored display column.
    const std::size_t prefix_len =
        ByteIndexForDisplayColumn(line, caret_column, tab_width);
    if (prefix_len > line.size()) return result;  // original returns 0
    const std::string_view prefix = line.substr(0, prefix_len);

    // 0xE55EA0: whole-document lexer state must not end inside a string.
    if (LuaTextEndsInString(document)) {
        result.inside_string = true;
        return result;
    }

    // 0xE09F680 is rfind; measured split precedence: ':' wins when it is later.
    const std::size_t dot = prefix.rfind('.');
    const std::size_t colon = prefix.rfind(':');
    std::size_t token_start = 0;
    if (colon != std::string_view::npos &&
        (dot == std::string_view::npos || colon > dot)) {
        result.path.emplace_back("Entity");
        token_start = colon + 1;
        result.token = std::string(prefix.substr(token_start));
    } else if (dot != std::string_view::npos) {
        result.path = SplitDottedPath(prefix, dot);
        if (result.path.empty()) return result;  // measured fail path
        token_start = dot;
        result.token = std::string(prefix.substr(dot + 1));
    } else {
        std::size_t p = prefix.size();
        while (p) {
            const unsigned char c = static_cast<unsigned char>(prefix[p - 1]);
            if (!IsIdent(c) && c != '_') break;
            --p;
        }
        token_start = p;
        result.token = std::string(prefix.substr(p));
    }
    result.byte_index = static_cast<int>(token_start);
    result.column = DisplayColumnForByteIndex(line, token_start, tab_width);
    return result;
}

}  // namespace kirkware::lua
