"""The menu's widget callees, identified from call shape.

Every page body in the payload calls statically linked imgui through these
addresses. They carry no symbol because IDA never typed them as functions, so
the identification is from argument shape across the whole page set -- and it
is unambiguous because the shapes do not overlap:

    checkbox     ("label", (bool *)&cfg, 0, 0, ...)             48 calls / 28 pages
    slider_int   ("label", n, &val, &lo, &hi, "%d", default)    36 calls / 22 pages
    text         ("prose")                                      25 calls / 10 pages
    color        ("label", (float *)&cfg, flags)                15 calls /  8 pages
    keybind      ("label", (int *)&cfg, (int *)&style, def)     13 calls /  2 pages
    combo        ("label", (int *)&cfg, items, count, -1)       13 calls / 10 pages
    input_text   ("##id", hint, buf, 256, ...)                   3 calls /  3 pages
    button       ("label", &size, 0)                             2 calls /  2 pages
    header       ("section name")                                1 call
    tooltip      ("prose")                                       1 call

The two remaining widget kinds have no string argument and are identified by
shape alone:

    spacing      (0.0, -1.0)                                   26 calls
    disabled     (1) ... ()                                     begin/end bracket

Callers that are *not* here but look like they could be, and why:

    0x1F9FB0  draws a primitive into the draw list (colour-alpha test, no text)
    0x1C7170  converts float RGBA to a packed u32
    0x1D6D20  returns the frame height
    0x49D640  CRT (`unordered_map/set too long`)
"""

from __future__ import annotations

# callee RVA -> kind written to the CSV
WIDGETS: dict[int, str] = {
    0x20A810: "checkbox",
    0x211570: "slider_int",
    0x2A1A00: "text",
    0x2954D0: "color",
    0x20B170: "keybind",
    0x20F870: "combo",
    0x2150E0: "input_text",
    0x209160: "button",
    0x208800: "header",
    0x1D7D20: "tooltip",
    0x1D6870: "spacing",
    0x1D3240: "begin_disabled",
    0x1D32F0: "end_disabled",
    0x1CA450: "is_hovered",
    0x1FF070: "slider_float",
    0x1FF2D0: "slider_float",
}

# Widgets that bind a config entry (and therefore carry a key).
BINDS_KEY = {
    "checkbox", "slider_int", "slider_float", "color", "keybind", "combo",
    "input_text",
}

# Widgets whose argument text is pure layout -- no caption to show.
NO_CAPTION = {"spacing", "begin_disabled", "end_disabled", "is_hovered"}
