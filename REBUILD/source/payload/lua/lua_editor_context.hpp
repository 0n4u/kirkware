// 0x259770: script-editor caret resolver.
//
// The payload's script editor stores each script as lines of 12-byte cells
// (char + colour/format). This port runs the same algorithm over plain bytes:
// a line string's i-th byte plays the role of cell i, which is exactly what the
// original reads (`*(_BYTE *)(cells + 12 * index)`).
//
// Measured behaviour (RVA 0x259770, helpers 0xE576D0 / 0xE58740 / 0xE58860 /
// 0xE55EA0 / 0xE561F0 / 0xE09F680):
//   * caret is clamped to the document (0xE576D0)
//   * caret display column -> byte index in the caret line (0xE58740: tab stops
//     round up to the editor tab width, UTF-8 lead bytes advance 1..6 cells)
//   * the prefix of the caret line before that byte index is parsed
//   * sub_0xE55EA0 scans the whole document with the Lua lexer state machine and
//     reports whether it ends inside a short/long string; if so, no token
//   * last '.' / ':' split: `Entity:tok` -> path {"Entity"}, token after ':';
//     `a.b.tok` -> components of the dotted path, token after the last '.'
//   * no delimiter -> token is the trailing identifier (`[A-Za-z0-9_]`) run
//   * result also carries the caret line and the display column of the token
//     start (0xE58860)
#pragma once

#include <cstddef>
#include <string>
#include <string_view>
#include <vector>

namespace kirkware::lua {

struct EditorToken {
    std::vector<std::string> path;  // dotted components before the token
    std::string token;              // identifier under the caret
    int line = -1;                  // caret line index (0-based)
    int byte_index = -1;            // token start, byte offset inside the line
    int column = -1;                // token start, display column
    bool inside_string = false;     // 0xE55EA0 says the document ends in a string
};

// 0xE55EA0: true when the Lua lexer is still inside a short string ('/") or a
// long bracket string ([[...]]/[[=[...]=]]) at end of text. Unclosed long
// comments are not reported (measured: state 4/5 return false).
[[nodiscard]] bool LuaTextEndsInString(std::string_view text);

// 0xE58740: smallest byte index whose display column reaches `column`.
// 0xE58860: display column of byte index `byte_index`.
[[nodiscard]] std::size_t ByteIndexForDisplayColumn(std::string_view line,
                                                   int column, int tab_width);
[[nodiscard]] int DisplayColumnForByteIndex(std::string_view line,
                                            std::size_t byte_index, int tab_width);

// 0xE561F0: components of the dotted path ending at `end` (exclusive), with
// whitespace around dots tolerated. Components stay in source order.
[[nodiscard]] std::vector<std::string> SplitDottedPath(std::string_view text,
                                                       std::size_t end);

// 0x259770 body over the passed document/selection. `caret_column` is a display
// column, matching the payload's stored selection {line, column}.
[[nodiscard]] EditorToken ResolveEditorToken(std::string_view document,
                                             int caret_line, int caret_column,
                                             int tab_width = 4);

}  // namespace kirkware::lua
