#include "palette.h"
#include <imgui.h>

namespace secretservice { namespace payload {
void ApplyEvidencePalette(ImGuiStyle& s) {
    s.Colors[0] = ImVec4(0.6784313917160034f, 0.6039215922355652f, 0.6274510025978088f, 1.0f); // Scheme
    s.Colors[1] = ImVec4(1.0f, 1.0f, 1.0f, 1.0f); // Text
    s.Colors[2] = ImVec4(0.5411764979362488f, 0.5411764979362488f, 0.5411764979362488f, 1.0f); // TextDisabled
    s.Colors[3] = ImVec4(1.0f, 1.0f, 0.0f, 1.0f); // TextUnsafe
    s.Colors[4] = ImVec4(0.09803922474384308f, 0.0941176563501358f, 0.09803922474384308f, 1.0f); // WindowBg
    s.Colors[5] = ImVec4(0.06666667014360428f, 0.06666667014360428f, 0.06666667014360428f, 1.0f); // ChildBg
    s.Colors[6] = ImVec4(0.10588236153125763f, 0.10588236153125763f, 0.10588236153125763f, 1.0f); // ChildBg2
    s.Colors[7] = ImVec4(0.062745101749897f, 0.062745101749897f, 0.062745101749897f, 1.0f); // EditorBg
    s.Colors[8] = ImVec4(0.07999999821186066f, 0.07999999821186066f, 0.07999999821186066f, 0.9399999976158142f); // PopupBg
    s.Colors[9] = ImVec4(1.0f, 1.0f, 1.0f, 0.07000000029802322f); // Border
    s.Colors[10] = ImVec4(0.0f, 0.0f, 0.0f, 0.15000000596046448f); // BorderShadow
    s.Colors[11] = ImVec4(0.08235294371843338f, 0.08235294371843338f, 0.08235294371843338f, 1.0f); // FrameBg
    s.Colors[12] = ImVec4(0.1098039299249649f, 0.1098039299249649f, 0.1098039299249649f, 1.0f); // FrameBgHovered
    s.Colors[13] = ImVec4(0.13725490868091583f, 0.13725490868091583f, 0.13725490868091583f, 1.0f); // FrameBgActive
    s.Colors[14] = ImVec4(0.03999999910593033f, 0.03999999910593033f, 0.03999999910593033f, 1.0f); // TitleBg
    s.Colors[15] = ImVec4(0.1599999964237213f, 0.28999999165534973f, 0.47999998927116394f, 1.0f); // TitleBgActive
    s.Colors[16] = ImVec4(0.0f, 0.0f, 0.0f, 0.5099999904632568f); // TitleBgCollapsed
    s.Colors[17] = ImVec4(0.14000000059604645f, 0.14000000059604645f, 0.14000000059604645f, 1.0f); // MenuBarBg
    s.Colors[18] = ImVec4(0.019999999552965164f, 0.019999999552965164f, 0.019999999552965164f, 0.0f); // ScrollbarBg
    s.Colors[19] = ImVec4(0.6784313917160034f, 0.6039215922355652f, 0.6274510025978088f, 1.0f); // ScrollbarGrab
    s.Colors[20] = ImVec4(0.7176470756530762f, 0.6431372761726379f, 0.6666666865348816f, 1.0f); // ScrollbarGrabHovered
    s.Colors[21] = ImVec4(0.7568628191947937f, 0.6823529601097107f, 0.7058823704719543f, 1.0f); // ScrollbarGrabActive
    s.Colors[22] = ImVec4(0.25999999046325684f, 0.5899999737739563f, 0.9800000190734863f, 1.0f); // CheckMark
    s.Colors[23] = ImVec4(0.23999999463558197f, 0.5199999809265137f, 0.8799999952316284f, 1.0f); // SliderGrab
    s.Colors[24] = ImVec4(0.25999999046325684f, 0.5899999737739563f, 0.9800000190734863f, 1.0f); // SliderGrabActive
    s.Colors[25] = ImVec4(0.08235294371843338f, 0.08235294371843338f, 0.08235294371843338f, 1.0f); // Button
    s.Colors[26] = ImVec4(0.1098039299249649f, 0.1098039299249649f, 0.1098039299249649f, 1.0f); // ButtonHovered
    s.Colors[27] = ImVec4(0.13725490868091583f, 0.13725490868091583f, 0.13725490868091583f, 1.0f); // ButtonActive
    s.Colors[28] = ImVec4(0.25999999046325684f, 0.5899999737739563f, 0.9800000190734863f, 0.3100000023841858f); // Header
    s.Colors[29] = ImVec4(0.25999999046325684f, 0.5899999737739563f, 0.9800000190734863f, 0.800000011920929f); // HeaderHovered
    s.Colors[30] = ImVec4(0.25999999046325684f, 0.5899999737739563f, 0.9800000190734863f, 1.0f); // HeaderActive
    s.Colors[31] = ImVec4(1.0f, 1.0f, 1.0f, 0.07000000029802322f); // Separator
    s.Colors[32] = ImVec4(0.10000000149011612f, 0.4000000059604645f, 0.75f, 0.7799999713897705f); // SeparatorHovered
    s.Colors[33] = ImVec4(0.10000000149011612f, 0.4000000059604645f, 0.75f, 1.0f); // SeparatorActive
    s.Colors[34] = ImVec4(0.25999999046325684f, 0.5899999737739563f, 0.9800000190734863f, 0.0f); // ResizeGrip
    s.Colors[35] = ImVec4(0.25999999046325684f, 0.5899999737739563f, 0.9800000190734863f, 0.0f); // ResizeGripHovered
    s.Colors[36] = ImVec4(0.25999999046325684f, 0.5899999737739563f, 0.9800000190734863f, 0.0f); // ResizeGripActive
    // slot 37 Tab: arithmetic, set below
    s.Colors[38] = ImVec4(0.25999999046325684f, 0.5899999737739563f, 0.9800000190734863f, 0.800000011920929f); // TabHovered
    // slot 39 TabActive: arithmetic, set below
    // slot 40 TabUnfocused: arithmetic, set below
    // slot 41 TabUnfocusedActive: arithmetic, set below
    s.Colors[42] = ImVec4(0.6100000143051147f, 0.6100000143051147f, 0.6100000143051147f, 1.0f); // PlotLines
    s.Colors[43] = ImVec4(1.0f, 0.4300000071525574f, 0.3499999940395355f, 1.0f); // PlotLinesHovered
    s.Colors[44] = ImVec4(0.8999999761581421f, 0.699999988079071f, 0.0f, 1.0f); // PlotHistogram
    s.Colors[45] = ImVec4(1.0f, 0.6000000238418579f, 0.0f, 1.0f); // PlotHistogramHovered
    s.Colors[46] = ImVec4(0.1899999976158142f, 0.1899999976158142f, 0.20000000298023224f, 1.0f); // TableHeaderBg
    s.Colors[47] = ImVec4(0.3100000023841858f, 0.3100000023841858f, 0.3499999940395355f, 1.0f); // TableBorderStrong
    s.Colors[48] = ImVec4(0.23000000417232513f, 0.23000000417232513f, 0.25f, 1.0f); // TableBorderLight
    s.Colors[49] = ImVec4(0.0f, 0.0f, 0.0f, 0.0f); // TableRowBg
    s.Colors[50] = ImVec4(1.0f, 1.0f, 1.0f, 0.05999999865889549f); // TableRowBgAlt
    s.Colors[51] = ImVec4(0.6784313917160034f, 0.6039215922355652f, 0.6274510025978088f, 1.0f); // TextSelectedBg
    s.Colors[52] = ImVec4(1.0f, 1.0f, 0.0f, 0.8999999761581421f); // DragDropTarget
    s.Colors[53] = ImVec4(0.25999999046325684f, 0.5899999737739563f, 0.9800000190734863f, 1.0f); // NavHighlight
    s.Colors[54] = ImVec4(1.0f, 1.0f, 1.0f, 0.699999988079071f); // NavWindowingHighlight
    s.Colors[55] = ImVec4(0.800000011920929f, 0.800000011920929f, 0.800000011920929f, 0.20000000298023224f); // NavWindowingDimBg
    s.Colors[56] = ImVec4(0.0f, 0.0f, 0.0f, 0.686274528503418f); // ModalWindowDimBg
    // Tab (37) = (TitleBgActive - Header)*0.8 + Header
    s.Colors[37].x = (s.Colors[15].x - s.Colors[28].x)*0.8f + s.Colors[28].x;
    s.Colors[37].y = (s.Colors[15].y - s.Colors[28].y)*0.8f + s.Colors[28].y;
    s.Colors[37].z = (s.Colors[15].z - s.Colors[28].z)*0.8f + s.Colors[28].z;
    s.Colors[37].w = (s.Colors[15].w - s.Colors[28].w)*0.8f + s.Colors[28].w;
    // TabActive (39) = (TitleBgActive - HeaderActive)*0.6 + HeaderActive
    s.Colors[39].x = (s.Colors[15].x - s.Colors[30].x)*0.6f + s.Colors[30].x;
    s.Colors[39].y = (s.Colors[15].y - s.Colors[30].y)*0.6f + s.Colors[30].y;
    s.Colors[39].z = (s.Colors[15].z - s.Colors[30].z)*0.6f + s.Colors[30].z;
    s.Colors[39].w = (s.Colors[15].w - s.Colors[30].w)*0.6f + s.Colors[30].w;
    // TabUnfocused (40) = (TitleBg - Tab)*0.8 + Tab
    s.Colors[40].x = (s.Colors[14].x - s.Colors[37].x)*0.8f + s.Colors[37].x;
    s.Colors[40].y = (s.Colors[14].y - s.Colors[37].y)*0.8f + s.Colors[37].y;
    s.Colors[40].z = (s.Colors[14].z - s.Colors[37].z)*0.8f + s.Colors[37].z;
    s.Colors[40].w = (s.Colors[14].w - s.Colors[37].w)*0.8f + s.Colors[37].w;
    // TabUnfocusedActive (41) = (TitleBg - TabActive)*0.4 + TabActive
    s.Colors[41].x = (s.Colors[14].x - s.Colors[39].x)*0.4f + s.Colors[39].x;
    s.Colors[41].y = (s.Colors[14].y - s.Colors[39].y)*0.4f + s.Colors[39].y;
    s.Colors[41].z = (s.Colors[14].z - s.Colors[39].z)*0.4f + s.Colors[39].z;
    s.Colors[41].w = (s.Colors[14].w - s.Colors[39].w)*0.4f + s.Colors[39].w;
}
} }
