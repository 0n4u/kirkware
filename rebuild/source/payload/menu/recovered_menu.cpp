// Port of the original payload menu renderer (active-image-b1.bin, base 0x1E5DCC00000).
// Every layout constant, colour slot, style push and animation below is taken from the
// disassembly / decompilation of the payload; RVAs are noted next to each routine.
// Widget *contents* (labels, ranges, defaults) still come from recovered_menu_data.h.
#include "recovered_menu.hpp"
#include "recovered_menu_data.h"
#include "recovered_menu_palette.h"
#include "feature_extensions.hpp"
#include "diagnostics_bridge.hpp"
#include "recovered_slider_formats.h"
#include "recovered_widget_args.h"
#include "recovered_widget_sameline.h"
#include "recovered_config_defaults.h"
#include "recovered_widget_visibility.h"
#include "sdk/convars.hpp"
#include "recovered_button_sizes.h"
#include "../pathfinder.hpp"
#include "../gameplay-next/playerlist_row.hpp"
#include "../logger/event_log.hpp"
#include "recovered_color_defaults.h"
#include "recovered_fonts.h"
#include "config_persistence.hpp"
#include "config_bridge.hpp"
#include "player_feed.hpp"
#include "overlay_feed.hpp"
#include "overlay_surfaces.hpp"
#include "debug/kw_log.hpp"
#include "lua/lua_runtime.hpp"
#include "misc/freetype/imgui_freetype.h"
#include "imgui_internal.h"
#include <algorithm>
#include <array>
#include <cmath>
#include <ctime>
#include <cstdio>
#include <cstring>
#include <map>
#include <string>
#include <type_traits>
#include <unordered_map>
#include <windows.h>
#include <shellapi.h>

namespace kirkware::menu::recovered {
PreviewTelemetry telemetry;

// secret.ui seam (see the header): installed by the Lua runtime only.
static DynamicGroupsHook g_dynamic_groups_hook = nullptr;

void SetDynamicGroupsHook(DynamicGroupsHook hook) noexcept {
    g_dynamic_groups_hook = hook;
}

namespace {
bool g_intro_playback = true;
bool g_standalone_overlays = true;
// Off in standalone parity hosts, on in the live payload. Keeps rendering a
// preview from mutating gameplay config.
bool g_publish_config = false;
float g_watermark_tick_interval = 0.0f;
// Session identity: the original stores the signed-in account string at
// 0xB6BC80 (payload 0x21D70 reads it from the loader handoff) and every
// footer/watermark/intro site draws that pointer. The reconstruction does not
// consume the loader envelope yet, so the same value arrives through
// KIRKWARE_USERNAME until the handoff is wired; the placeholder is the
// reference value used before the account was known.
const char* SessionUsername() {
    static const char* name = [] {
        const char* env = std::getenv("KIRKWARE_USERNAME");
        return (env && env[0]) ? env : "zzz";
    }();
    return name;
}
// Set by the renderer each splash frame; null in hosts that never capture a game frame.
ImTextureID g_intro_backdrop = nullptr;
}
void SetIntroPlayback(bool enabled) noexcept { g_intro_playback = enabled; }
void SetStandaloneOverlays(bool enabled) noexcept { g_standalone_overlays = enabled; }
void SetWatermarkTickInterval(float seconds) noexcept {
    g_watermark_tick_interval = (std::isfinite(seconds) && seconds > 0.0f) ? seconds : 0.0f;
}

ImFont *body_font=nullptr,*tab_font=nullptr,*bold_font=nullptr,*pixel_font=nullptr,*esp_font=nullptr;
// ##watermark wordmark/nameplate font: the reference plate is 39px of ink for "kirkware" at a
// 9px cap, which is Tahoma regular at 12px -- not the bold 12 or the 13px body face.
ImFont *wm_font=nullptr;
// The chips draw with the body face: "exploits" inks 36px and every row advance
// (legit 20, hold 20, tickbase charge 75) is exactly tahoma 13px. There is no
// separate smaller title face in the original atlas.

namespace {
// 0x6FAA50: live DPI multiplier, menu_dpi_scaling 5 -> 5*0.05+0.75. The original rebuilds the
// font atlas when the combo changes, so this is a variable rather than a constant here too.
float kDpi = 1.0f;
// Set when menu_dpi_scaling rebuilds the fonts; the next menu frame has to pin the window back
// to the scaled dimensions, otherwise a shrink leaves the old (larger) window size behind.
bool g_dpi_resize = false;
constexpr float kAnimSpeed = 0.09000000357627869f; // 0x6FABC8
constexpr float kMenuW = 509.5999755859375f, kMenuH = 416.0f; // 0x7C1D58 / 0x7C1D5C

// The recovered groups plus the extension groups that cover features the
// recovered contract has no widget for. The extensions are appended, so every
// recovered group keeps its index and therefore its ImGui id and local state
// key exactly where the recovered layout put it.
//
// They are opt-in: `menu_extensions` defaults to 0, which renders exactly the
// recovered original table (the parity reference). Turning it on appends the
// additional controls without touching any recovered group.
float ConfigValue(const char* key);
const std::vector<GroupSpec>& AllGroups() {
    static const std::vector<GroupSpec> recovered(kGroups.begin(), kGroups.end());
    static const std::vector<GroupSpec> extended = [] {
        std::vector<GroupSpec> all(kGroups.begin(), kGroups.end());
        for (const auto& g : kirkware::menu::extensions::Groups()) all.push_back(g);
        return all;
    }();
    return ConfigValue("menu_extensions") != 0.0f ? extended : recovered;
}

// ---------------------------------------------------------------------------------------------
// Colours. The payload's ImGuiCol enum has three extra slots (TextUnsafe, ChildBg2, EditorBg)
// compared with the vendored fork, so payload index != fork index (theme table 0x30D600).
enum PCol { P_Scheme, P_Text, P_TextDisabled, P_TextUnsafe, P_WindowBg, P_ChildBg, P_ChildBg2,
            P_EditorBg, P_PopupBg, P_Border, P_BorderShadow, P_FrameBg, P_FrameBgHovered,
            P_FrameBgActive, P_Button = 25, P_ButtonHovered, P_ButtonActive };
struct ThemeRow {const char* name;int slot;ImVec4 color,initial;};
std::array<ThemeRow,17>& ThemeRows(){
 static auto rows=[] {
  std::array<ThemeRow,17> result{{
   {"Scheme",ImGuiCol_Scheme},{"Text",ImGuiCol_Text},{"TextDisabled",ImGuiCol_TextDisabled},
   {"TextUnsafe",-1,ImVec4(1,1,0,1)},{"WindowBg",ImGuiCol_WindowBg},
   {"FrameBg",ImGuiCol_FrameBg},{"FrameBgHovered",ImGuiCol_FrameBgHovered},{"FrameBgActive",ImGuiCol_FrameBgActive},
   {"ChildBg",ImGuiCol_ChildBg},{"ChildBg2",-1,ImVec4(0.10588236153125763f,0.10588236153125763f,0.10588236153125763f,1)},
   {"EditorBg",-1,ImVec4(0.0627451017498970f,0.0627451017498970f,0.0627451017498970f,1)},{"PopupBg",ImGuiCol_PopupBg},
   {"Button",ImGuiCol_Button},{"ButtonHovered",ImGuiCol_ButtonHovered},{"ButtonActive",ImGuiCol_ButtonActive},
   {"Border",ImGuiCol_Border},{"BorderShadow",ImGuiCol_BorderShadow}}};
  for(auto& row:result){for(const auto& entry:kRecoveredPalette)if(row.slot==entry.slot)row.color=entry.color;row.initial=row.color;}
  return result;
 }();return rows;
}
ImVec4 PColor(int idx){
 switch(idx){
  case P_TextUnsafe: return ThemeRows()[3].color;
  case P_ChildBg2: return ThemeRows()[9].color;
  case P_EditorBg: return ThemeRows()[10].color;
  case P_WindowBg: return ImGui::GetStyle().Colors[ImGuiCol_WindowBg];
  case P_ChildBg: return ImGui::GetStyle().Colors[ImGuiCol_ChildBg];
  case P_PopupBg: return ImGui::GetStyle().Colors[ImGuiCol_PopupBg];
  case P_Border: return ImGui::GetStyle().Colors[ImGuiCol_Border];
  case P_BorderShadow: return ImGui::GetStyle().Colors[ImGuiCol_BorderShadow];
  default: return ImGui::GetStyle().Colors[idx<P_TextUnsafe?idx:idx-3];
 }
}
// 0x1C7780 GetColorU32(idx, alpha_mul): colour.w * mul * style.Alpha.
ImU32 PCol(int idx,float mul=1.0f){ImVec4 c=PColor(idx);c.w*=mul*ImGui::GetStyle().Alpha;return ImGui::ColorConvertFloat4ToU32(c);}
// Explicit-alpha variant for overlays that fade independently of ImGuiStyle::Alpha.
ImU32 WithAlpha(const ImVec4& c,float a){ImVec4 v=c;v.w*=a;return ImGui::ColorConvertFloat4ToU32(v);}
// Byte-wise lerp used by tab/item colour blends (values unpacked with * 0.003921569).
ImU32 LerpU32(ImU32 from,ImU32 to,float t){
 auto ch=[&](int s){float a=((from>>s)&0xff)*0.003921569f,b=((to>>s)&0xff)*0.003921569f;return (b-a)*t+a;};
 return ImGui::ColorConvertFloat4ToU32(ImVec4(ch(0),ch(8),ch(16),ch(24)));
}

// ---------------------------------------------------------------------------------------------
// 0x2823F0: named animation value. Created at `a`; target is `b` when cond else `a`;
// value += (target-value)*(1-io.DeltaTime)*speed. Keyed by the label string (crc32 in the
// original), so identically-labelled widgets share state exactly like the payload.
//
// That step is per *presented frame*, not per second -- it was authored against the original
// payload's 60 Hz present loop. The overlay presents inside the engine's EndScene, so it runs at
// whatever the game's frame rate is (300+ fps uncapped), where a per-frame residue of 0.09
// converges roughly five times faster and every fade, tab lerp, slider fill, collapsible arrow
// and the watermark fade visibly snaps. AnimStep re-expresses the step in real time against the
// original's 60 Hz reference: bit-identical when a frame is exactly 1/60 s (every parity
// capture), time-correct at any other rate, and bounded so a hitch cannot fast-forward a fade.
constexpr float kReferenceDelta=1.0f/60.0f;
float AnimStep(float frame_factor,float dt){
 if(!(dt>0.0f)||!std::isfinite(dt))return frame_factor;
 const float frames=dt/kReferenceDelta;
 if(std::fabs(frames-1.0f)<=1e-4f)return frame_factor;
 const float n=frames>2.0f?2.0f:frames;
 if(!(frame_factor>0.0f)||frame_factor>=1.0f)return frame_factor;
 return 1.0f-std::pow(1.0f-frame_factor,n);
}
std::unordered_map<std::string,float> g_anims;
float Animate(const std::string& id,bool cond,float a,float b,float speed){
 auto it=g_anims.find(id);if(it==g_anims.end())it=g_anims.emplace(id,a).first;
 const float target=cond?b:a;
 // Original per-frame factor at the reference rate, then re-expressed in elapsed time.
 const float step=AnimStep((1.0f-kReferenceDelta)*speed,ImGui::GetIO().DeltaTime);
 it->second=(target-it->second)*step+it->second;
 return it->second;
}
const char* LabelEnd(const char* label){const char* p=label;while(*p&&!(p[0]=='#'&&p[1]=='#'))++p;return p;}
float CeilTextW(const char* b,const char* e){return float(int(ImGui::CalcTextSize(b,e,false,-1.0f).x+0.99999f));}
PreviewRect ToRect(const ImRect& r){return {r.Min.x,r.Min.y,r.Max.x-r.Min.x,r.Max.y-r.Min.y};}
PreviewRect ItemRect(){auto a=ImGui::GetItemRectMin(),b=ImGui::GetItemRectMax();return {a.x,a.y,b.x-a.x,b.y-a.y};}
void Remember(int kind,const ImRect& r){if(telemetry.first[kind].w==0)telemetry.first[kind]=ToRect(r);}

// 0x1DF9A50+0x1DF7B00 pattern: outline rect stroked with +0.5 / -0.49 (or -0.5) insets.
void StrokeFrame(ImDrawList* d,const ImVec2& a,const ImVec2& b,ImU32 col,float rounding){
 if(!(col&IM_COL32_A_MASK))return;
 const float inset=(d->Flags&ImDrawListFlags_AntiAliasedLines)?0.5f:0.49f;
 d->PathRect(ImVec2(a.x+0.5f,a.y+0.5f),ImVec2(b.x-inset,b.y-inset),rounding,0);
 d->PathStroke(col,ImDrawFlags_Closed,1.0f);
}

// Table frame primitives: same path order as AddRect/AddRectFilled, but with an explicit
// number of arc segments per corner (the payload's table tessellates its tiny 5px corners
// with more samples than ImGui's fast-arc table provides at this radius).
void TableRectPath(ImDrawList* d,const ImVec2& a,const ImVec2& b,float rounding,ImDrawFlags flags,int segs,float diag=0.0f,float edge=0.0f){
 const float pi=3.14159265358979323846f;
 if((flags&ImDrawFlags_RoundCornersMask_)==0)flags=ImDrawFlags_RoundCornersAll;
 const float rtl=(flags&ImDrawFlags_RoundCornersTopLeft)?rounding:0.0f;
 const float rtr=(flags&ImDrawFlags_RoundCornersTopRight)?rounding:0.0f;
 const float rbr=(flags&ImDrawFlags_RoundCornersBottomRight)?rounding:0.0f;
 const float rbl=(flags&ImDrawFlags_RoundCornersBottomLeft)?rounding:0.0f;
 auto arc=[&](ImVec2 c,float r,float a0,float a1,float amid){
  if(r<0.5f){d->PathLineTo(c);return;}
  if(diag==0.0f&&edge==0.0f){d->_PathArcToN(c,r,a0,a1,segs);return;}
  static const float ts[5]={0.0f,1.0f/3.0f,0.5f,2.0f/3.0f,1.0f};
  for(int i=0;i<5;++i){const float ang=a0+(a1-a0)*ts[i];const float rr=r+((i==2)?diag:((i==1||i==3)?edge:0.0f));d->PathLineTo(ImVec2(c.x+ImCos(ang)*rr,c.y+ImSin(ang)*rr));}
  (void)amid;
 };
 arc(ImVec2(a.x+rtl,a.y+rtl),rtl,pi,pi*1.5f,pi*1.25f);
 arc(ImVec2(b.x-rtr,a.y+rtr),rtr,pi*1.5f,pi*2.0f,pi*1.75f);
 arc(ImVec2(b.x-rbr,b.y-rbr),rbr,0.0f,pi*0.5f,pi*0.25f);
 arc(ImVec2(a.x+rbl,b.y-rbl),rbl,pi*0.5f,pi,pi*0.75f);
}
void TableRectFilled(ImDrawList* d,const ImVec2& a,const ImVec2& b,ImU32 col,float rounding,ImDrawFlags flags,int segs){
 if(!(col&IM_COL32_A_MASK))return;
 d->PathClear();TableRectPath(d,a,b,rounding,flags,segs);d->PathFillConvex(col);
}
void TableRectStroke(ImDrawList* d,const ImVec2& a,const ImVec2& b,ImU32 col,float rounding,ImDrawFlags flags,int segs,float thickness,float diag=0.0f,float edge=0.0f){
 if(!(col&IM_COL32_A_MASK))return;
 d->PathClear();TableRectPath(d,a,b,rounding,flags,segs,diag,edge);d->PathStroke(col,ImDrawFlags_Closed,thickness);
}
// 0x1FF9B0: chevron polyline used by groups (dir 1) and combos (dir 3).
void Chevron(ImDrawList* d,ImVec2 pos,ImU32 col,int dir,float sz){
 float thick=std::max(sz/15.0f,1.0f);sz-=thick*0.5f;const float t=sz/3.0f;
 const float bx=thick*0.25f+pos.x+t,by=(thick*0.25f+pos.y+sz)-t*0.5f;
 switch(dir){
  case 0:d->PathLineTo(ImVec2(bx+t,by-t));d->PathLineTo(ImVec2(bx,by));d->PathLineTo(ImVec2(bx+t,by+t));break;
  case 1:d->PathLineTo(ImVec2(bx-t,by-t));d->PathLineTo(ImVec2(bx,by));d->PathLineTo(ImVec2(t/30.0f+(bx-t),by+t));break;
  case 2:d->PathLineTo(ImVec2(bx-t,by+t));d->PathLineTo(ImVec2(bx,by));d->PathLineTo(ImVec2(bx+t,by+t));break;
  case 3:d->PathLineTo(ImVec2(bx-t,by-t));d->PathLineTo(ImVec2(bx,by));d->PathLineTo(ImVec2(bx+t,by-t));break;
  default:break;
 }
 d->PathStroke(col,0,thick);
}
// 0x292170 / 0x292310: rotate the vertices emitted since `start` about their bbox centre.
// The payload passes (sin,cos) into ImRotate(v,cos,sin) -> an intrinsic +90 degree turn.
void RotateSince(ImDrawList* d,int start,float rad){
 ImVec2 mn(FLT_MAX,FLT_MAX),mx(-FLT_MAX,-FLT_MAX);
 for(int i=start;i<d->VtxBuffer.Size;++i){mn=ImMin(mn,d->VtxBuffer[i].pos);mx=ImMax(mx,d->VtxBuffer[i].pos);}
 const ImVec2 c((mn.x+mx.x)*0.5f,(mn.y+mx.y)*0.5f);
 const float s=std::sin(rad),co=std::cos(rad);
 auto rot=[&](ImVec2 v){return ImVec2(v.x*s-v.y*co,v.x*co+v.y*s);};
 const ImVec2 rc=rot(c);const ImVec2 off(rc.x-c.x,rc.y-c.y);
 for(int i=start;i<d->VtxBuffer.Size;++i){auto r=rot(d->VtxBuffer[i].pos);d->VtxBuffer[i].pos=ImVec2(r.x-off.x,r.y-off.y);}
}

// 0x2820B0: soft window shadow on the background list: filled rounded rects growing by 1px,
// alpha decays by alpha/decay each step until < 0.0019.
void WindowShadow(ImDrawList* d,ImVec2 a,ImVec2 b,ImVec4 col,float rounding,float decay){
 float alpha=col.w;
 while(alpha>=0.0019f){
  ImVec4 c=col;c.w=alpha;const ImU32 u=ImGui::ColorConvertFloat4ToU32(c);
  if(u&IM_COL32_A_MASK){
   if(rounding<0.5f)d->AddRectFilled(a,b,u);
   else{d->PathRect(a,b,rounding,0);d->PathFillConvex(u);}
  }
  a.x-=1;a.y-=1;b.x+=1;b.y+=1;alpha-=alpha/decay;
 }
}

// ---------------------------------------------------------------------------------------------
struct LocalState {bool checked=false,capturing=false,checked_initialized=false,value_initialized=false,selected_initialized=false,key_initialized=false,color_initialized=false;float fvalue=0;int ivalue=0,selected=-1,mode=0,key_code=0;std::vector<bool> selections;std::array<float,4> rgba{1,1,1,1};char input[4096]{};};
std::map<std::string,LocalState> state;
bool IsConfigBound(const WidgetSpec& w){return w.storage_type!='\0'&&w.config_key[0];}
// Scalar defaults stored by the settings initialiser (0x340590); absent keys read as 0.
bool LookupDefault(const char* key,float& out){
 if(!key||!key[0])return false;
 for(const auto& d:kConfigDefaults)if(!std::strcmp(d.key,key)){out=d.value;return true;}
 return false;
}

// VK name table at 0x65AC10 (entries 0..0xB1 are valid pointers in the payload).
const char* const kVkNames[]={"NONE","MOUSE1","MOUSE2","CANCEL","MOUSE3","MOUSE4","MOUSE5","NONE","BACK","TAB","NONE","NONE","CLEAR","ENTR","NONE","NONE","SHIFT","CONTROL","MENU","PAUSE","CAPS","KANA","NONE","JUNJA","FINAL","KANJI","NONE","ESCAPE","CONVERT","NONCONVERT","ACCEPT","MODECHANGE","SPACE","PRIOR","NEXT","END","HOME","LEFT","UP","RIGHT","DOWN","SELECT","PRINT","EXECUTE","SNAPSHOT","INSERT","DELETE","HELP",
 "0","1","2","3","4","5","6","7","8","9","NONE","NONE","NONE","NONE","NONE","NONE","NONE","A","B","C","D","E","F","G","H","I","J","K","L","M","N","O","P","Q","R","S","T","U","V","W","X","Y","Z","LWIN","RWIN","APPS","NONE","SLEEP",
 "NUMPAD0","NUMPAD1","NUMPAD2","NUMPAD3","NUMPAD4","NUMPAD5","NUMPAD6","NUMPAD7","NUMPAD8","NUMPAD9","MULTIPLY","ADD","SEPARATOR","SUBTRACT","DECIMAL","DIVIDE","F1","F2","F3","F4","F5","F6","F7","F8","F9","F10","F11","F12","F13","F14","F15","F16","F17","F18","F19","F20","F21","F22","F23","F24","NONE","NONE","NONE","NONE","NONE","NONE","NONE","NONE","NUMLOCK","SCROLL","OEM_NEC_EQUAL","OEM_FJ_MASSHOU","OEM_FJ_TOUROKU","OEM_FJ_LOYA","OEM_FJ_ROYA","NONE","NONE","NONE","NONE","NONE","NONE","NONE","NONE","NONE","LSHIFT","RSHIFT","LCONTROL","RCONTROL","LMENU","RMENU"};
std::string KeyName(int vk){
 if(vk==0xdb)return "[";if(vk==0xdd)return "]";if(vk==0xc0)return "`";
 if(vk>=0&&vk<int(std::size(kVkNames)))return kVkNames[vk];
 return "NONE";
}
int KeyToVk(ImGuiKey key){
 if(key>=ImGuiKey_A&&key<=ImGuiKey_Z)return 'A'+(key-ImGuiKey_A);
 if(key>=ImGuiKey_0&&key<=ImGuiKey_9)return '0'+(key-ImGuiKey_0);
 if(key>=ImGuiKey_F1&&key<=ImGuiKey_F24)return VK_F1+(key-ImGuiKey_F1);
 switch(key){case ImGuiKey_Tab:return VK_TAB;case ImGuiKey_LeftArrow:return VK_LEFT;case ImGuiKey_RightArrow:return VK_RIGHT;case ImGuiKey_UpArrow:return VK_UP;case ImGuiKey_DownArrow:return VK_DOWN;case ImGuiKey_PageUp:return VK_PRIOR;case ImGuiKey_PageDown:return VK_NEXT;case ImGuiKey_Home:return VK_HOME;case ImGuiKey_End:return VK_END;case ImGuiKey_Insert:return VK_INSERT;case ImGuiKey_Space:return VK_SPACE;case ImGuiKey_Enter:return VK_RETURN;case ImGuiKey_LeftCtrl:return VK_LCONTROL;case ImGuiKey_RightCtrl:return VK_RCONTROL;case ImGuiKey_LeftShift:return VK_LSHIFT;case ImGuiKey_RightShift:return VK_RSHIFT;case ImGuiKey_LeftAlt:return VK_LMENU;case ImGuiKey_RightAlt:return VK_RMENU;case ImGuiKey_MouseLeft:return VK_LBUTTON;case ImGuiKey_MouseRight:return VK_RBUTTON;case ImGuiKey_MouseMiddle:return VK_MBUTTON;case ImGuiKey_MouseX1:return VK_XBUTTON1;case ImGuiKey_MouseX2:return VK_XBUTTON2;default:return 0;}
}

// ---------------------------------------------------------------------------------------------
// 0x2A1A00: "?" help marker. 13x13 item; hover >= 301 ms (GetTickCount64) fades a tooltip in.
struct HelpTimer{ULONGLONG since=0;float alpha=0;};
std::unordered_map<ImGuiID,HelpTimer> g_help;
void Help(const char* text){
 auto* window=ImGui::GetCurrentWindow();const ImGuiID id=window->GetID(text);
 auto* d=window->DrawList;const ImVec2 p=window->DC.CursorPos;const float s=kDpi*13.0f,half=s*0.5f;
 const float text_w=float(int(ImGui::CalcTextSize(text,LabelEnd(text)).x+0.99999f));
 const float text_h=ImGui::GetFontSize();
 ImRect bb(p,ImVec2(p.x+s,p.y+s));ImGui::ItemSize(bb.GetSize(),-1.0f);ImGui::ItemAdd(bb,id);
 bool hovered=false,held=false;ImGui::ButtonBehavior(bb,id,&hovered,&held);
 auto it=g_help.find(id);if(it==g_help.end())it=g_help.emplace(id,HelpTimer{GetTickCount64(),0}).first;
 const float target=(hovered&&GetTickCount64()-it->second.since>=0x12d)?1.0f:0.0f;
 it->second.alpha=(target-it->second.alpha)*AnimStep(kAnimSpeed,ImGui::GetIO().DeltaTime)+it->second.alpha;
 if(!hovered)it->second.since=GetTickCount64();
 const float a=it->second.alpha;
 if(telemetry.help_rect.w==0&&ImGui::IsItemVisible()){telemetry.help_rect=ToRect(bb);telemetry.tooltip_alpha=a;telemetry.tooltip_text=text;}
 auto* fg=ImGui::GetForegroundDrawList();
 const ImVec2 tmin(p.x-text_w*0.5f,p.y-text_h-kDpi*5.0f),tmax(bb.Max.x+text_w*0.5f,bb.Max.y-text_h-kDpi*2.0f);
 fg->AddRectFilled(tmin,tmax,PCol(P_WindowBg,a),ImGui::GetStyle().FrameRounding);
 fg->AddRect(tmin,tmax,PCol(P_Border,a),ImGui::GetStyle().FrameRounding,0,1.0f);
 const float cx=(p.x+bb.Max.x)*0.5f;
 const ImU32 tc=PCol(P_Text,a);
 if(tc&IM_COL32_A_MASK)fg->AddText(ImVec2(cx-text_w*0.5f,p.y-text_h-kDpi*4.0f),tc,text,LabelEnd(text));
 const ImVec2 c(cx,(p.y+bb.Max.y)*0.5f);
 if(half>=0.5f){
  const ImU32 bg=PCol(P_WindowBg);if(bg&IM_COL32_A_MASK){d->_PathArcToFastEx(c,half,0,48,0);d->_Path.Size--;d->PathFillConvex(bg);}
  const ImU32 br=PCol(P_Border);if(br&IM_COL32_A_MASK){d->_PathArcToFastEx(c,half-0.5f,0,48,0);d->_Path.Size--;d->PathStroke(br,ImDrawFlags_Closed,1.0f);}
 }
 ImFont* f=bold_font?bold_font:ImGui::GetFont();const ImVec2 q=f->CalcTextSizeA(f->FontSize,FLT_MAX,0,"?");
 const ImU32 qc=PCol(P_TextDisabled);if(qc&IM_COL32_A_MASK)d->AddText(f,f->FontSize,ImVec2((c.x-q.x*0.5f)+1.0f,(c.y-q.y*0.5f)+0.0f),qc,"?");
}

// 0x2958C0: gear button + animated settings popup.
void Widget(const WidgetSpec& w,const std::string& key);
void GearPopup(const std::string& id_label,const PopupSpec& popup,const std::string& key){
 auto* window=ImGui::GetCurrentWindow();const ImGuiID id=window->GetID(id_label.c_str());
 const char* glyph="\xef\x80\x93";
 const ImVec2 gs=ImGui::CalcTextSize(glyph);const ImVec2 p=window->DC.CursorPos;
 ImRect bb(p,ImVec2(float(int(gs.x+0.99999f))+p.x,gs.y+p.y));
 ImGui::ItemSize(bb.GetSize(),-1.0f);ImGui::ItemAdd(bb,id);
 bool hovered=false,held=false;const bool pressed=ImGui::ButtonBehavior(bb,id,&hovered,&held);
 telemetry.gear_rect=ToRect(bb);Remember(4,bb);
 if(pressed)ImGui::OpenPopupEx(window->GetID(id_label.c_str()));
 const bool open=ImGui::IsPopupOpen(window->GetID(id_label.c_str()),0);telemetry.gear_open=open;
 const float anim=Animate(id_label+"##content_anim",open,0.0f,1.0f,kAnimSpeed);
 const float hover=Animate(id_label+"##content_hover",hovered||open,0.0f,1.0f,kAnimSpeed);
 telemetry.gear_alpha=anim;
 const ImU32 col=LerpU32(PCol(P_TextDisabled),PCol(P_Scheme),hover);
 if(col&IM_COL32_A_MASK)window->DrawList->AddText(bb.Min,col,glyph);
 if(anim>0.01f){
  ImGui::PushStyleColor(ImGuiCol_PopupBg,PCol(P_FrameBg));
  ImGui::PushStyleVar(ImGuiStyleVar_Alpha,anim);
  ImGui::PushStyleVar(ImGuiStyleVar_PopupRounding,ImGui::GetStyle().FrameRounding);
  ImGui::PushStyleVar(ImGuiStyleVar_PopupBorderSize,1.0f);
  ImGui::PushStyleVar(ImGuiStyleVar_ItemSpacing,ImVec2(kDpi*8.0f,kDpi*8.0f));
  ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding,ImVec2(kDpi*8.0f,kDpi*8.0f));
  ImGui::PushStyleVar(ImGuiStyleVar_WindowMinSize,ImVec2(0,0));
  ImGui::SetNextWindowSize(ImVec2(std::max(kDpi*200.0f,window->Size.x*0.5f),0.0f));
  if(ImGui::BeginPopupEx(window->GetID(id_label.c_str()),0x400016f&~ImGuiWindowFlags_Popup)){
   ImGui::SetWindowPos(ImVec2(bb.Min.x,kDpi*20.0f*(1.0f-anim)+kDpi*5.0f+bb.Max.y));
   ImGui::PushItemWidth(ImGui::GetCurrentWindow()->Size.x-(ImGui::GetStyle().WindowPadding.x*2));
   ImGui::BeginGroup();
   for(size_t i=0;i<popup.widgets.size();++i)Widget(popup.widgets[i],key+"/gear/"+std::to_string(i));
   ImGui::EndGroup();ImGui::PopItemWidth();
   ImGui::EndPopup();
  }
  ImGui::PopStyleVar(6);ImGui::PopStyleColor();
 }
}

// 0x20A810: checkbox. 13x13 box, 6px gap, label right of it.
bool Checkbox(const char* label,bool* v,bool color_spacing,bool keybind_spacing,const PopupSpec* popup,const char* help,bool unsafe,const std::string& key){
 auto* window=ImGui::GetCurrentWindow();const ImGuiID id=window->GetID(label);
 const char* le=LabelEnd(label);const float lw=(le==label)?0.0f:CeilTextW(label,le);
 const float lh=(le==label)?ImGui::GetFontSize():ImGui::CalcTextSize(label,le).y;
 const ImVec2 p=window->DC.CursorPos;const float s=kDpi*13.0f;
 const ImRect box(p,ImVec2(p.x+s,p.y+s));const ImRect total(p,ImVec2(lw+s+kDpi*6.0f+p.x,p.y+s));
 ImGui::ItemSize(total.GetSize(),-1.0f);ImGui::ItemAdd(total,id,&box);
 bool hovered=false,held=false;const bool pressed=ImGui::ButtonBehavior(total,id,&hovered,&held);
 if(ImGui::IsMouseClicked(0))KW_INFO(Input,"cb %s rect=(%.0f,%.0f)-(%.0f,%.0f) mouse=(%.0f,%.0f) hovered=%d pressed=%d",label,total.Min.x,total.Min.y,total.Max.x,total.Max.y,ImGui::GetIO().MousePos.x,ImGui::GetIO().MousePos.y,hovered?1:0,pressed?1:0);
 if(pressed){*v=!*v;ImGui::MarkItemEdited(id);++telemetry.checkbox_changes;}
 Remember(0,total);
 const float anim=Animate(std::string(label)+"##checkbox_anim",*v,0.0f,1.0f,kAnimSpeed);
 auto* d=window->DrawList;const float r=ImGui::GetStyle().FrameRounding;
 d->AddRectFilled(box.Min,box.Max,PCol(hovered?P_FrameBgHovered:P_FrameBg),r);
 d->AddRectFilled(box.Min,box.Max,PCol(P_Scheme,anim),r);
 StrokeFrame(d,box.Min,box.Max,PCol(P_Border),r);
 ImU32 tc;
 if(unsafe){tc=PCol(P_TextUnsafe);if(!*v)tc=(((tc>>24)&0xfe)<<23)|(tc&0xffffff);}
 else tc=PCol(*v?P_Text:P_TextDisabled);
 if((tc&IM_COL32_A_MASK)&&le!=label)d->AddText(ImVec2(total.Max.x-lw,(p.y+box.Max.y)*0.5f-lh*0.5f),tc,label,le);
 if(help&&help[0]){ImGui::SameLine();Help(help);}
 if(popup){
  const ImVec2 back=window->DC.CursorPos;
  const float glyph_w=float(int(ImGui::CalcTextSize("\xef\x80\x93").x+0.99999f));
  int gaps=1;if(!color_spacing&&!keybind_spacing)gaps=0;if(color_spacing&&keybind_spacing)gaps=2;
  window->DC.CursorPos.x=((window->Size.x+window->Pos.x)-ImGui::GetStyle().WindowPadding.x)-glyph_w-(keybind_spacing?kDpi*70.0f:0.0f)-(color_spacing?kDpi*13.0f:0.0f)-(ImGui::GetStyle().ItemSpacing.x/1.5f)*float(gaps);
  window->DC.CursorPos.y=p.y;
  GearPopup(std::string(label)+"##cnt",*popup,key);
  window->DC.CursorPos=back;
 }
 telemetry.controls[key]=ToRect(total);
 return pressed;
}

// 0x211570: slider. Label row, 8px track 7px under it, animated scheme fill.
bool Slider(const char* label,ImGuiDataType type,void* data,const void* lo,const void* hi,const char* format,ImGuiSliderFlags flags,const std::string& key){
 auto* window=ImGui::GetCurrentWindow();const ImGuiID id=window->GetID(label);
 const float iw=ImGui::CalcItemWidth();
 const char* le=LabelEnd(label);float lw=0,lh=ImGui::GetFontSize();
 if(le!=label){const ImVec2 ts=ImGui::CalcTextSize(label,le);lw=float(int(ts.x+0.99999f));lh=ts.y;}
 char value_buf[64];ImGui::DataTypeFormatString(value_buf,64,type,data,format);
 const ImVec2 p=window->DC.CursorPos;
 const ImRect total(p,ImVec2(p.x+iw,kDpi*15.0f+lh+p.y));
 const ImRect track(ImVec2(p.x+0.0f,kDpi*7.0f+lh+p.y),total.Max);
 const bool inputable=!(flags&ImGuiSliderFlags_NoInput);
 ImGui::ItemSize(total.GetSize(),-1.0f);
 if(!ImGui::ItemAdd(total,id,&track,inputable?ImGuiItemFlags_Inputable:0))return false;
 const bool hovered=ImGui::ItemHoverable(track,id,GImGui->LastItemData.InFlags);
 ImGuiContext& g=*GImGui;
 if(inputable||true){
  const bool clicked=hovered&&ImGui::IsMouseClicked(0,id);
  if(clicked||g.NavActivateId==id){if(clicked)ImGui::SetKeyOwner(ImGuiKey_MouseLeft,id);ImGui::SetActiveID(id,window);ImGui::SetFocusID(id,window);ImGui::FocusWindow(window);g.ActiveIdUsingNavDirMask|=(1<<ImGuiDir_Left)|(1<<ImGuiDir_Right);}
 }
 ImRect grab;const bool changed=ImGui::SliderBehavior(track,id,type,data,lo,hi,format,flags,&grab);
 if(changed)ImGui::MarkItemEdited(id);
 Remember(1,total);telemetry.controls[key]=ToRect(total);
 // Fill target: grab.Max.x - track.Min.x + 1, corrected by the cursor/padding delta (0x2119C0).
 const float width=track.Max.x-track.Min.x;
 float target=grab.Max.x-window->DC.CursorPos.x-track.Min.x+window->Pos.x+ImGui::GetStyle().WindowPadding.x+1.0f;
 target=target/width*width;
 const float fill=Animate(std::string(label)+"##slider_animation",true,0.0f,target,0.125f);
 if(changed&&width>0)telemetry.slider_milli=unsigned(std::clamp((grab.Max.x-track.Min.x)/width,0.0f,1.0f)*1000);
 auto* d=window->DrawList;
 d->AddRectFilled(track.Min,track.Max,PCol(P_FrameBg),2.0f);
 const ImU32 border=PCol(P_Border);
 if(border&IM_COL32_A_MASK){
  const float inset=(d->Flags&ImDrawListFlags_AntiAliasedLines)?0.5f:0.49f;
  d->PathRect(ImVec2(track.Min.x+0.5f,track.Min.y+0.5f),ImVec2(track.Max.x-inset,track.Max.y-inset),2.0f,0);
  d->PathStroke(border,ImDrawFlags_Closed,1.0f);
 }
 if(hovered)d->AddRectFilled(track.Min,ImVec2(g.IO.MousePos.x,track.Max.y),PCol(P_Border,0.5f),2.0f);
 d->AddRectFilled(track.Min,ImVec2(fill+track.Min.x,track.Max.y),PCol(P_Scheme),2.0f);
 const ImU32 tc=PCol(P_Text);if((tc&IM_COL32_A_MASK)&&le!=label)d->AddText(p,tc,label,le);
 const ImU32 vc=PCol(P_TextDisabled);if((vc&IM_COL32_A_MASK)&&value_buf[0])d->AddText(ImVec2(kDpi*4.0f+lw+p.x,p.y+0.0f),vc,value_buf);
 return changed;
}

// 0x20B170: keybind box. Drawn 74x16, advances layout by 74x13. Right-click opens modes popup.
void Keybind(const char* label,int* key,int* mode,const std::string& id_key){
 auto* window=ImGui::GetCurrentWindow();const ImGuiID id=window->GetID(label);ImGuiContext& g=*GImGui;
 const ImVec2 p=window->DC.CursorPos;
 const ImRect bb(p,ImVec2(kDpi*74.0f+p.x,kDpi*16.0f+p.y));
 ImGui::ItemSize(ImVec2(bb.Max.x-p.x,kDpi*13.0f),-1.0f);ImGui::ItemAdd(bb,id);
 const bool hovered=ImGui::ItemHoverable(bb,id,0);
 auto& s=state[id_key];
 if(hovered&&ImGui::IsMouseClicked(0)){ImGui::SetActiveID(id,window);ImGui::FocusWindow(window);s.capturing=true;}
 if(g.ActiveId==id){
  bool done=false;
  for(int k=ImGuiKey_NamedKey_BEGIN;k<ImGuiKey_NamedKey_END&&!done;++k){
   auto kk=static_cast<ImGuiKey>(k);if(!ImGui::IsKeyPressed(kk,false))continue;
   if(kk==ImGuiKey_MouseLeft&&hovered)continue;
   if(kk==ImGuiKey_Escape){done=true;break;}
   const int vk=KeyToVk(kk);if(vk){*key=vk;telemetry.captured_key=vk;done=true;}
  }
  if(done){ImGui::ClearActiveID();s.capturing=false;}
 } else s.capturing=false;
 const float r=ImGui::GetStyle().FrameRounding;auto* d=window->DrawList;
 d->AddRectFilled(bb.Min,bb.Max,PCol(g.ActiveId==id?P_FrameBgActive:(hovered?P_FrameBgHovered:P_FrameBg)),r);
 StrokeFrame(d,bb.Min,bb.Max,PCol(P_Border),r);
 const std::string text="key: "+(g.ActiveId==id?std::string("..."):KeyName(*key));
 const ImVec2 align(0.5f,0.5f);ImGui::RenderTextClipped(bb.Min,bb.Max,text.c_str(),nullptr,nullptr,align,nullptr);
 telemetry.controls[id_key]=ToRect(bb);
 if(hovered&&ImGui::IsMouseClicked(1))ImGui::OpenPopupEx(window->GetID((std::string(label)+"##popup_modes").c_str()));
 ImGui::PushStyleVar(ImGuiStyleVar_ItemSpacing,ImVec2(kDpi*4.0f,kDpi*4.0f));
 ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding,ImVec2(kDpi*8.0f,kDpi*8.0f));
 ImGui::PushStyleColor(ImGuiCol_PopupBg,PCol(P_FrameBg));
 ImGui::SetNextWindowSize(ImVec2(kDpi*65.0f,0));
 if(ImGui::BeginPopupEx(window->GetID((std::string(label)+"##popup_modes").c_str()),ImGuiWindowFlags_AlwaysAutoResize|ImGuiWindowFlags_NoTitleBar|ImGuiWindowFlags_NoSavedSettings)){
  static const char* modes[]={"hold","toggle","always"};
  for(int i=0;i<3;++i)if(ImGui::Selectable(modes[i],*mode==i))*mode=i;
  ImGui::EndPopup();
 }
 ImGui::PopStyleColor();ImGui::PopStyleVar(2);
}

// 0x20D0F0: combo frame (label row + 24px frame 6px below), preview clipped 7/5 inset.
bool BeginComboFrame(const char* label,const char* preview,const std::string& key){
 auto* window=ImGui::GetCurrentWindow();const ImGuiID id=window->GetID(label);ImGuiContext& g=*GImGui;
 const char* le=LabelEnd(label);float lh=ImGui::GetFontSize();if(le!=label)lh=ImGui::CalcTextSize(label,le).y;
 const ImVec2 p=window->DC.CursorPos;const float w=ImGui::CalcItemWidth();
 const ImRect total(p,ImVec2(w+p.x,kDpi*30.0f+lh+p.y));
 const ImRect frame(ImVec2(p.x+0.0f,kDpi*6.0f+lh+p.y),total.Max);
 ImGui::ItemSize(total.GetSize(),-1.0f);if(!ImGui::ItemAdd(total,id,&frame))return false;
 bool hovered=false,held=false;const bool pressed=ImGui::ButtonBehavior(frame,id,&hovered,&held);
 const ImGuiID popup_id=ImHashStr("##ComboPopup",0,id);
 bool open=ImGui::IsPopupOpen(popup_id,0);
 if(pressed&&!open){ImGui::OpenPopupEx(popup_id,0);open=true;}
 Remember(2,total);telemetry.controls[key]=ToRect(total);telemetry.preview_text=preview?preview:"";
 const float r=ImGui::GetStyle().FrameRounding;auto* d=window->DrawList;
 d->AddRectFilled(frame.Min,frame.Max,PCol(open?P_FrameBgActive:(hovered?P_FrameBgHovered:P_FrameBg)),r);
 StrokeFrame(d,frame.Min,frame.Max,PCol(P_Border),r);
 // 0x20D3B4: dir-3 chevron, size 10, at (max.x-15, centre.y-7).
 {
  const float sz=kDpi*10.0f;float thick=std::max(sz/15.0f,1.0f);const float s2=sz-thick*0.5f,t=s2/3.0f;
  const float bx=(frame.Max.x-kDpi*15.0f)+thick*0.25f+t;
  const float by=(((frame.Min.y+frame.Max.y)*0.5f-kDpi*7.0f)+thick*0.25f+s2)-t*0.5f;
  d->PathLineTo(ImVec2(bx-t,by-t));d->PathLineTo(ImVec2(bx,by));d->PathLineTo(ImVec2(t+bx,by-t));
  d->PathStroke(PCol(P_TextDisabled),0,thick);
 }
 ImGui::RenderText(ImVec2(frame.Min.x,p.y),label,nullptr,true);
 if(preview){const ImVec2 a(kDpi*7.0f+frame.Min.x,kDpi*5.0f+frame.Min.y),b(frame.Max.x-kDpi*19.0f,frame.Max.y-0.0f);ImGui::RenderTextClipped(a,b,preview,nullptr,nullptr,ImVec2(0,0),nullptr);}
 if(!open)return false;
 // Popup: width = frame width, max 8 items, placed at frame bottom + 3.
 ImGui::SetNextWindowSizeConstraints(ImVec2(frame.Max.x-frame.Min.x,0.0f),ImVec2(FLT_MAX,ImGui::GetTextLineHeightWithSpacing()*8-ImGui::GetStyle().ItemSpacing.y+ImGui::GetStyle().WindowPadding.y*2));
 ImGui::SetNextWindowPos(ImVec2(frame.Min.x+0.0f,kDpi*3.0f+frame.Max.y));
 ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding,ImVec2(kDpi*3.0f,kDpi*4.0f));
 ImGui::PushStyleVar(ImGuiStyleVar_PopupRounding,kDpi*3.0f);
 ImGui::PushStyleVar(ImGuiStyleVar_PopupBorderSize,1.0f);
 ImGui::PushStyleColor(ImGuiCol_PopupBg,PCol(P_FrameBg));
 char name[16];ImFormatString(name,16,"##Combo_%02d",g.BeginPopupStack.Size);
 const bool ret=ImGui::BeginPopupEx(popup_id,ImGuiWindowFlags_AlwaysAutoResize|ImGuiWindowFlags_NoTitleBar|ImGuiWindowFlags_NoResize|ImGuiWindowFlags_NoSavedSettings|ImGuiWindowFlags_NoMove);
 ImGui::PopStyleVar(3);ImGui::PopStyleColor();
 return ret;
}

// 0x21D3C0: payload Selectable. Stock 1.90 layout (half ItemSpacing padding around the row,
// spans the work width); drawing: hover wash Text*0.04, label at bb.Min.x+8 vertically centred,
// coloured Scheme when selected, Text when hovered, TextDisabled otherwise.
bool PayloadSelectable(const char* label,bool selected,ImGuiSelectableFlags flags,ImVec2 size_arg=ImVec2(0,0)){
 ImGuiContext& g=*GImGui;auto* window=ImGui::GetCurrentWindow();if(window->SkipItems)return false;
 const ImGuiStyle& st=g.Style;const ImGuiID id=window->GetID(label);
 const ImVec2 label_size=ImGui::CalcTextSize(label,nullptr,true);
 ImVec2 size(size_arg.x!=0.0f?size_arg.x:label_size.x,size_arg.y!=0.0f?size_arg.y:label_size.y);
 ImVec2 pos=window->DC.CursorPos;pos.y+=window->DC.CurrLineTextBaseOffset;
 ImGui::ItemSize(size,0.0f);
 const float min_x=pos.x,max_x=window->WorkRect.Max.x;
 if(size_arg.x==0.0f||(flags&ImGuiSelectableFlags_SpanAvailWidth))size.x=ImMax(label_size.x,max_x-min_x);
 ImRect bb(min_x,pos.y,min_x+size.x,pos.y+size.y);
 const float sx=st.ItemSpacing.x,sy=st.ItemSpacing.y,sl=IM_TRUNC(sx*0.5f),su=IM_TRUNC(sy*0.5f);
 bb.Min.x-=sl;bb.Min.y-=su;bb.Max.x+=sx-sl;bb.Max.y+=sy-su;
 if(!ImGui::ItemAdd(bb,id))return false;
 bool hovered=false,held=false;const bool pressed=ImGui::ButtonBehavior(bb,id,&hovered,&held,0);
 if(pressed&&(window->Flags&ImGuiWindowFlags_Popup)&&!(flags&ImGuiSelectableFlags_DontClosePopups))ImGui::CloseCurrentPopup();
 if(hovered)window->DrawList->AddRectFilled(bb.Min,bb.Max,PCol(P_Text,0.04f),0.0f);
 const ImU32 tc=PCol(selected?P_Scheme:(hovered?P_Text:P_TextDisabled));
 if(tc&IM_COL32_A_MASK)window->DrawList->AddText(ImVec2(bb.Min.x+8.0f,(bb.Min.y+bb.Max.y)*0.5f-label_size.y*0.5f),tc,label,ImGui::FindRenderedTextEnd(label));
 return pressed;
}

// Defined with the config cache below; widget initialisation uses it to pick up a
// loaded config instead of the compiled defaults.
bool ConfigGet(const char* key,float& out);
void Combo(const WidgetSpec& w,LocalState& s,const char* label,const std::string& key){
 const bool multi=!std::strcmp(w.kind,"multi");s.selections.resize(w.options.size(),false);
 if(!multi&&!s.selected_initialized){float dv;s.selected=ConfigGet(w.config_key,dv)?int(dv):(w.default_known?w.default_int:0);s.selected_initialized=true;}  // unset config ints read as 0
 if(multi&&!s.selected_initialized){
  // Multi-select defaults written by the settings initialiser (0x340590).
  static const struct{const char* key;int index;}kMultiDefaults[]={{"legit_ignore",0},{"rage_ignore",0},{"legit_triggerbot_ignore",0},{"esp_other_tracer_visualization",0},{"esp_other_tracer_visualization",1}};
  for(const auto& d:kMultiDefaults)if(!std::strcmp(d.key,w.config_key)&&d.index<int(s.selections.size()))s.selections[d.index]=true;
  s.selected_initialized=true;
 }
 std::string preview=s.selected>=0&&s.selected<int(w.options.size())?w.options[s.selected]:"";
 if(multi){preview.clear();int count=0;for(size_t i=0;i<s.selections.size();++i)if(s.selections[i]){if(count<2){if(count)preview+=", ";preview+=w.options[i];}++count;}if(count>2)preview+=", ..";if(!count)preview="nothing selected";}
 if(BeginComboFrame(label,preview.c_str(),key)){
  telemetry.option_rects.clear();
  for(int i=0;i<int(w.options.size());++i){ImGui::PushID(i);bool chosen=PayloadSelectable(w.options[i],multi?bool(s.selections[i]):s.selected==i,multi?ImGuiSelectableFlags_DontClosePopups:0);telemetry.option_rects.push_back(ItemRect());if(telemetry.first[3].w==0)telemetry.first[3]=ItemRect();if(chosen){if(multi)s.selections[i]=!s.selections[i];else s.selected=i;telemetry.combo_selection=unsigned(i+1);}ImGui::PopID();}
  ImGui::EndPopup();
 }
}

// Slider value storage keyed by widget; formats follow the recovered precision/suffix until
// the per-callsite format strings are lifted from the builders.
const SliderFormat* FindSliderFormat(const WidgetSpec& w){
 for(const auto& f:kSliderFormats)if(!std::strncmp(f.builder,w.id,8)&&!std::strcmp(f.label,w.label))return &f;
 return nullptr;
}
// MSVC's printf emits nothing for a dangling '%' at the end of a format ("%.f%" -> "1");
// mingw would print it, so normalise to the payload CRT's behaviour.
std::string MsvcFormat(const char* f){
 std::string s=f;size_t n=0;while(n<s.size()&&s[s.size()-1-n]=='%')++n;
 if(n%2==1)s.pop_back();return s;
}
void SliderWidget(const WidgetSpec& w,LocalState& s,const std::string& label,const std::string& key){
 const SliderFormat* sf=FindSliderFormat(w);
 const bool integer=sf?sf->data_type==ImGuiDataType_S32:w.integer;
 if(!s.value_initialized){s.fvalue=integer?float(w.default_int):w.default_float;s.ivalue=w.default_int;if(!w.default_known){s.fvalue=0.0f;s.ivalue=0;}float dv;if(ConfigGet(w.config_key,dv)){s.fvalue=dv;s.ivalue=int(dv);}s.value_initialized=true;}
 std::string fmt;
 if(sf){
  fmt=sf->format;
  switch(sf->cond){
   case 'z':if(s.ivalue==0)fmt=sf->alt;break;                                 // "0 - unlimited"
   case 'o':if(s.ivalue==1)fmt=sf->alt;break;                                 // "%d second"
   case 'b':fmt=s.fvalue==0.0f?"%.1f - off":(s.fvalue==1.0f?"%.1f second":"%.1f ms");break;
   case 'l':if(s.ivalue==kirkware::sdk::CmdrateSliderReference())fmt+=sf->alt;break; // cl_cmdrate (0x2BB590: value^ptr, clamp 1..128)
   default:break;
  }
 } else {
  char buf[64];if(w.integer)std::snprintf(buf,sizeof(buf),"%%d%s",w.suffix);else std::snprintf(buf,sizeof(buf),"%%.%df%s",w.precision,w.suffix);fmt=buf;
 }
 fmt=MsvcFormat(fmt.c_str());
 const ImGuiSliderFlags flags=sf?sf->flags:ImGuiSliderFlags_AlwaysClamp;
 // 0x2BB590 lines 36-50: the desired-latency slider is built with min 1 and
 // max = clamp(cl_cmdrate, 1, 128), falling back to 66 when the cvar is
 // unreadable. The comparison for the " - no change" suffix uses the same
 // reference value.
 int live_hi=0;
 if(sf&&sf->cond=='l')live_hi=kirkware::sdk::CmdrateSliderReference();
 if(integer){int lo=int(w.lo),hi=int(w.hi);if(live_hi>0){lo=1;hi=live_hi;}Slider(label.c_str(),ImGuiDataType_S32,&s.ivalue,&lo,&hi,fmt.c_str(),flags,key);s.fvalue=float(s.ivalue);}
 else{float lo=w.lo,hi=w.hi;Slider(label.c_str(),ImGuiDataType_Float,&s.fvalue,&lo,&hi,fmt.c_str(),flags,key);}
}

// 0x21BE80: payload ColorButton. Stock ImGui 1.90 logic with the corner rounding hard-coded to
// 3.0 (stock uses min(FrameRounding, grid_step*0.5)).
bool PayloadColorButton(const char* desc_id,const ImVec4& col_in,ImGuiColorEditFlags flags,ImVec2 size){
 ImGuiContext& g=*GImGui;auto* window=ImGui::GetCurrentWindow();if(window->SkipItems)return false;
 const ImGuiID id=window->GetID(desc_id);const float default_size=ImGui::GetFrameHeight();
 if(size.x==0.0f)size.x=default_size;if(size.y==0.0f)size.y=default_size;
 const ImRect bb(window->DC.CursorPos,ImVec2(window->DC.CursorPos.x+size.x,window->DC.CursorPos.y+size.y));
 ImGui::ItemSize(bb,(size.y>=default_size)?g.Style.FramePadding.y:0.0f);
 if(!ImGui::ItemAdd(bb,id))return false;
 bool hovered,held;const bool pressed=ImGui::ButtonBehavior(bb,id,&hovered,&held);
 if(flags&ImGuiColorEditFlags_NoAlpha)flags&=~(ImGuiColorEditFlags_AlphaPreview|ImGuiColorEditFlags_AlphaPreviewHalf);
 ImVec4 col_rgb=col_in;if(flags&ImGuiColorEditFlags_InputHSV)ImGui::ColorConvertHSVtoRGB(col_rgb.x,col_rgb.y,col_rgb.z,col_rgb.x,col_rgb.y,col_rgb.z);
 const ImVec4 col_rgb_without_alpha(col_rgb.x,col_rgb.y,col_rgb.z,1.0f);
 const float grid_step=ImMin(size.x,size.y)/2.99f,rounding=3.0f;
 ImRect bb_inner=bb;float off=0.0f;
 if(!(flags&ImGuiColorEditFlags_NoBorder)){off=-0.75f;bb_inner.Expand(off);}
 if((flags&ImGuiColorEditFlags_AlphaPreviewHalf)&&col_rgb.w<1.0f){
  const float mid_x=IM_ROUND((bb_inner.Min.x+bb_inner.Max.x)*0.5f);
  ImGui::RenderColorRectWithAlphaCheckerboard(window->DrawList,ImVec2(bb_inner.Min.x+grid_step,bb_inner.Min.y),bb_inner.Max,ImGui::GetColorU32(col_rgb),grid_step,ImVec2(-grid_step+off,off),rounding,ImDrawFlags_RoundCornersRight);
  window->DrawList->AddRectFilled(bb_inner.Min,ImVec2(mid_x,bb_inner.Max.y),ImGui::GetColorU32(col_rgb_without_alpha),rounding,ImDrawFlags_RoundCornersLeft);
 } else {
  const ImVec4 col_source=(flags&ImGuiColorEditFlags_AlphaPreview)?col_rgb:col_rgb_without_alpha;
  if(col_source.w<1.0f)ImGui::RenderColorRectWithAlphaCheckerboard(window->DrawList,bb_inner.Min,bb_inner.Max,ImGui::GetColorU32(col_source),grid_step,ImVec2(off,off),rounding);
  else window->DrawList->AddRectFilled(bb_inner.Min,bb_inner.Max,ImGui::GetColorU32(col_source),rounding);
 }
 ImGui::RenderNavHighlight(bb,id);
 if(!(flags&ImGuiColorEditFlags_NoBorder)){
  if(g.Style.FrameBorderSize>0.0f)ImGui::RenderFrameBorder(bb.Min,bb.Max,rounding);
  else window->DrawList->AddRect(bb.Min,bb.Max,ImGui::GetColorU32(ImGuiCol_FrameBg),rounding);
 }
 return pressed;
}

// 0x218620: payload ColorEdit4. Stock logic, but the swatch is a fixed 13x13 ColorButton and
// the "picker" popup uses padding 10, rounding 4, WindowBg, width = frame height * 9.4.
bool TextAnimated(const char* label);
// 0x2195F0: payload ColorPicker4. The stock 1.90 picker body plus the hex
// "##Input" row (65x24 dpi, CharsHexadecimal; the buffer is #RRGGBBAA without
// the hash) and the animated copy/paste links over a 4-float clipboard.
bool PayloadColorPicker4(const char* label,float col[4],ImGuiColorEditFlags flags,const float* ref_col){
 bool changed=ImGui::ColorPicker4(label,col,flags,ref_col);
 const auto to_byte=[](float v){return static_cast<unsigned>(std::lround(std::clamp(v,0.0f,1.0f)*255.0f));};
 static char hex[64]={};
 static bool hex_active=false;
 static float color_clipboard[4]={0.0f,0.0f,0.0f,0.0f};
 if(!hex_active){
  std::snprintf(hex,sizeof(hex),"%02X%02X%02X%02X",to_byte(col[0]),to_byte(col[1]),to_byte(col[2]),to_byte(col[3]));
 }
 ImGui::SetNextItemWidth(kDpi*65.0f);
 ImGui::InputText("##Input",hex,sizeof(hex),
  ImGuiInputTextFlags_CharsHexadecimal|ImGuiInputTextFlags_CharsUppercase|ImGuiInputTextFlags_AutoSelectAll);
 if(ImGui::IsItemActivated())hex_active=true;
 if(ImGui::IsItemDeactivatedAfterEdit()){
  unsigned r=0,g=0,b=0,a=255;
  if(std::sscanf(hex,"%2x%2x%2x%2x",&r,&g,&b,&a)>=3){
   col[0]=float(r)/255.0f;col[1]=float(g)/255.0f;col[2]=float(b)/255.0f;
   if(!(flags&ImGuiColorEditFlags_NoAlpha))col[3]=float(a)/255.0f;
   changed=true;
  }
  hex_active=false;
 }
 if(TextAnimated("copy"))std::memcpy(color_clipboard,col,sizeof(color_clipboard));
 ImGui::SameLine();
 if(TextAnimated("paste")){
  std::memcpy(col,color_clipboard,sizeof(color_clipboard));
  changed=true;
 }
 return changed;
}
void ColorEdit(const char* label,float col[4],ImGuiColorEditFlags flags){
 ImGuiContext& g=*GImGui;auto* window=ImGui::GetCurrentWindow();
 const float frame_h=ImGui::GetFrameHeight();
 ImGui::BeginGroup();ImGui::PushID(label);
 const ImVec4 c(col[0],col[1],col[2],(flags&ImGuiColorEditFlags_NoAlpha)?1.0f:col[3]);
 if(PayloadColorButton("##ColorButton",c,flags,ImVec2(kDpi*13.0f,kDpi*13.0f))&&!(flags&ImGuiColorEditFlags_NoPicker)){
  g.ColorPickerRef=c;ImGui::OpenPopup("picker");
  ImGui::SetNextWindowPos(ImVec2(g.LastItemData.Rect.Min.x+0.0f,g.LastItemData.Rect.Max.y+ImGui::GetStyle().ItemSpacing.y));
 }
 ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding,ImVec2(kDpi*10.0f,kDpi*10.0f));
 ImGui::PushStyleVar(ImGuiStyleVar_PopupRounding,kDpi*4.0f);
 ImGui::PushStyleColor(ImGuiCol_PopupBg,PCol(P_WindowBg));
 if(ImGui::BeginPopup("picker")){
  if(g.CurrentWindow->BeginCount==1){
   ImGui::SetNextItemWidth(frame_h*9.4f);
   PayloadColorPicker4("##picker",col,(flags&0x1f890002)|0x7401a0,&g.ColorPickerRef.x);
  }
  ImGui::EndPopup();
 }
 ImGui::PopStyleColor();ImGui::PopStyleVar(2);
 ImGui::PopID();ImGui::EndGroup();
 (void)window;
}

// 0x209160: payload ButtonEx. Rounded (3.0) Button/Hovered/Active fill, Border stroke,
// label clipped inside FramePadding with ButtonTextAlign (0.5,0.5).
bool PayloadButton(const char* label,ImVec2 size_arg,ImGuiButtonFlags flags=0){
 ImGuiContext& g=*GImGui;auto* window=ImGui::GetCurrentWindow();if(window->SkipItems)return false;
 const ImGuiID id=window->GetID(label);const char* le=LabelEnd(label);
 ImVec2 label_size(0.0f,g.FontSize);
 if(le!=label){const ImVec2 ts=ImGui::CalcTextSize(label,le);label_size=ImVec2(float(int(ts.x+0.99999f)),ts.y);}
 const ImVec2 pos=window->DC.CursorPos;const ImVec2 pad=g.Style.FramePadding;
 const ImVec2 size=ImGui::CalcItemSize(size_arg,pad.x*2.0f+label_size.x,pad.y*2.0f+label_size.y);
 const ImRect bb(pos,ImVec2(pos.x+size.x,pos.y+size.y));
 ImGui::ItemSize(size,pad.y);if(!ImGui::ItemAdd(bb,id))return false;
 bool hovered=false,held=false;const bool pressed=ImGui::ButtonBehavior(bb,id,&hovered,&held,flags);
 const int slot=(held&&hovered)?P_ButtonActive:(hovered?P_ButtonHovered:P_Button);
 window->DrawList->AddRectFilled(bb.Min,bb.Max,PCol(slot),3.0f);
 StrokeFrame(window->DrawList,bb.Min,bb.Max,PCol(P_Border),3.0f);
 const ImVec2 a(bb.Min.x+pad.x,bb.Min.y+pad.y),b(bb.Max.x-pad.x,bb.Max.y-pad.y);
 ImGui::RenderTextClipped(a,b,label,le,&label_size,ImVec2(0.5f,0.5f),&bb);
 return pressed;
}

const PopupSpec* FindPopup(const char* id){
 if(!id||!id[0])return nullptr;
 auto found=std::find_if(kPopups.begin(),kPopups.end(),[&](const PopupSpec& p){return !std::strcmp(p.id,id);});
 return found==kPopups.end()?nullptr:&*found;
}

bool PayloadInputText(const char* label,const char* hint,char* buf,int size,ImVec2 size_arg,ImGuiInputTextFlags flags);
const WidgetSpec* g_next=nullptr;
const WidgetArgs* FindArgs(const char* callsite){
 for(const auto& a:kWidgetArgs)if(!std::strcmp(a.callsite,callsite))return &a;
 return nullptr;
}
// Trailing "SameLine(); Help(text)" emitted by the builder after a widget call.
void TrailingHelp(const WidgetSpec& w,const WidgetArgs* args){
 const char* text=args?args->help_after:nullptr;  // every help call site is in kWidgetArgs
 if(text&&text[0]){ImGui::SameLine();Help(text);}
}
// Live config values by key (written by widgets each frame), read by builder conditions.
std::unordered_map<std::string,float> g_config;
// Free-text settings (kind "text"). The recovered build persisted these beside
// the configs; they live in %APPDATA%\kirkware	exts.cfg here.
std::unordered_map<std::string,std::string> g_text_config;
void TextConfigPath(char* out,size_t size){
 const char* appdata=std::getenv("APPDATA");
 if(!appdata){out[0]=0;return;}
 std::snprintf(out,size,"%s\\kirkware",appdata);
 CreateDirectoryA(out,nullptr);
 std::snprintf(out,size,"%s\\kirkware\\texts.cfg",appdata);
}
void LoadTextConfig(){
 char path[MAX_PATH];TextConfigPath(path,sizeof(path));if(!path[0])return;
 FILE* f=nullptr;if(fopen_s(&f,path,"r")!=0||!f)return;
 char line[4200];
 while(std::fgets(line,sizeof(line),f)){
  char* eq=std::strchr(line,'=');if(!eq)continue;
  *eq=0;std::string key=line;std::string val=eq+1;
  while(!val.empty()&&(val.back()=='\n'||val.back()=='\r'))val.pop_back();
  g_text_config[key]=val;
 }
 std::fclose(f);
 KW_INFO(Config,"text settings loaded (%zu)",g_text_config.size());
}
void SaveTextConfig(){
 char path[MAX_PATH];TextConfigPath(path,sizeof(path));if(!path[0])return;
 FILE* f=nullptr;if(fopen_s(&f,path,"w")!=0||!f)return;
 for(const auto& kv:g_text_config)std::fprintf(f,"%s=%s\n",kv.first.c_str(),kv.second.c_str());
 std::fclose(f);
}
bool TextCfgLoaded(){static bool loaded=false;if(!loaded){loaded=true;LoadTextConfig();}return loaded;}
// Color channels do not fit the float cache; loaded/stored colors live here.
std::unordered_map<std::string,std::array<float,4>> g_color_config;
// Widget initialisation reads the live cache first (a loaded config), then the
// compiled defaults. Reading only defaults was why loading a config changed
// nothing on screen.
bool ConfigGet(const char* key,float& out){
 if(!key||!key[0])return false;
 auto it=g_config.find(key);
 if(it!=g_config.end()){out=it->second;return true;}
 return LookupDefault(key,out);
}
float ConfigValue(const char* key){
 float dv=0.0f;if(ConfigGet(key,dv))return dv;
 return 0.0f;
}
// Color widgets carry no config_key in the recovered table (the builder assembles
// it at runtime), so the key is mapped by call site.
const char* ResolveColorKey(const WidgetSpec& w){
 static const struct{const char* site;const char* key;}kColorKeys[]={
  {"0x2af7da","esp_box_color"},{"0x2af980","esp_name_color"},{"0x2afb29","esp_usergroup_color"},
  {"0x2afc9f","esp_health_color"},{"0x2afdfc","esp_armor_color"},{"0x2aff58","esp_weapon_color"},
  {"0x2b00b6","esp_team_color"},{"0x2b0225","esp_player_distance_color"},{"0x2b0394","esp_player_velocity_color"},
  {"0x2b050f","esp_player_simulation_color"},{"0x2b067c","esp_player_flag_noclip_color"},
  {"0x2b07e2","esp_player_flag_cloaked_color"},{"0x2b08a2","esp_player_tung_sahur_color"},
  {"0x2b0971","esp_skeleton_color"},{"0x2b0a31","esp_target_color"},{"0x2b0b00","esp_player_backtrack_color"},
  {"0x2b60e7","chams_material_color"},{"0x2b6522","chams_overlay_color"},
  {"0x2b6b50","chams_backtrack_material_color"},{"0x2b6f14","chams_backtrack_overlay_color"},
  {"0x2b7ca2","chams_weapon_material_color"},{"0x2b7d94","chams_weapon_overlay_color"},
  {"0x2b7871","chams_hands_material_color"},{"0x2b7962","chams_hands_overlay_color"},
  {"0x2df283","playerlist_highlight_staff_color"},{"0x2df418","playerlist_secretservice_color"}};
 if(w.config_key[0])return w.config_key;
 for(const auto& m:kColorKeys)if(!std::strcmp(m.site,w.callsite))return m.key;
 return "";
}
// Declared before the visibility predicate: config panels are revealed by the
// buttons that own them, not by a config key.
extern int g_config_confirm;
extern int g_config_panel;
extern int g_lua_confirm;
extern int g_lua_panel;
bool IsLoadConfirmSite(const char* site);
bool IsSaveConfirmSite(const char* site);
bool IsCreatePanelSite(const char* site);
bool IsCloudPanelSite(const char* site);
bool IsLuaSaveConfirmSite(const char* site);
bool IsLuaLoadConfirmSite(const char* site);
bool IsLuaCreatePanelSite(const char* site);
bool IsLuaCloudPanelSite(const char* site);
// Text rows whose recovered builder renders a dropdown through the generic
// branch: 0x2B72F0 model selector, 0x2C1490 config list, 0x2C7C20 lua list.
// They carry no config key but are not plain labels, so the text branch has to
// let them through instead of consuming the row as text.
bool IsSpecialTextRow(const WidgetSpec& w){
 return !std::strcmp(w.callsite,"0x2b742e")||
        !std::strcmp(w.callsite,"0x2c171e")||
        !std::strcmp(w.callsite,"0x2c7ea1");
}
bool WidgetVisible(const WidgetSpec& w){
 if(IsLoadConfirmSite(w.callsite))return g_config_confirm==1;
 if(IsSaveConfirmSite(w.callsite))return g_config_confirm==2;
 if(IsCreatePanelSite(w.callsite))return (g_config_panel&1)!=0;
 if(IsCloudPanelSite(w.callsite))return (g_config_panel&2)!=0;
 if(IsLuaSaveConfirmSite(w.callsite))return g_lua_confirm==2;
 if(IsLuaLoadConfirmSite(w.callsite))return g_lua_confirm==1;
 if(IsLuaCreatePanelSite(w.callsite))return (g_lua_panel&1)!=0;
 if(IsLuaCloudPanelSite(w.callsite))return (g_lua_panel&2)!=0;
 for(const auto& v:kWidgetVisibility){
  if(std::strcmp(v.callsite,w.callsite))continue;
  if(v.rule=='H')return false;
  if(v.rule=='C'){const int cur=int(ConfigValue(v.key));return v.op=='='?cur==v.value:cur!=v.value;}
  return true;
 }
 return true;
}
// Typed mirror of the flat cache: this is what gameplay and visuals read.
// Values are only written when they change, so a frame that draws the menu does
// not churn the manager, and every real edit shows up as one log line.
template <class T> void SetManagerValue(const char* key,T value){
 if(!g_publish_config)return;
 auto& mgr=kirkware::menu::GetConfigPersistence().Manager();
 auto current=mgr.Get<T>(key);
 if(current&&*current==value)return;
 mgr.Set(key,value);
 if constexpr(std::is_same_v<T,bool>)KW_DEBUGLOG(Config,"%s = %d",key,int(value));
 else if constexpr(std::is_same_v<T,int>)KW_DEBUGLOG(Config,"%s = %d",key,value);
 else if constexpr(std::is_same_v<T,float>)KW_DEBUGLOG(Config,"%s = %.3f",key,value);
 else if constexpr(std::is_same_v<T,std::string>)KW_DEBUGLOG(Config,"%s = \"%s\"",key,value.c_str());
 else if constexpr(std::is_same_v<T,std::array<float,4>>)KW_DEBUGLOG(Config,"%s = color",key);
 else KW_DEBUGLOG(Config,"%s = list",key);
}
void PublishManager(const WidgetSpec& w,const LocalState& s){
 if(!w.config_key[0])return;
 if(!std::strcmp(w.kind,"checkbox"))SetManagerValue(w.config_key,s.checked);
 else if(!std::strcmp(w.kind,"combo"))SetManagerValue(w.config_key,s.selected);
 else if(!std::strcmp(w.kind,"slider")){
  if(w.storage_type=='i'||w.integer)SetManagerValue(w.config_key,s.ivalue);
  else SetManagerValue(w.config_key,s.fvalue);
 }
 else if(!std::strcmp(w.kind,"keybind")){
  SetManagerValue(w.config_key,s.key_code);
  if(w.mode_key[0])SetManagerValue(w.mode_key,s.mode);
 }
 else if(!std::strcmp(w.kind,"multi")){
  std::vector<int> chosen;
  for(size_t i=0;i<s.selections.size();++i)if(s.selections[i])chosen.push_back(int(i));
  SetManagerValue(w.config_key,chosen);
 }
 else if(!std::strcmp(w.kind,"color")){
  const char* ck=ResolveColorKey(w);
  if(ck[0])SetManagerValue(ck,std::array<float,4>{s.rgba[0],s.rgba[1],s.rgba[2],s.rgba[3]});
 }
 // Free-text settings are read by gameplay through the manager (font path,
 // hitsound file, executor source name), so the typed store gets them too.
 else if(!std::strcmp(w.kind,"text"))SetManagerValue(w.config_key,std::string(s.input));
}
void PublishConfig(const WidgetSpec& w,const LocalState& s){
 if(!w.config_key[0]&&std::strcmp(w.kind,"color"))return;
 if(!std::strcmp(w.kind,"checkbox"))g_config[w.config_key]=s.checked?1.0f:0.0f;
 else if(!std::strcmp(w.kind,"combo"))g_config[w.config_key]=float(s.selected);
 else if(!std::strcmp(w.kind,"slider"))g_config[w.config_key]=s.fvalue;
 // Keybinds and multi-selects feed the standalone list surfaces (keybind list, indicators).
 else if(!std::strcmp(w.kind,"keybind")){
  g_config[w.config_key]=float(s.key_code);
  g_config[std::string(w.config_key)+"_style"]=float(s.mode);
 }
 else if(!std::strcmp(w.kind,"multi")){
  unsigned mask=0;for(size_t i=0;i<s.selections.size()&&i<32;++i)if(s.selections[i])mask|=1u<<i;
  g_config[w.config_key]=float(mask);
 }
 else if(!std::strcmp(w.kind,"color")){
  const char* ck=ResolveColorKey(w);
  if(ck[0])g_color_config[ck]=s.rgba;
 }
 PublishManager(w,s);
}
// Startup defaults for the typed manager. The menu keeps drawing from the
// recovered tables; this only makes the values gameplay reads match what the
// menu shows before the user touches anything.
void SeedManagerDefaultsImpl() noexcept {
 auto& mgr=kirkware::menu::GetConfigPersistence().Manager();
 std::size_t seeded=0;
 for(const auto& d:kConfigDefaults){
  const SettingDef* def=FindSetting(d.key);if(!def)continue;
  switch(def->type){
   case SettingType::Bool:mgr.Set(d.key,d.value!=0.0f);break;
   case SettingType::Int:case SettingType::KeyBind:mgr.Set(d.key,int(d.value));break;
   case SettingType::Float:mgr.Set(d.key,d.value);break;
   default:continue;
  }
  ++seeded;
 }
 for(const auto& c:kColorDefaults){
  const SettingDef* def=FindSetting(c.key);if(!def||def->type!=SettingType::Color)continue;
  mgr.Set(c.key,std::array<float,4>{c.r,c.g,c.b,c.a});
  ++seeded;
 }
 KW_INFO(Config,"manager defaults seeded from recovered tables: %zu keys",seeded);
}
// ---------------------------------------------------------------------------------------------
// Config tab actions (load/save/create/cloud/open folder). The recovered builder has the
// buttons; this gives them the filesystem work the original performed, rooted at
// %APPDATA%\kirkware instead of another product's tree.
int g_config_confirm=0;   // 1 = load confirmation visible, 2 = save confirmation visible
int g_config_panel=0;     // bit 1 = create panel, bit 2 = cloud panel
std::string g_config_selected;
std::string g_lua_selected;
std::string g_last_config_id;
std::string g_lua_source="-- This is the lua executor!";
std::string g_last_lua_id;
std::string g_last_lua_error; // 0x28AF10 traceback body source (last failed chunk)
int g_lua_confirm=0;   // 1 = load confirmation, 2 = save confirmation
int g_lua_panel=0;     // bit 1 = create panel, bit 2 = cloud panel
int g_lua_cursor=0;
bool g_lua_focused=false;

std::string AppDataSub(const char* leaf){
 char base[MAX_PATH]{};
 if(!GetEnvironmentVariableA("APPDATA",base,MAX_PATH))return std::string();
 std::string root=std::string(base)+"\\kirkware";
 CreateDirectoryA(root.c_str(),nullptr);
 std::string dir=root+"\\"+leaf;
 CreateDirectoryA(dir.c_str(),nullptr);
 return dir;
}
std::string ConfigDir(){return AppDataSub("configs");}
std::string ShareDir(){return AppDataSub("shared");}
std::string LuaDir(){return AppDataSub("luas");}
std::vector<std::string> ListFiles(const std::string& dir,const char* suffix){
 std::vector<std::string> out;const std::size_t slen=std::strlen(suffix? suffix:"");
 WIN32_FIND_DATAA fd{};std::string pattern=dir+"\\*";
 HANDLE h=FindFirstFileA(pattern.c_str(),&fd);
 if(h==INVALID_HANDLE_VALUE)return out;
 do{
  if(fd.dwFileAttributes&FILE_ATTRIBUTE_DIRECTORY)continue;
  std::string name=fd.cFileName;
  if(name.size()<=slen||name.compare(name.size()-slen,slen,suffix))continue;
  out.push_back(name.substr(0,name.size()-slen));
 }while(FindNextFileA(h,&fd));
 FindClose(h);
 std::sort(out.begin(),out.end());
 return out;
}
std::string ConfigPath(const std::string& name){return ConfigDir()+"\\"+name+".ss";}
char* FindInputBuffer(const char* callsite){
 const auto& groups=AllGroups();
 for(size_t gi=0;gi<groups.size();++gi)for(size_t wi=0;wi<groups[gi].widgets.size();++wi){
  if(std::strcmp(groups[gi].widgets[wi].callsite,callsite))continue;
  auto it=state.find("group"+std::to_string(gi)+"/"+std::to_string(wi));
  if(it!=state.end())return it->second.input;
 }
 return nullptr;
}
void LoadSelectedConfig(){
 if(g_config_selected.empty()){KW_WARN(Config,"load: no config selected");return;}
 const bool was_open=kirkware::menu::GetMenuState().open;
 const bool ok=kirkware::menu::GetConfigPersistence().Load(ConfigPath(g_config_selected));
 kirkware::menu::GetMenuState().open=was_open;
 KW_INFO(Config,"load \"%s\" %s",g_config_selected.c_str(),ok?"ok":"failed");
}
void SaveSelectedConfig(){
 if(g_config_selected.empty()){
  if(auto* buf=FindInputBuffer("0x2c34d1");buf&&buf[0])g_config_selected=buf;
 }
 if(g_config_selected.empty()){KW_WARN(Config,"save: no config selected");return;}
 const bool ok=kirkware::menu::GetConfigPersistence().Save(ConfigPath(g_config_selected));
 KW_INFO(Config,"save \"%s\" %s",g_config_selected.c_str(),ok?"ok":"failed");
}
void CreateConfigFromInput(){
 char* buf=FindInputBuffer("0x2c34d1");
 if(!buf||!buf[0]){KW_WARN(Config,"create: name is empty");return;}
 std::string name=buf;
 for(char& c:name)if(c=='/'||c=='\\'||c==':'||c=='*'||c=='?'||c=='"'||c=='<'||c=='>'||c=='|')c='_';
 if(name=="."||name=="..")name="_";
 g_config_selected=name;
 const bool ok=kirkware::menu::GetConfigPersistence().Save(ConfigPath(name));
 KW_INFO(Config,"create \"%s\" %s",name.c_str(),ok?"ok":"failed");
 g_config_panel&=~1;
}
void ShareSelectedConfig(){
 if(g_config_selected.empty()){KW_WARN(Config,"share: no config selected");return;}
 char id[32];
 std::snprintf(id,sizeof(id),"%08X%08X",
               static_cast<unsigned>(GetTickCount64()&0xFFFFFFFFu),
               static_cast<unsigned>(GetCurrentProcessId()));
 g_last_config_id=id;
 const std::string src=ConfigPath(g_config_selected);
 std::string data;
 if(FILE* f=nullptr;fopen_s(&f,src.c_str(),"rb")==0&&f){
  std::fseek(f,0,SEEK_END);long n=std::ftell(f);std::fseek(f,0,SEEK_SET);
  if(n>0){data.resize(std::size_t(n));std::fread(data.data(),1,std::size_t(n),f);}
  std::fclose(f);
 }
 const std::string dst=ShareDir()+"\\"+g_last_config_id+".ss";
 FILE* out=nullptr;
 if(fopen_s(&out,dst.c_str(),"wb")==0&&out){
  std::fwrite(data.data(),1,data.size(),out);std::fclose(out);
 }
 if(char* buf=FindInputBuffer("0x2c3326")){
  std::snprintf(buf,64,"%s",g_last_config_id.c_str());
 }
 KW_INFO(Config,"share \"%s\" as id %s -> %s",g_config_selected.c_str(),
         g_last_config_id.c_str(),dst.c_str());
}
void DownloadConfigById(){
 char* buf=FindInputBuffer("0x2c3326");
 std::string id=g_last_config_id;
 if(buf&&buf[0])id=buf;
 if(id.empty()){KW_WARN(Config,"download: no id");return;}
 const std::string src=ShareDir()+"\\"+id+".ss";
 std::string data;
 if(FILE* f=nullptr;fopen_s(&f,src.c_str(),"rb")==0&&f){
  std::fseek(f,0,SEEK_END);long n=std::ftell(f);std::fseek(f,0,SEEK_SET);
  if(n>0){data.resize(std::size_t(n));std::fread(data.data(),1,std::size_t(n),f);}
  std::fclose(f);
 }
 if(data.empty()){KW_WARN(Config,"download: id %s not found",id.c_str());return;}
 const std::string dst=ConfigPath(id);
 FILE* out=nullptr;
 if(fopen_s(&out,dst.c_str(),"wb")==0&&out){
  std::fwrite(data.data(),1,data.size(),out);std::fclose(out);
  g_config_selected=id;
  KW_INFO(Config,"download id %s -> %s",id.c_str(),dst.c_str());
 } else KW_ERROR(Config,"download: cannot write %s",dst.c_str());
}
void OpenConfigFolder(){
 const std::string dir=ConfigDir();
 ShellExecuteA(nullptr,"open",dir.c_str(),nullptr,nullptr,SW_SHOWNORMAL);
 KW_INFO(Config,"open folder %s",dir.c_str());
}
void ExecuteLua(bool client_state);
void ShareSelectedLua();
void DownloadLuaById();
void CreateLuaFromInput();
void SaveSelectedLua();
void LoadSelectedLua();
void ExportLogger(kirkware::logger::Source source);
void OnConfigButton(const char* site){
 if(!std::strcmp(site,"0x2c18a6")){if(g_config_selected.empty())KW_WARN(Config,"load: select a config first");else g_config_confirm=1;}
 else if(!std::strcmp(site,"0x2c209d")){g_config_confirm=0;LoadSelectedConfig();}
 else if(!std::strcmp(site,"0x2c2411")){g_config_confirm=0;}
 else if(!std::strcmp(site,"0x2c248a")){if(g_config_selected.empty())KW_WARN(Config,"save: select a config first");else g_config_confirm=2;}
 else if(!std::strcmp(site,"0x2c2d76")){g_config_confirm=0;SaveSelectedConfig();}
 else if(!std::strcmp(site,"0x2c2ed4")){g_config_confirm=0;}
 else if(!std::strcmp(site,"0x2c36d0")){g_config_panel^=1;KW_INFO(Config,"create panel %s",(g_config_panel&1)?"open":"closed");}
 else if(!std::strcmp(site,"0x2c3508"))CreateConfigFromInput();
 else if(!std::strcmp(site,"0x2c3717"))OpenConfigFolder();
 else if(!std::strcmp(site,"0x2c2f8b")){g_config_panel^=2;KW_INFO(Config,"cloud panel %s",(g_config_panel&2)?"open":"closed");}
 else if(!std::strcmp(site,"0x2c5a7c")){kirkware::pathfinder::ToggleEditor();}
 else if(!std::strcmp(site,"0x2d607d")||!std::strcmp(site,"0x2d63e0"))ExportLogger(kirkware::logger::Source::Incoming);
 else if(!std::strcmp(site,"0x2d7fa0")||!std::strcmp(site,"0x2d82d8"))ExportLogger(kirkware::logger::Source::Outgoing);
 else if(!std::strcmp(site,"0x2d9863"))ExportLogger(kirkware::logger::Source::File);
 else if(!std::strcmp(site,"0x2db04e"))ExportLogger(kirkware::logger::Source::Http);
 else if(!std::strcmp(site,"0x2dc234"))ExportLogger(kirkware::logger::Source::Sql);
 else if(!std::strcmp(site,"0x2dd9e8"))ExportLogger(kirkware::logger::Source::Cvar);
 else if(!std::strcmp(site,"0x2dec44"))ExportLogger(kirkware::logger::Source::Verbose);
 else if(!std::strcmp(site,"0x2c30a8"))ShareSelectedConfig();
 else if(!std::strcmp(site,"0x2c3255"))DownloadConfigById();
 else if(!std::strcmp(site,"0x2c335d"))DownloadConfigById();
 // Lua tab.
 else if(!std::strcmp(site,"0x2c6380"))KW_INFO(Lua,"format document requested");
 else if(!std::strcmp(site,"0x2c64c2"))ExecuteLua(true);
 else if(!std::strcmp(site,"0x2c657e"))ExecuteLua(false);
 else if(!std::strcmp(site,"0x2c65e9")){g_lua_source.clear();g_lua_cursor=0;KW_INFO(Lua,"elements cleared");}
 else if(!std::strcmp(site,"0x2c7ffe"))g_lua_confirm=2;
 else if(!std::strcmp(site,"0x2c88f7")){g_lua_confirm=0;SaveSelectedLua();}
 else if(!std::strcmp(site,"0x2c8a50"))g_lua_confirm=0;
 else if(!std::strcmp(site,"0x2c8b2c"))g_lua_confirm=1;
 else if(!std::strcmp(site,"0x2c93cc")){g_lua_confirm=0;LoadSelectedLua();}
 else if(!std::strcmp(site,"0x2c95db"))g_lua_confirm=0;
 else if(!std::strcmp(site,"0x2c969c")){g_lua_panel^=2;KW_INFO(Lua,"cloud panel %s",(g_lua_panel&2)?"open":"closed");}
 else if(!std::strcmp(site,"0x2c97ba"))ShareSelectedLua();
 else if(!std::strcmp(site,"0x2c9a37"))DownloadLuaById();
 else if(!std::strcmp(site,"0x2c9b0c"))DownloadLuaById();
 else if(!std::strcmp(site,"0x2c9d54")){g_lua_panel^=1;KW_INFO(Lua,"create panel %s",(g_lua_panel&1)?"open":"closed");}
 else if(!std::strcmp(site,"0x2ca035"))CreateLuaFromInput();
 else if(!std::strcmp(site,"0x2ca07d")){
  const std::string dir=LuaDir();
  ShellExecuteA(nullptr,"open",dir.c_str(),nullptr,nullptr,SW_SHOWNORMAL);
  KW_INFO(Lua,"open folder %s",dir.c_str());
 }
 // Extension buttons (the diagnostics group): they drive the same code the
 // `kw diag` console commands run.
 else if(!std::strcmp(site,"ext_diag_overlay")){
  kirkware::menu::diagnostics::ToggleOverlay();
  KW_INFO(Menu,"debug overlay toggled");
 }
 else if(!std::strcmp(site,"ext_diag_selftest")){
  const std::string report=kirkware::menu::diagnostics::RunSelfTest();
  KW_INFO(Menu,"[diag] self test: %zu bytes of report",report.size());
 }
 else if(!std::strcmp(site,"ext_diag_config")){
  const std::string dump=kirkware::menu::diagnostics::RunConfigSnapshot(false);
  KW_INFO(Menu,"[diag] config dump: %zu bytes",dump.size());
 }
 else if(!std::strcmp(site,"ext_diag_clear")){
  kirkware::menu::diagnostics::ClearTelemetry();
 }
 else if(!std::strcmp(site,"ext_diag_reset_overlays")){
  static const struct{const char* key;float value;}kOverlayPositions[]={
   {"menu_hotkeys_x",200.0f},{"menu_hotkeys_y",200.0f},
   {"menu_spectators_x",400.0f},{"menu_spectators_y",200.0f},
   {"menu_exploits_x",600.0f},{"menu_exploits_y",200.0f}};
  auto& mgr=kirkware::menu::GetConfigPersistence().Manager();
  for(const auto& p:kOverlayPositions){
   g_config[p.key]=p.value;
   auto current=mgr.Get<float>(p.key);
   if(!current||*current!=p.value)mgr.Set(p.key,p.value);
  }
  KW_INFO(Menu,"overlay positions reset");
 }
}
std::string LuaPath(const std::string& name){return LuaDir()+"\\"+name+".lua";}
bool ReadWholeFile(const std::string& path,std::string& out){
 out.clear();FILE* f=nullptr;
 if(fopen_s(&f,path.c_str(),"rb")!=0||!f)return false;
 std::fseek(f,0,SEEK_END);long n=std::ftell(f);std::fseek(f,0,SEEK_SET);
 if(n>0){out.resize(std::size_t(n));std::fread(out.data(),1,std::size_t(n),f);}
 std::fclose(f);return true;
}
bool WriteWholeFile(const std::string& path,const std::string& data){
 FILE* f=nullptr;
 if(fopen_s(&f,path.c_str(),"wb")!=0||!f)return false;
 std::fwrite(data.data(),1,data.size(),f);std::fclose(f);return true;
}
void LoadSelectedLua(){
 if(g_lua_selected.empty()){KW_WARN(Lua,"load: no lua file selected");return;}
 std::string text;
 if(ReadWholeFile(LuaPath(g_lua_selected),text)){
  g_lua_source=text;g_lua_cursor=int(text.size());
  KW_INFO(Lua,"loaded \"%s\" (%zu bytes)",g_lua_selected.c_str(),text.size());
 } else KW_ERROR(Lua,"load \"%s\" failed",g_lua_selected.c_str());
}
void SaveSelectedLua(){
 if(g_lua_selected.empty()){
  if(char* buf=FindInputBuffer("0x2c9d1c");buf&&buf[0])g_lua_selected=buf;
 }
 if(g_lua_selected.empty()){KW_WARN(Lua,"save: no file name");return;}
 const bool ok=WriteWholeFile(LuaPath(g_lua_selected),g_lua_source);
 KW_INFO(Lua,"save \"%s\" %s (%zu bytes)",g_lua_selected.c_str(),ok?"ok":"failed",
         g_lua_source.size());
}
void CreateLuaFromInput(){
 char* buf=FindInputBuffer("0x2c9d1c");
 if(!buf||!buf[0]){KW_WARN(Lua,"create: name is empty");return;}
 std::string name=buf;
 for(char& c:name)if(c=='/'||c=='\\'||c==':'||c=='*'||c=='?'||c=='"'||c=='<'||c=='>'||c=='|')c='_';
 g_lua_selected=name;
 g_lua_source="-- "+name;
 const bool ok=WriteWholeFile(LuaPath(name),g_lua_source);
 KW_INFO(Lua,"create \"%s\" %s",name.c_str(),ok?"ok":"failed");
 g_lua_panel&=~1;
}
void ShareSelectedLua(){
 if(g_lua_selected.empty()){KW_WARN(Lua,"share: no lua file selected");return;}
 char id[32];
 std::snprintf(id,sizeof(id),"%08X%08X",
               static_cast<unsigned>(GetTickCount64()&0xFFFFFFFFu),
               static_cast<unsigned>(GetCurrentProcessId()));
 g_last_lua_id=id;
 const std::string dst=ShareDir()+"\\lua_"+g_last_lua_id+".lua";
 WriteWholeFile(dst,g_lua_source);
 if(char* buf=FindInputBuffer("0x2c9ad4"))std::snprintf(buf,64,"%s",g_last_lua_id.c_str());
 KW_INFO(Lua,"share \"%s\" as %s -> %s",g_lua_selected.c_str(),g_last_lua_id.c_str(),dst.c_str());
}
void DownloadLuaById(){
 char* buf=FindInputBuffer("0x2c9ad4");
 std::string id=g_last_lua_id;
 if(buf&&buf[0])id=buf;
 if(id.empty()){KW_WARN(Lua,"download: no id");return;}
 std::string text;
 if(!ReadWholeFile(ShareDir()+"\\lua_"+id+".lua",text)){
  KW_WARN(Lua,"download: id %s not found",id.c_str());return;
 }
 g_lua_source=text;g_lua_cursor=int(text.size());
 KW_INFO(Lua,"download %s (%zu bytes)",id.c_str(),text.size());
}
void ExecuteLua(bool client_state){
 std::string error;
 auto& mgr=kirkware::menu::GetConfigPersistence().Manager();
 // "block lua commands": the recovered misc safeguard refuses to run any
 // user-supplied chunk while it is enabled.
 if(mgr.Get<bool>("misc_block_luacmd").value_or(false)){
  KW_WARN(Lua,"execute (%s) blocked by misc_block_luacmd",client_state?"client":"menu");
  g_last_lua_error="blocked by misc_block_luacmd";
  return;
 }
 bool ok=false;
 if(client_state){
  // U1: the game's own client Lua state, through lua_openscript_cl.
  ok=kirkware::lua::Runtime().ExecuteClient(g_lua_source,&error);
  g_last_lua_error=ok?std::string():error;
  KW_INFO(Lua,"execute client (game lua) -> %s%s%s",ok?"ok":"queued",
          ok?"":" : ",ok?"":error.c_str());
  return;
 }
 kirkware::lua::ExecuteOptions options;
 options.isolate=mgr.Get<bool>("executor_isolate").value_or(false);
 options.install_api=mgr.Get<bool>("executor_api").value_or(true);
 options.source_name=mgr.Get<std::string>("executor_source_name").value_or(std::string("kirkware"));
 if(options.source_name.empty())options.source_name="kirkware";
 if(mgr.Get<bool>("executor_static_source").value_or(false)){
  const bool saved=WriteWholeFile(LuaPath(options.source_name),g_lua_source);
  KW_INFO(Lua,"static source '%s' %s (%zu bytes)",options.source_name.c_str(),
          saved?"preserved":"failed",g_lua_source.size());
 }
 ok=kirkware::lua::Runtime().ExecuteWithOptions(g_lua_source,options,&error);
 g_last_lua_error=ok?std::string():error;
 KW_INFO(Lua,"execute menu (isolate=%d api=%d) -> %s%s%s",options.isolate?1:0,
         options.install_api?1:0,ok?"ok":"failed",ok?"":" : ",ok?"":error.c_str());
}
bool IsLoadConfirmSite(const char* site){
 return !std::strcmp(site,"0x2c2063")||!std::strcmp(site,"0x2c209d")||!std::strcmp(site,"0x2c2411");
}
bool IsSaveConfirmSite(const char* site){
 return !std::strcmp(site,"0x2c2d3c")||!std::strcmp(site,"0x2c2d76")||!std::strcmp(site,"0x2c2ed4");
}
bool IsCreatePanelSite(const char* site){
 return !std::strcmp(site,"0x2c34d1")||!std::strcmp(site,"0x2c3508");
}
bool IsCloudPanelSite(const char* site){
 return !std::strcmp(site,"0x2c30a8")||!std::strcmp(site,"0x2c3255")||
        !std::strcmp(site,"0x2c32be")||!std::strcmp(site,"0x2c3326")||!std::strcmp(site,"0x2c335d");
}
bool IsLuaSaveConfirmSite(const char* site){
 return !std::strcmp(site,"0x2c88bc")||!std::strcmp(site,"0x2c88f7")||!std::strcmp(site,"0x2c8a50");
}
bool IsLuaLoadConfirmSite(const char* site){
 return !std::strcmp(site,"0x2c9391")||!std::strcmp(site,"0x2c93cc")||!std::strcmp(site,"0x2c95db");
}
bool IsLuaCreatePanelSite(const char* site){
 return !std::strcmp(site,"0x2c9d1c")||!std::strcmp(site,"0x2ca035");
}
bool IsLuaCloudPanelSite(const char* site){
 return !std::strcmp(site,"0x2c97ba")||!std::strcmp(site,"0x2c9a37")||!std::strcmp(site,"0x2c9a69")||
        !std::strcmp(site,"0x2c9ad4")||!std::strcmp(site,"0x2c9b0c");
}
void PullConfigFromManagerImpl() noexcept {
 auto& mgr=kirkware::menu::GetConfigPersistence().Manager();
 std::size_t count=0;
 for(const auto& kv:mgr.AllSettings()){
  const std::string& key=kv.first;const auto& value=kv.second;
  if(const auto* b=std::get_if<bool>(&value)){g_config[key]=*b?1.0f:0.0f;++count;}
  else if(const auto* i=std::get_if<int>(&value)){g_config[key]=float(*i);++count;}
  else if(const auto* f=std::get_if<float>(&value)){g_config[key]=*f;++count;}
  else if(const auto* c=std::get_if<std::array<float,4>>(&value)){g_color_config[key]=*c;++count;}
  else if(const auto* v=std::get_if<std::vector<int>>(&value)){
   unsigned mask=0;for(int index:*v)if(index>=0&&index<32)mask|=1u<<index;
   g_config[key]=float(mask);++count;
  }
 }
 for(auto& entry:state){
  LocalState& s=entry.second;
  s.checked_initialized=false;s.value_initialized=false;s.selected_initialized=false;
  s.key_initialized=false;s.color_initialized=false;
 }
 KW_INFO(Config,"menu cache pulled from manager: %zu values",count);
}
void OnConfigButton(const char* site);
void Widget(const WidgetSpec& w,const std::string& key){
 if(!w.preview_visible||!WidgetVisible(w))return;auto& s=state[key];const std::string label=w.label;
 struct Publish{const WidgetSpec& w;LocalState& s;~Publish(){PublishConfig(w,s);}} publish{w,s};
 auto* window=ImGui::GetCurrentWindow();const WidgetArgs* args=FindArgs(w.callsite);
 const WidgetSameLine* sl=nullptr;for(const auto& e:kWidgetSameLine)if(!std::strcmp(e.callsite,w.callsite)){sl=&e;break;}
 if(sl){
  if(sl->mode==1)ImGui::SameLine();
  else if(sl->mode==2)ImGui::SameLine((window->Size.x-ImGui::GetStyle().WindowPadding.x)-(sl->right_offset==70.0f?kDpi*70.0f:sl->right_offset));
 }
 else if(w.same_line)ImGui::SameLine((window->Size.x-ImGui::GetStyle().WindowPadding.x)-(!std::strcmp(w.kind,"keybind")?kDpi*70.0f:(!std::strcmp(w.kind,"color")?13.0f:kDpi*20.0f)));
 if(!std::strcmp(w.kind,"checkbox")){
  if(!s.checked_initialized){float dv;if(ConfigGet(w.config_key,dv))s.checked=dv!=0.0f;else if(w.default_known)s.checked=w.default_bool;s.checked_initialized=true;}
  bool kb,cs,unsafe=false;const char* help=w.help;
  if(args){kb=args->keybind_spacing!=0;cs=args->color_spacing!=0;unsafe=args->unsafe!=0;help=args->help_param;}
  else{kb=(g_next&&g_next->same_line&&!std::strcmp(g_next->kind,"keybind"))||w.keybind_spacing;cs=g_next&&g_next->same_line&&!std::strcmp(g_next->kind,"color");}
  const bool first=telemetry.first[0].w==0;
  Checkbox(label.c_str(),&s.checked,cs,kb,FindPopup(w.gear_popup),help,unsafe,w.callsite);
  if(first)telemetry.first_checkbox_state=s.checked;
  if(args&&args->help_after){ImGui::SameLine();Help(args->help_after);}
  return;
 }
 if(!std::strcmp(w.kind,"slider")){SliderWidget(w,s,label,w.callsite);TrailingHelp(w,args);return;}
 if(!std::strcmp(w.kind,"combo")||!std::strcmp(w.kind,"multi")){Combo(w,s,label.c_str(),w.callsite);TrailingHelp(w,args);return;}
 if(!std::strcmp(w.kind,"keybind")){
  if(!s.key_initialized){
   float dv;if(ConfigGet(w.config_key,dv))s.key_code=int(dv);else if(w.default_known)s.key_code=w.default_int;
   // The mode (hold/toggle/always) is a separate recovered field; it used to
   // reset to 0 every launch because only the key code was loaded.
   if(w.mode_key[0]){float mv;if(ConfigGet(w.mode_key,mv))s.mode=int(mv);}
   s.key_initialized=true;
  }
  Keybind(label.c_str(),&s.key_code,&s.mode,w.callsite);
  if(w.mode_key[0])SetManagerValue(w.mode_key,s.mode);
  return;
 }
 ImGui::PushID(key.c_str());
 if(!std::strcmp(w.kind,"button")||!std::strcmp(w.kind,"selectable")){
  // Button remains visible and clickable but deliberately has no callback or dispatch.
  if(!std::strcmp(w.kind,"button")){
   ImVec2 sz(ImGui::CalcItemWidth(),kDpi*25.0f);
   for(const auto& b:kButtonSizes)if(!std::strcmp(b.callsite,w.callsite)){sz=ImVec2(b.width_kind=='i'?ImGui::CalcItemWidth():b.width*kDpi,b.height*kDpi);break;}
   if(!label.empty()&&PayloadButton(label.c_str(),sz)){
    KW_INFO(Menu,"button \"%s\" (%s) pressed",label.c_str(),w.callsite);
    OnConfigButton(w.callsite);
   }
  } else if(!label.empty()&&LabelEnd(label.c_str())!=label.c_str()){ImGui::Selectable(label.c_str());}
 }
 else if(!std::strcmp(w.kind,"text")&&(w.config_key[0]||!IsSpecialTextRow(w))){
  TextCfgLoaded();
  if(!w.config_key[0]){
   // Every keyless text row the builders draw is a plain label: charge/uncharge,
   // menu/console key, click manager, material/overlay color, no teams found.
   // "excluded entities" is popup-managed (0x2B7EC0 only draws it through its
   // selector) and the oracle's closed state shows the search row alone, so it
   // stays out of the static layout.
   if(!std::strcmp(w.callsite,"0x2b7fb9")){ImGui::PopID();return;}
   ImGui::TextUnformatted(label.c_str(),LabelEnd(label.c_str()));
   if(!std::strcmp(w.callsite,"0x2bc9a1")){
    // 0x2BC2A0: "uncharge" row carries a standalone gear at SameLine(W - pad - 87).
    ImGui::SameLine((window->Size.x-ImGui::GetStyle().WindowPadding.x)-kDpi*87.0f);
    static const PopupSpec kUncharge{"popup_002bc2a0_uncharge","uncharge",{}};
    GearPopup("uncharge##cnt",kUncharge,key+"/uncharge");
   }
   TrailingHelp(w,args);
   // The row was already given an ID stack entry above; a text widget with no
   // config key must pop it before leaving or ImGui asserts at frame end.
   ImGui::PopID();return;
  }
  if(!s.value_initialized){
   auto it=g_text_config.find(w.config_key);
   if(it!=g_text_config.end())
    std::snprintf(s.input,sizeof(s.input),"%s",it->second.c_str());
   else{
    // A value loaded through the config manager wins over the text file, so
    // the field shows what gameplay is actually using.
    auto stored=kirkware::menu::GetConfigPersistence().Manager().Get<std::string>(w.config_key);
    if(stored)std::snprintf(s.input,sizeof(s.input),"%s",stored->c_str());
   }
   s.value_initialized=true;
  }
  if(PayloadInputText(label.c_str(),nullptr,s.input,sizeof(s.input),ImVec2(0,0),0)){
   g_text_config[w.config_key]=s.input;
   SaveTextConfig();
   KW_INFO(Config,"text %s = '%s'",w.config_key,s.input);
  }
  telemetry.controls[w.callsite]=ItemRect();ImGui::PopID();return;
 }
 else if(!std::strcmp(w.kind,"input")){
  // 0x2150E0 InputTextEx(label, hint, buf, size, (0,0), 0): label is drawn right of the frame.
  PayloadInputText(label.c_str(),nullptr,s.input,0x40,ImVec2(0,0),0);
 }
 else if(!std::strcmp(w.kind,"color")){
  if(!s.color_initialized){
   bool found=false;const char* ckey=ResolveColorKey(w);
   auto loaded=g_color_config.find(ckey);
   if(loaded!=g_color_config.end()){s.rgba=loaded->second;found=true;}
   if(!found)for(const auto& c:kColorDefaults)if(ckey[0]&&!std::strcmp(c.key,ckey)){s.rgba={c.r,c.g,c.b,c.a};found=true;break;}  // 0x340590
   if(!found&&w.default_known)s.rgba={w.default_r,w.default_g,w.default_b,w.default_a};
   s.color_initialized=true;
  }
  ColorEdit(label.c_str(),s.rgba.data(),0x0b0306e0);
  telemetry.controls[w.callsite]=ItemRect();
 }
 else if(!label.empty()&&label.find('%')==std::string::npos&&label.find('|')==std::string::npos&&label.find('\n')==std::string::npos){
  if(!std::strcmp(w.callsite,"0x2b742e")){
   // 0x2B72F0: "model" selector combo (weapon/hands), local selector DAT_1E5DD76C6F4 (default 0).
   static int model_sel=0;static const char* opts[]={"weapon","hands"};
   if(BeginComboFrame("model",opts[model_sel],w.callsite)){for(int i=0;i<2;++i){ImGui::PushID(i);if(PayloadSelectable(opts[i],model_sel==i,0))model_sel=i;ImGui::PopID();}ImGui::EndPopup();}
   TrailingHelp(w,args);ImGui::PopID();return;
  }
  if(!std::strcmp(w.callsite,"0x2c171e")||!std::strcmp(w.callsite,"0x2c7ea1")){
   // 0x2C1490: "configs" is a combo (FUN_1e5dce0d0f0) previewing the selected config name;
   // the list is read from disk at runtime (the original's list was empty offline too).
   const bool lua=!std::strcmp(w.callsite,"0x2c7ea1");  // 0x2C7C20 "luas" uses the same pattern
   const std::string& current=lua?g_lua_selected:g_config_selected;
   const std::string preview=current.empty()?(lua?"select lua file":"select config"):current;
   if(BeginComboFrame(lua?"luas":"configs",preview.c_str(),w.callsite)){
    for(const auto& name:ListFiles(lua?LuaDir():ConfigDir(),lua?".lua":".ss")){
     ImGui::PushID(name.c_str());
     if(PayloadSelectable(name.c_str(),current==name,0)){
      (lua?g_lua_selected:g_config_selected)=name;
      KW_INFO(Config,"%s selected: %s",lua?"lua":"config",name.c_str());
     }
     ImGui::PopID();
    }
    ImGui::EndPopup();
   }
   TrailingHelp(w,args);ImGui::PopID();return;
  }
  // 0x208800: Text(fmt). Never evaluate original format strings against invented data.
  ImGui::TextUnformatted(label.c_str(),LabelEnd(label.c_str()));
  if(!std::strcmp(w.callsite,"0x2bc9a1")){
   // 0x2BC2A0: "uncharge" row carries a standalone gear at SameLine(W - pad - 87).
   ImGui::SameLine((window->Size.x-ImGui::GetStyle().WindowPadding.x)-kDpi*87.0f);
   static const PopupSpec kUncharge{"popup_002bc2a0_uncharge","uncharge",{}};
   GearPopup("uncharge##cnt",kUncharge,key+"/uncharge");
  }
 }
 TrailingHelp(w,args);
 ImGui::PopID();
}

bool TextTab(const char* label,bool selected,int index){
 // 0x2964A0: header tab. Fonts[1]; colour = lerp(TextDisabled, Text, anim(selected)).
 auto* window=ImGui::GetCurrentWindow();const ImGuiID id=window->GetID(label);
 ImFont* f=tab_font?tab_font:ImGui::GetFont();const char* le=LabelEnd(label);
 const ImVec2 sz=f->CalcTextSizeA(f->FontSize,FLT_MAX,0.0f,label,le);
 const ImVec2 p=window->DC.CursorPos;const ImRect bb(p,ImVec2(p.x+sz.x,p.y+sz.y));
 ImGui::ItemAdd(bb,id);ImGui::ItemSize(bb.GetSize(),-1.0f);
 bool hovered=false,held=false;const bool pressed=ImGui::ButtonBehavior(bb,id,&hovered,&held);
 if(ImGui::IsMouseClicked(0))KW_INFO(Input,"tabbb %s (%.0f,%.0f)-(%.0f,%.0f) mouse=(%.0f,%.0f) hovered=%d pressed=%d",label,bb.Min.x,bb.Min.y,bb.Max.x,bb.Max.y,ImGui::GetIO().MousePos.x,ImGui::GetIO().MousePos.y,hovered?1:0,pressed?1:0);
 if(pressed)KW_INFO(Input,"tab pressed: %s",label);
 const float anim=Animate(std::string(label)+"##tab_animation",selected,0.0f,1.0f,kAnimSpeed);
 const ImU32 c=LerpU32(PCol(P_TextDisabled),PCol(P_Text),anim);
 if((c&IM_COL32_A_MASK)&&le!=label)window->DrawList->AddText(f,f->FontSize,bb.Min,c,label,le);
 if(index>=0&&index<int(std::size(telemetry.tabs)))telemetry.tabs[index]=ToRect(bb);
 return pressed;
}
bool IconTab(const char* label,bool selected,int index){
 // 0x2997D0: footer item. Window font; colour = lerp(lerp(TextDisabled,Text,hover),Scheme,anim).
 auto* window=ImGui::GetCurrentWindow();const ImGuiID id=window->GetID(label);
 const char* le=LabelEnd(label);ImVec2 sz(0,ImGui::GetFontSize());
 if(le!=label){sz=ImGui::CalcTextSize(label,le);sz.x=float(int(sz.x+0.99999f));}
 const ImVec2 p=window->DC.CursorPos;const ImRect bb(p,ImVec2(p.x+sz.x,p.y+sz.y));
 ImGui::ItemAdd(bb,id);ImGui::ItemSize(bb.GetSize(),-1.0f);
 bool hovered=false,held=false;const bool pressed=ImGui::ButtonBehavior(bb,id,&hovered,&held);
 const float anim=Animate(std::string(label)+"##item_anim",selected,0.0f,1.0f,kAnimSpeed);
 const float hover=Animate(std::string(label)+"##item_hover",hovered,0.0f,1.0f,kAnimSpeed);
 const ImU32 c=LerpU32(LerpU32(PCol(P_TextDisabled),PCol(P_Text),hover),PCol(P_Scheme),anim);
 if((c&IM_COL32_A_MASK)&&le!=label)window->DrawList->AddText(bb.Min,c,label,le);
 if(index>=0&&index<int(std::size(telemetry.tabs)))telemetry.tabs[index]=ToRect(bb);
 return pressed;
}

// 0x2954D0: colour row (theme editor and per-widget style popups). Label vertically centred
// in a 13px row spanning the content width; ColorEdit drawn at the row's right end.
bool ColorRow(const char* label,float col[4],bool alpha){
 float before[4]={col[0],col[1],col[2],col[3]};
 auto* window=ImGui::GetCurrentWindow();const ImGuiID id=window->GetID(label);
 const char* le=LabelEnd(label);const float th=(le==label)?ImGui::GetFontSize():ImGui::CalcTextSize(label,le).y;
 const ImVec2 p=window->DC.CursorPos;const float s=kDpi*13.0f;const auto& st=ImGui::GetStyle();
 const ImRect bb(p,ImVec2(((p.x+window->Size.x)-(st.WindowPadding.x+st.WindowPadding.x))-s,s+p.y));
 ImGui::ItemAdd(bb,id);ImGui::ItemSize(bb.GetSize(),-1.0f);
 const ImU32 tc=PCol(P_Text);
 if((tc&IM_COL32_A_MASK)&&le!=label)window->DrawList->AddText(ImVec2(bb.Min.x,(bb.Max.y+bb.Min.y)*0.5f-th*0.5f),tc,label,le);
 const ImVec2 back=window->DC.CursorPos;
 window->DC.CursorPos=ImVec2(bb.Max.x,bb.Min.y);
 ColorEdit((std::string(label)+"##col").c_str(),col,alpha?0x0b0306e0:0x0b0006e2);
 const PreviewRect r=ItemRect();
 window->DC.CursorPos=back;
 telemetry.controls[std::string("theme/")+label]=r;
 return std::memcmp(before,col,sizeof(before))!=0;
}
// Theme editor persistence. The recovered table is compiled-in defaults; the
// edited colours used to vanish on restart because nothing wrote them anywhere.
static void ThemePath(char* out,size_t size){
 const char* appdata=std::getenv("APPDATA");
 if(!appdata){out[0]=0;return;}
 std::snprintf(out,size,"%s\\kirkware",appdata);
 CreateDirectoryA(out,nullptr);
 std::snprintf(out,size,"%s\\kirkware\\theme.cfg",appdata);
}
static void LoadTheme(){
 char path[MAX_PATH];ThemePath(path,sizeof(path));if(!path[0])return;
 FILE* f=nullptr;if(fopen_s(&f,path,"r")!=0||!f)return;
 int idx;float r,g,b,a;int loaded=0;
 while(fscanf_s(f,"%d %f %f %f %f",&idx,&r,&g,&b,&a)==5){
  auto& rows=ThemeRows();
  if(idx>=0&&idx<int(rows.size())){rows[idx].color=ImVec4(r,g,b,a);++loaded;}
 }
 fclose(f);
 if(loaded)KW_INFO(Menu,"theme loaded: %d slot(s) from %s",loaded,path);
}
static void SaveTheme(){
 char path[MAX_PATH];ThemePath(path,sizeof(path));if(!path[0])return;
 FILE* f=nullptr;if(fopen_s(&f,path,"w")!=0||!f)return;
 auto rows=ThemeRows();
 for(int i=0;i<int(rows.size());++i){
  const ImVec4& c=rows[i].color;
  fprintf(f,"%d %.6f %.6f %.6f %.6f\n",i,c.x,c.y,c.z,c.w);
 }
 fclose(f);
 KW_INFO(Menu,"theme saved: %zu slot(s) to %s",rows.size(),path);
}
void ThemeControls(){
 // 0x2E2A90: one ColorRow per theme slot, then reset = (CalcItemWidth*0.5, 25).
 static bool theme_loaded=false;
 if(!theme_loaded){LoadTheme();theme_loaded=true;}
 bool changed=false;
 for(auto& row:ThemeRows())changed|=ColorRow(row.name,&row.color.x,true);
 if(PayloadButton("reset",ImVec2(ImGui::CalcItemWidth()*0.5f,kDpi*25.0f))){
  for(auto& row:ThemeRows())row.color=row.initial;
  changed=true;
 }
 if(changed)SaveTheme();
}

// Server history: real sessions recorded by the payload (Core::WatchServerHistory)
// and persisted under %APPDATA%\kirkware\server_history.cfg. The compiled-in rows
// below are the recovery environment's own history, used only on first run.
namespace {
struct ServerHistoryItem{std::string name,ip;std::uint64_t last_seen=0;int sessions=0;};
void ServerHistoryPath(char* out,size_t size){
 const char* appdata=std::getenv("APPDATA");
 if(!appdata){out[0]=0;return;}
 std::snprintf(out,size,"%s\\kirkware",appdata);
 CreateDirectoryA(out,nullptr);
 std::snprintf(out,size,"%s\\kirkware\\server_history.cfg",appdata);
}
void SaveServerHistory(const std::vector<ServerHistoryItem>& rows){
 char path[MAX_PATH];ServerHistoryPath(path,sizeof(path));if(!path[0])return;
 FILE* f=nullptr;if(fopen_s(&f,path,"w")!=0||!f)return;
 for(const auto& row:rows)fprintf(f,"%s\t%s\t%llu\t%d\n",row.name.c_str(),row.ip.c_str(),
  static_cast<unsigned long long>(row.last_seen),row.sessions);
 fclose(f);
}
std::vector<ServerHistoryItem>& ServerHistory(){
 static std::vector<ServerHistoryItem> rows;
 static bool loaded=false;
 if(!loaded){
  loaded=true;
  char path[MAX_PATH];ServerHistoryPath(path,sizeof(path));
  FILE* f=nullptr;
  if(path[0]&&fopen_s(&f,path,"r")==0&&f){
   char line[512];
   while(fgets(line,sizeof(line),f)){
    std::string text(line);
    while(!text.empty()&&(text.back()=='\n'||text.back()=='\r'))text.pop_back();
    const size_t t1=text.find('\t');if(t1==std::string::npos)continue;
    const std::string name=text.substr(0,t1);
    const size_t t2=text.find('\t',t1+1);
    const std::string ip=text.substr(t1+1,t2==std::string::npos?std::string::npos:t2-t1-1);
    std::uint64_t last_seen=0;int sessions=0;
    if(t2!=std::string::npos){
     const size_t t3=text.find('\t',t2+1);
     const std::string stamp=text.substr(t2+1,t3==std::string::npos?std::string::npos:t3-t2-1);
     last_seen=std::strtoull(stamp.c_str(),nullptr,10);
     if(t3!=std::string::npos)sessions=std::atoi(text.c_str()+t3+1);
    }
    if(!name.empty()&&!ip.empty())rows.push_back({name,ip,last_seen,sessions});
   }
   fclose(f);
  }
  if(rows.empty()){
   // The payload records the listen server it boots into; a clean launch starts
   // with exactly that row (the original's first-run state). Third-party rows
   // come only from real sessions captured by AddServerHistoryRecord.
   rows={{ "My Garry's Mod Server","loopback" }};
   if(path[0])SaveServerHistory(rows);
  }
 }
 return rows;
}
} // namespace
void AddServerHistoryRecord(const char* name,const char* address) noexcept{
 if(!name||!name[0]||!address||!address[0])return;
 auto& rows=ServerHistory();
 const std::uint64_t now=static_cast<std::uint64_t>(std::time(nullptr));
 for(auto& row:rows)if(row.name==name&&row.ip==address){
  row.last_seen=now;++row.sessions;
  SaveServerHistory(rows);
  KW_INFO(Menu,"server history update '%s' [%s] sessions=%d",name,address,row.sessions);
  return;
 }
 rows.insert(rows.begin(),ServerHistoryItem{name,address,now,1});
 if(rows.size()>24)rows.resize(24);
 SaveServerHistory(rows);
 KW_INFO(Menu,"server history += '%s' [%s] sessions=1",name,address);
}

void ServerHistoryTable(){
 // 0x2A2420 (table renderer) called from 0x2CB170 with the captured server-history rows.
 // Columns: ID 40, name 165 (stretch), IP 140, options remainder. Header 34px + 1px top
 // border, 30px rows, zebra FrameBg / FrameBgHovered, ChildRounding corners, Border outline.
 auto& history=ServerHistory();
 const int count=std::min<int>(int(history.size()),12);
 auto* window=ImGui::GetCurrentWindow();auto* d=window->DrawList;
 const ImVec2 p=window->DC.CursorPos;const float fs=ImGui::GetFontSize();
 ImFont* f=ImGui::GetFont();
 const float header=kDpi*35.0f,row_h=kDpi*30.0f,width=kDpi*425.0f;
 float rounding=kDpi*5.0f,hdr_rounding=rounding,brd_rounding=rounding;
 if(const char* rv=getenv("KIRKWARE_TABLE_ROUND"))rounding=kDpi*float(atof(rv));
 hdr_rounding=rounding;brd_rounding=rounding;
 if(const char* hv=getenv("KIRKWARE_TABLE_HDR_ROUND"))hdr_rounding=kDpi*float(atof(hv));
 if(const char* bv=getenv("KIRKWARE_TABLE_BRD_ROUND"))brd_rounding=kDpi*float(atof(bv));
 const int segs=getenv("KIRKWARE_TABLE_SEGS")?atoi(getenv("KIRKWARE_TABLE_SEGS")):3;
 int hdr_segs=segs,brd_segs=segs;
 if(const char* sv=getenv("KIRKWARE_TABLE_HDR_SEGS"))hdr_segs=atoi(sv);
 if(const char* sv=getenv("KIRKWARE_TABLE_BRD_SEGS"))brd_segs=atoi(sv);
 float brd_inset=0.5f,brd_thick=1.0f,brd_diag=0.0f,brd_edge=0.0f,brd_dx=0.0f,brd_dy=0.0f;
 if(const char* iv=getenv("KIRKWARE_TABLE_BRD_INSET"))brd_inset=float(atof(iv));
 if(const char* tv=getenv("KIRKWARE_TABLE_BRD_THICK"))brd_thick=float(atof(tv));
 if(const char* dv=getenv("KIRKWARE_TABLE_BRD_DIAG"))brd_diag=float(atof(dv));
 if(const char* ev=getenv("KIRKWARE_TABLE_BRD_EDGE"))brd_edge=float(atof(ev));
 if(const char* xv=getenv("KIRKWARE_TABLE_BRD_DX"))brd_dx=float(atof(xv));
 if(const char* yv=getenv("KIRKWARE_TABLE_BRD_DY"))brd_dy=float(atof(yv));
 const float height=header+row_h*count;
 const ImU32 headline=PCol(P_TextDisabled),text=PCol(P_Text),border=PCol(P_Border);
 const ImU32 zebra[2]={PCol(P_FrameBgHovered),PCol(P_FrameBg)};
 const int stock=getenv("KIRKWARE_TABLE_STOCK")?atoi(getenv("KIRKWARE_TABLE_STOCK")):0;
 const ImDrawListFlags saved_flags=d->Flags;
 const float saved_fringe=d->_FringeScale;
 if(getenv("KIRKWARE_TABLE_NOTEXAA"))d->Flags&=~ImDrawListFlags_AntiAliasedLinesUseTex;
 if(const char* fv=getenv("KIRKWARE_TABLE_FRINGE"))d->_FringeScale=float(atof(fv));
 // 1px WindowBg ring under the border (0x2A2420 strokes over the child bg, not the rows).
 if(stock&1){
  d->AddRectFilled(p,ImVec2(p.x+width+1.0f,p.y+height),PCol(P_WindowBg),rounding);
  d->AddRectFilled(p,ImVec2(p.x+width+1.0f,p.y+header),PCol(P_FrameBg),hdr_rounding,ImDrawFlags_RoundCornersTop);
 }else{
  TableRectFilled(d,p,ImVec2(p.x+width+1.0f,p.y+height),PCol(P_WindowBg),rounding,ImDrawFlags_RoundCornersAll,segs);
  TableRectFilled(d,p,ImVec2(p.x+width+1.0f,p.y+header),PCol(P_FrameBg),hdr_rounding,ImDrawFlags_RoundCornersTop,hdr_segs);
 }
 for(int i=0;i<count;++i){
  const float y=p.y+header+i*row_h;
  d->AddRectFilled(ImVec2(p.x+1.0f,y),ImVec2(p.x+width,y+row_h),zebra[i&1]);
 }
 if(stock&2){
  d->AddRect(ImVec2(p.x+brd_dx,p.y+brd_dy),ImVec2(p.x+width+1.0f+brd_dx,p.y+height+brd_dy),border,brd_rounding,0,brd_thick);
 }else{
  TableRectStroke(d,ImVec2(p.x+brd_inset+brd_dx,p.y+brd_inset+brd_dy),ImVec2(p.x+width+1.0f-brd_inset+brd_dx,p.y+height-brd_inset+brd_dy),border,brd_rounding,ImDrawFlags_RoundCornersAll,brd_segs,brd_thick,brd_diag,brd_edge);
 }
 if(getenv("KIRKWARE_TABLE_DEBUG")){static bool once=false;if(!once){once=true;std::fprintf(stderr,"table flags %d fringe %.3f vtx %d\n",int(d->Flags),d->_FringeScale,d->VtxBuffer.Size);}}
 d->Flags=saved_flags;d->_FringeScale=saved_fringe;
 // Header labels use Fonts[1] (14px); glyph top 13px below the table top.
 ImFont* hf=tab_font?tab_font:f;const float hfs=hf->FontSize;
 d->AddText(hf,hfs,ImVec2(p.x+10.0f,p.y+10.0f),headline,"ID");
 d->AddText(hf,hfs,ImVec2(p.x+50.0f,p.y+10.0f),headline,"name");
 d->AddText(hf,hfs,ImVec2(p.x+215.0f,p.y+10.0f),headline,"IP");
 d->AddText(hf,hfs,ImVec2(p.x+355.0f,p.y+10.0f),headline,"options");
 {
  // Telemetry only (runtime test): header label rects; does not affect drawing.
  const struct{const char* name;float x;}heads[]={{"ID",10.0f},{"name",50.0f},{"IP",215.0f},{"options",355.0f}};
  for(const auto& h:heads){const ImVec2 sz=hf->CalcTextSizeA(hfs,FLT_MAX,0.0f,h.name);telemetry.controls[std::string("server-history/")+h.name]={p.x+h.x,p.y+11.0f,sz.x,sz.y};}
 }
 // Option glyphs: plug, star, xmark (icon font merged into the body font).
 static const char* glyphs[3]={"\xEF\x87\xA6","\xEF\x80\x85","\xEF\x80\x8D"};
 const float btn_dx[3]={1.0f,0.0f,0.0f},btn_dy[3]={-2.0f,-2.0f,-1.0f};
 ImFont* icon_font=tab_font?tab_font:f;const float ifs=icon_font->FontSize;
 char idbuf[16];
 for(int i=0;i<count;++i){
  const float y=p.y+header+i*row_h;
  std::snprintf(idbuf,sizeof(idbuf),"%d",i);
  d->AddText(f,fs,ImVec2(p.x+10.0f,y+8.0f),text,idbuf);
  d->PushClipRect(ImVec2(p.x+50.0f,y),ImVec2(p.x+215.0f,y+row_h),true);
  d->AddText(f,fs,ImVec2(p.x+50.0f,y+8.0f),text,history[i].name.c_str());
  d->PopClipRect();
  d->AddText(f,fs,ImVec2(p.x+215.0f,y+8.0f),text,history[i].ip.c_str());
  for(int b=0;b<3;++b){
   // 0x2A2420: 19x19 FrameBg square (rounding 6), Border stroke on the rect inset by 0.5,
   // glyph centred with per-icon offsets (+1,-2), (0,-2), (0,-1).
   const ImVec2 bmin(p.x+355.0f+kDpi*22.0f*b,y+5.5f);
   const ImVec2 bmax(bmin.x+kDpi*19.0f,bmin.y+kDpi*19.0f);
   const float btn_round=kDpi*6.0f;
   d->AddRectFilled(bmin,bmax,PCol(P_FrameBg),btn_round);
   d->PathRect(ImVec2(bmin.x+0.5f,bmin.y+0.5f),ImVec2(bmax.x-0.5f,bmax.y-0.5f),btn_round);
   d->PathStroke(PCol(P_Border),ImDrawFlags_Closed,1.0f);
   const ImVec2 gs=icon_font->CalcTextSizeA(ifs,FLT_MAX,0.0f,glyphs[b]);
   d->AddText(icon_font,ifs,ImVec2((bmin.x+bmax.x)*0.5f-gs.x*0.5f+btn_dx[b],
                                   (bmin.y+bmax.y)*0.5f-gs.y*0.5f+btn_dy[b]),PCol(P_TextDisabled),glyphs[b]);
  }
 }
 for(int i=0;i<count;++i){
  if(!history[i].last_seen)continue;
  const float y=p.y+header+i*row_h;
  if(!ImGui::IsMouseHoveringRect(ImVec2(p.x+50.0f,y),ImVec2(p.x+width,y+row_h)))continue;
  std::time_t stamp=static_cast<std::time_t>(history[i].last_seen);
  std::tm local{};localtime_s(&local,&stamp);
  char when[64]{};std::strftime(when,sizeof(when),"%Y-%m-%d %H:%M",&local);
  ImGui::SetTooltip("last seen %s | %d session(s)",when,history[i].sessions);
 }
 window->DC.CursorPos.y+=height;
 ImGui::Dummy(ImVec2(width,0.0f));
}
float RoundPx(float v){return float(int(v+0.5f));}
// 0x2150E0: payload InputTextEx. Stock behaviour, but the frame is filled with FrameBg at a
// hard-coded rounding of 3.0 and outlined with Border (AddRect, thickness 1, rounding 3.0).
bool PayloadInputText(const char* label,const char* hint,char* buf,int size,ImVec2 size_arg,ImGuiInputTextFlags flags){
 // Frame rect exactly as InputTextEx computes it (label excluded).
 const ImVec2 pos=ImGui::GetCurrentWindow()->DC.CursorPos;const ImVec2 lsz=ImGui::CalcTextSize(label,nullptr,true);
 const ImVec2 fsz=ImGui::CalcItemSize(size_arg,ImGui::CalcItemWidth(),lsz.y+ImGui::GetStyle().FramePadding.y*2.0f);
 auto* dl=ImGui::GetWindowDrawList();
 ImGui::PushStyleVar(ImGuiStyleVar_FrameRounding,3.0f);
 const bool r=ImGui::InputTextEx(label,hint,buf,size,size_arg,flags);
 ImGui::PopStyleVar();
 if(!(flags&ImGuiInputTextFlags_Multiline))dl->AddRect(pos,ImVec2(pos.x+fsz.x,pos.y+fsz.y),PCol(P_Border),3.0f,0,1.0f);
 return r;
}
// 0x288F50: playerlist legend. 9px swatches (FontSize*0.72), 3px gap, label at Text*0.62, 7px advance.
void PlayerListLegend(){
 auto* window=ImGui::GetCurrentWindow();auto* d=window->DrawList;const auto& st=ImGui::GetStyle();
 struct Entry{ImU32 col;const char* label;};
 auto cfg=[&](float r,float g,float b){return ImGui::ColorConvertFloat4ToU32(ImVec4(r,g,b,1.0f));};
 // Staff / SS swatches read the live colour settings instead of the compiled
 // defaults, so the playerlist colour rows have a visible effect.
 auto color_of=[&](const char* key,float dr,float dg,float db){
  auto it=g_color_config.find(key);
  if(it==g_color_config.end())return cfg(dr,dg,db);
  const auto& v=it->second;
  return ImGui::ColorConvertFloat4ToU32(ImVec4(v[0],v[1],v[2],v[3]));
 };
 const Entry entries[]={{0xff2d8c8cu,"bot"},{cfg(0,1,0),"friend"},{cfg(1,0,0),"priority"},
  {color_of("playerlist_secretservice_color",0,0.5f,1),"SS user"},
  {color_of("playerlist_highlight_staff_color",1,0,0),"staff"}};
 const float fs=ImGui::GetFontSize();const float sq=RoundPx(fs*0.72f);
 const float y0=RoundPx(window->DC.CursorPos.y),y1=RoundPx(y0+sq);
 const float ty=RoundPx((sq-RoundPx(fs))*0.5f+y0);
 float x=window->DC.CursorPos.x;
 for(const auto& e:entries){
  x=RoundPx(x);
  ImU32 c=e.col;if(st.Alpha<1.0f)c=(ImU32(int((c>>24)*st.Alpha))<<24)|(c&0xffffff);
  const float x1=RoundPx(sq+x);
  d->AddRectFilled(ImVec2(x,y0),ImVec2(x1,y1),c,2.0f);
  const ImU32 outline=st.Alpha<1.0f?((ImU32(int(st.Alpha*35.0f))<<24)|0xffffff):0x23ffffffu;
  d->AddRect(ImVec2(x,y0),ImVec2(x1,y1),outline,2.0f,0,1.0f);
  const float tx=RoundPx(kDpi*3.0f+sq+x);
  const ImU32 tc=PCol(P_Text,0.62f);if(tc&IM_COL32_A_MASK)d->AddText(ImVec2(tx,ty),tc,e.label);
  x=float(int(ImGui::CalcTextSize(e.label).x+0.99999f))+tx+RoundPx(kDpi*7.0f);
 }
 ImGui::ItemSize(ImVec2(window->ContentRegionRect.Max.x-window->DC.CursorPos.x,RoundPx(kDpi*4.0f+sq)),-1.0f);
}
void PayloadSeparator(float alpha_mul){
 ImGui::PushStyleColor(ImGuiCol_Separator,PCol(P_Border,alpha_mul));
 ImGui::SeparatorEx(ImGuiSeparatorFlags_Horizontal);
 ImGui::PopStyleColor();
}
// 0x2DEF30: players group (offline: no players, so only the chrome is drawn).
// Selected slot for the advanced column; 0 means the recovered empty state.
int g_playerlist_selected=0;
void EmptyPlayerList(){
 auto& search=state["playerlist/search"];
 ImGui::PushStyleVar(ImGuiStyleVar_ItemSpacing,ImVec2(kDpi*6.0f,kDpi*5.0f));
 ImGui::PushStyleVar(ImGuiStyleVar_FramePadding,ImVec2(kDpi*7.0f,kDpi*4.0f));
 ImGui::PushStyleVar(ImGuiStyleVar_FrameRounding,ImGui::GetStyle().FrameRounding*0.9f);
 PayloadInputText("##playerlist_filter","search...",search.input,0x18,ImVec2(0,0),0);
 telemetry.controls["playerlist/search"]=ItemRect();
 ImGui::PopStyleVar(3);
 ImGui::PushStyleColor(ImGuiCol_ChildBg,PCol(P_FrameBg,0.12f));
 ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding,ImVec2(kDpi*6.0f,kDpi*5.0f));
 auto* parent=ImGui::GetCurrentWindow();
 const float h=parent->ContentRegionRect.Max.y-parent->DC.CursorPos.y;
 ImGui::BeginChildEx("playerlist",parent->GetID("playerlist"),ImVec2(0.0f,h),true,ImGuiWindowFlags_NoBackground);
 ImGui::PopStyleVar(1);
 PlayerListLegend();
 PayloadSeparator(0.4f);
 {
  auto* window=ImGui::GetCurrentWindow();auto* d=window->DrawList;
  const float pad7=RoundPx(kDpi*7.0f);const float x0=window->DC.CursorPos.x;
  const float y=RoundPx(RoundPx(kDpi)+window->DC.CursorPos.y);
  const float right=window->ContentRegionRect.Max.x;
  ImGui::ItemSize(ImVec2(right-x0,RoundPx(kDpi*3.0f)+RoundPx(ImGui::GetFontSize())),-1.0f);
  const ImU32 c=PCol(P_TextDisabled,0.88f);
  d->AddText(ImVec2(RoundPx(x0+pad7),y),c,"user id");
  d->AddText(ImVec2(RoundPx(RoundPx(kDpi*52.0f)+x0),y),c,"name");
  const float w_hp=ImGui::CalcTextSize("hp").x,w_net=ImGui::CalcTextSize("net").x;
  const float hp_x=RoundPx((right-RoundPx(w_hp))-pad7);
  d->AddText(ImVec2(RoundPx((hp_x-RoundPx(kDpi*12.0f))-RoundPx(w_net)),y),c,"net");
  d->AddText(ImVec2(hp_x,y),c,"hp");
 }
 PayloadSeparator(0.25f);
 {
  // Rows come from the capture core already made this frame; the renderer never
  // walks the entity list itself.
  const auto& feed=kirkware::menu::GetPlayerFeed();
  const char* filter=search.input;
  int shown=0;
  for(int i=0;i<feed.count;++i){
   const auto& row=feed.rows[i];
   char id[16],name[32],hp[16],net[8];
   std::snprintf(id,sizeof(id),"%d",row.index);
   // playerlist_show_steam_name selects the Steam persona name; the engine name
   // remains the default. A row without either shows its slot, never a blank.
   const bool steam_name_on=[](){
    auto it=g_config.find("playerlist_show_steam_name");
    return it==g_config.end()||it->second!=0.0f;
   }();
   if(steam_name_on&&row.steam_name[0])std::snprintf(name,sizeof(name),"%s",row.steam_name);
   else if(row.name[0])std::snprintf(name,sizeof(name),"%s",row.name);
   else std::snprintf(name,sizeof(name),"player %d",row.index);
   std::snprintf(hp,sizeof(hp),"%d",row.health);
   // F4 net column: the calibrated DT_PlayerResource ping, "-" when the property
   // did not resolve. Never a fabricated zero.
   if(row.have_ping)std::snprintf(net,sizeof(net),"%d",row.ping);
   else std::snprintf(net,sizeof(net),"-");
   if(filter[0]&&!std::strstr(name,filter)&&!std::strstr(id,filter))continue;
   auto* window=ImGui::GetCurrentWindow();auto* d=window->DrawList;
   const float pad7=RoundPx(kDpi*7.0f);const float x0=window->DC.CursorPos.x;
   const float row_h=RoundPx(kDpi*20.0f);
   const float right=window->ContentRegionRect.Max.x;
   const ImVec2 p=window->DC.CursorPos;
   const ImRect bb(p,ImVec2(right,p.y+row_h));
   ImGui::PushID(row.index);
   ImGui::ItemSize(bb.GetSize(),0.0f);ImGui::ItemAdd(bb,window->GetID("row"));
   const bool hovered=ImGui::IsMouseHoveringRect(bb.Min,bb.Max);
   if(hovered)d->AddRectFilled(bb.Min,bb.Max,PCol(P_FrameBgHovered));
   if(shown&1)d->AddRectFilled(bb.Min,bb.Max,PCol(P_FrameBg,0.35f));
   if(g_playerlist_selected==row.index)d->AddRect(bb.Min,bb.Max,PCol(P_Scheme,0.85f));
   // Selection feeds the advanced column (0x2E1780 group).
   if(hovered&&ImGui::IsMouseClicked(0))g_playerlist_selected=row.index;
   const float y=RoundPx(p.y+RoundPx(kDpi*2.5f));
   bool marked=false;
   auto cfg_on=[&](const char* key,bool fallback){
    auto it=g_config.find(key);
    return it==g_config.end()?fallback:it->second!=0.0f;
   };
   // 0x289950 measured row colour resolver: self row, marked row, secret
   // service, staff (config gated), friend, priority, then the default
   // constants. The text word carries a dim alpha byte; the menu alpha
   // scales it. Priority does not outrank the earlier rows in this body.
   const bool secret_list_hit=[&](){
    auto it=g_text_config.find("playerlist_secretservice");
    if(it==g_text_config.end()||it->second.empty())return false;
    std::string list=",";list+=it->second;list+=',';
    for(char& ch:list)if(ch==';'||ch==' ')ch=',';
    std::string needle=",";needle+=name;needle+=',';
    return list.find(needle)!=std::string::npos;
   }();
   auto color_of=[&](const char* key){
    gameplay::RowColor out{};
    auto it=g_color_config.find(key);
    if(it!=g_color_config.end()){
     out.r=it->second[0];out.g=it->second[1];out.b=it->second[2];
    }
    return out;
   };
   gameplay::PlayerListRowInput row_color_in;
   row_color_in.self_row = row.index == 1;
   row_color_in.secretservice = row.secret || secret_list_hit;
   row_color_in.staff_flag = row.have_usergroup && row.usergroup[0] &&
                             std::strcmp(row.usergroup,"user") != 0;
   row_color_in.friend_row = row.friend_of_local &&
                             cfg_on("esp_player_friend",true);
   row_color_in.priority_row = row.priority &&
                               cfg_on("esp_player_priority",true);
   row_color_in.marked = false;  // no measured source for the sixth flag
   row_color_in.cfg_highlight_staff =
       cfg_on("playerlist_highlight_staff",true);
   row_color_in.secretservice_color =
       color_of("playerlist_secretservice_color");
   row_color_in.staff_color = color_of("playerlist_highlight_staff_color");
   row_color_in.friend_color = color_of("esp_player_friend_color");
   row_color_in.priority_color = color_of("esp_player_priority_color");
   const gameplay::PlayerListRowOutput row_color =
       gameplay::ResolvePlayerListRowColor(row_color_in);
   ImU32 c=(row_color.text & 0xFFFFFFu) |
           (ImU32(((row_color.text >> 24) & 0xFF) *
                  ImGui::GetStyle().Alpha) << 24);
   if(!row.alive)c=PCol(P_TextDisabled);
   (void)marked;
   d->AddText(ImVec2(RoundPx(x0+pad7),y),c,id);
   d->AddText(ImVec2(RoundPx(RoundPx(kDpi*52.0f)+x0),y),c,name);
   const float hp_w=ImGui::CalcTextSize(hp).x;
   const float net_w=ImGui::CalcTextSize(net).x;
   const float hp_x=RoundPx((right-hp_w)-pad7);
   d->AddText(ImVec2(RoundPx((hp_x-RoundPx(kDpi*12.0f))-net_w),y),PCol(P_TextDisabled),net);
   d->AddText(ImVec2(hp_x,y),c,hp);
   ImGui::PopID();
   ++shown;
  }
  // The original draws no placeholder row for an empty feed; keep the list blank.
 }
 ImGui::EndChild();
 ImGui::PopStyleColor();
}

// 0x2E1780: advanced player details for the selected playerlist row. Values
// that the payload did not recover render as "--", never as a fabricated zero.
void PlayerDetailsPanel(){
 const menu::PlayerFeedRow* selected=nullptr;
 const auto& feed=kirkware::menu::GetPlayerFeed();
 for(int i=0;i<feed.count;++i){
  if(feed.rows[i].index==g_playerlist_selected){selected=&feed.rows[i];break;}
 }
 if(!selected){ImGui::TextDisabled("nothing selected.");return;}
 const menu::PlayerFeedRow& row=*selected;
 auto or_unknown=[](const char* value){return value&&value[0]?value:"--";};
 char buf[160];
 ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding,ImVec2(kDpi*6.0f,kDpi*5.0f));
 ImGui::BeginChildEx("player advanced",ImGui::GetCurrentWindow()->GetID("player_advanced"),
                     ImVec2(0,0),true,ImGuiWindowFlags_NoBackground);
 std::snprintf(buf,sizeof(buf),"steam name: %s",or_unknown(row.steam_name));
 ImGui::TextUnformatted(buf);
 std::snprintf(buf,sizeof(buf),"RP name: %s",or_unknown(row.name));
 ImGui::TextUnformatted(buf);
 std::snprintf(buf,sizeof(buf),"user group: %s",
               row.have_usergroup?or_unknown(row.usergroup):"--");
 ImGui::TextUnformatted(buf);
 const char* team=nullptr;
 switch(row.team){
  case 0:team="unassigned";break;
  case 1:team="spectator";break;
  case 2:team="combine";break;
  case 3:team="rebels";break;
  default:break;
 }
 if(team)std::snprintf(buf,sizeof(buf),"team: %s",team);
 else std::snprintf(buf,sizeof(buf),"team: %d",row.team);
 ImGui::TextUnformatted(buf);
 if(row.session_seconds>=0)
  std::snprintf(buf,sizeof(buf),"active this session: %ds",row.session_seconds);
 else
  std::snprintf(buf,sizeof(buf),"active this session: --");
 ImGui::TextUnformatted(buf);
 std::snprintf(buf,sizeof(buf),"index: %i",row.index);
 ImGui::TextUnformatted(buf);
 if(row.steamid64)
  std::snprintf(buf,sizeof(buf),"steamid64: %llu",
                static_cast<unsigned long long>(row.steamid64));
 else
  std::snprintf(buf,sizeof(buf),"steamid64: --");
 ImGui::TextUnformatted(buf);
 // No recovered cheat-account field in this build; the path stays honest.
 ImGui::TextUnformatted("cheat username: --");
 const char* status=row.priority?"priority":row.friend_of_local?"friend":
                   row.secret?"secretservice":row.alive?"alive":"dead";
 std::snprintf(buf,sizeof(buf),"%s",status);
 ImGui::TextUnformatted(buf);
 ImGui::Spacing();
 const float button_w=ImGui::GetContentRegionAvail().x;
 if(ImGui::Button("steal name",ImVec2(button_w,kDpi*20.0f))){
  menu::QueuePlayerAction(menu::PlayerActionKind::kStealName,row);
  KW_INFO(Menu,"playerlist steal name queued for %d",row.index);
 }
 if(ImGui::Button("open profile",ImVec2(button_w,kDpi*20.0f))){
  menu::QueuePlayerAction(menu::PlayerActionKind::kOpenProfile,row);
  KW_INFO(Menu,"playerlist open profile queued for %d",row.index);
 }
 if(ImGui::Button("spectate",ImVec2(button_w,kDpi*20.0f))){
  menu::QueuePlayerAction(menu::PlayerActionKind::kSpectate,row);
  KW_INFO(Menu,"playerlist spectate queued for %d",row.index);
 }
 if(ImGui::Button("MZ",ImVec2(button_w,kDpi*20.0f))){
  menu::QueuePlayerAction(menu::PlayerActionKind::kMz,row);
  KW_INFO(Menu,"playerlist MZ queued for %d",row.index);
 }
 ImGui::Spacing();
 auto color_row=[&](const char* label,const char* key,float dr,float dg,float db){
  auto& color=g_color_config[key];
  if(color[0]==0.0f&&color[1]==0.0f&&color[2]==0.0f&&color[3]==0.0f){
   bool found=false;
   for(const auto& def:kColorDefaults){
    if(def.key[0]&&!std::strcmp(def.key,key)){
     color={def.r,def.g,def.b,def.a};found=true;break;
    }
   }
   if(!found)color={dr,dg,db,1.0f};
  }
  if(ColorRow(label,color.data(),false)){
   SetManagerValue(key,std::array<float,4>{color[0],color[1],color[2],color[3]});
  }
 };
 color_row("priority color","esp_player_priority_color",1.0f,0.0f,0.0f);
 color_row("friend color","esp_player_friend_color",0.0f,1.0f,0.0f);
 ImGui::EndChild();
 ImGui::PopStyleVar();
}

// Lua executor: BalazsJako ImGuiColorTextEdit embedded in the payload.
//  0x25EF40 Render(title,size,border): PushStyleColor(ChildBg, EditorBg), ItemSpacing (0,0),
//           BeginChild("script data", size, false, 0x8804), Render, EndChild.
//  0x25D8F0 Render(): char advance from "#", line height = (FontSize + ItemSpacing.y) * spacing,
//           palette * style alpha, right-aligned "%d  " line numbers, current-line fill/edge,
//           colourised glyph runs split at colour changes and spaces.
// Palette at 0x6731C8 is the library's Dark palette, byte for byte.
constexpr ImU32 kEditorPalette[]={0xff7f7f7f,0xffd69c56,0xff00ff00,0xff7070e0,0xff70a0e0,0xffffffff,0xff408080,
 0xffaaaaaa,0xff9bc64d,0xffc040a0,0xff206020,0xff406020,0xff101010,0xffe0e0e0,0x80a06020,0x800020ff,0x40f08000,
 0xff707000,0x40000000,0x40808080,0x40a0a0a0};
enum EditorColor{E_Default,E_Keyword,E_Number,E_String,E_Char,E_Punct,E_Preproc,E_Identifier,E_KnownIdent,
 E_PreprocIdent,E_Comment,E_MultiComment,E_Background,E_Cursor,E_Selection,E_Error,E_Breakpoint,E_LineNumber,
 E_CurrentLineFill,E_CurrentLineFillInactive,E_CurrentLineEdge};
ImU32 EditorColorWithAlpha(ImU32 base){ImVec4 c=ImGui::ColorConvertU32ToFloat4(base);c.w*=ImGui::GetStyle().Alpha;return ImGui::ColorConvertFloat4ToU32(c);}
bool TracebackSection(const char* label,const std::string& text,bool open_by_default);
void LuaEditor(){
 // 0x28AF10: a failed chunk leaves its traceback at the top of the editor,
 // where the recovered script manager draws its "traceback" section.
 if(!g_last_lua_error.empty())TracebackSection("script",g_last_lua_error,true);
 // The buffer is the live script (default text on first run, file content after a load).
 std::vector<std::string> lines;
 {
  const char* text=g_lua_source.c_str();size_t start=0;
  for(;;){const char* nl=std::strchr(text+start,'\n');
   const size_t len=nl?size_t(nl-(text+start)):std::strlen(text+start);
   lines.emplace_back(text+start,len);
   if(!nl)break;
   start+=len+1;
  }
 }
 const int line_count=int(lines.size());
 if(g_lua_cursor<0)g_lua_cursor=0;
 if(g_lua_cursor>int(g_lua_source.size()))g_lua_cursor=int(g_lua_source.size());
 int cursor_line=0;
 for(size_t i=0;i<g_lua_source.size()&&i<size_t(g_lua_cursor);++i){
  if(g_lua_source[i]=='\n')++cursor_line;
 }
 ImGui::PushStyleColor(ImGuiCol_ChildBg,PCol(P_EditorBg));
 ImGui::PushStyleVar(ImGuiStyleVar_ItemSpacing,ImVec2(0.0f,0.0f));
 ImGui::BeginChild("script data",ImVec2(0.0f,0.0f),false,0x8804);
 ImFont* font=ImGui::GetFont();const float fs=ImGui::GetFontSize();
 const ImVec2 char_adv(font->CalcTextSizeA(fs,FLT_MAX,-1.0f,"#").x,ImGui::GetTextLineHeightWithSpacing()*1.0f);
 ImU32 pal[std::size(kEditorPalette)];for(size_t i=0;i<std::size(kEditorPalette);++i)pal[i]=EditorColorWithAlpha(kEditorPalette[i]);
 const ImVec2 content=ImGui::GetWindowContentRegionMax();auto* d=ImGui::GetWindowDrawList();
 const ImVec2 cursor=ImGui::GetCursorScreenPos();const float scroll_x=ImGui::GetScrollX();
 char buf[16];std::snprintf(buf,16," %d ",line_count);
 const float left_margin=10.0f;const float text_start=font->CalcTextSizeA(fs,FLT_MAX,-1.0f,buf).x+left_margin;
 const float space=font->CalcTextSizeA(fs,FLT_MAX,-1.0f," ").x;
 float longest=text_start;
 const bool focused=ImGui::IsWindowFocused();
 for(int line=0;line<line_count;++line){
  const ImVec2 ls(cursor.x,cursor.y+line*char_adv.y);const ImVec2 ts(ls.x+text_start,ls.y);
  const char* text=lines[size_t(line)].c_str();
  float dist=0.0f;for(const char* c=text;*c;++c)dist+=(*c==' ')?space:font->CalcTextSizeA(fs,FLT_MAX,-1.0f,c,c+1).x;
  longest=std::max(text_start+dist,longest);
  const ImVec2 start(ls.x+scroll_x,ls.y);
  std::snprintf(buf,16,"%d  ",line+1);
  const float lnw=font->CalcTextSizeA(fs,FLT_MAX,-1.0f,buf).x;
  d->AddText(ImVec2(ls.x+text_start-lnw,ls.y),pal[E_LineNumber],buf);
  if(line==cursor_line&&line<line_count){
   const ImVec2 end(start.x+content.x+scroll_x,start.y+char_adv.y);
   d->AddRectFilled(start,end,pal[focused?E_CurrentLineFill:E_CurrentLineFillInactive]);
   d->AddRect(start,end,pal[E_CurrentLineEdge],1.0f);
  }
  // Lua colouriser: a line starting with "--" is a single-line comment.
  const bool comment=text[0]=='-'&&text[1]=='-';
  const ImU32 color=pal[comment?E_Comment:E_Default];
  std::string run;float off=0.0f;
  for(const char* c=text;*c;++c){
   if(*c==' '&&!run.empty()){d->AddText(ImVec2(ts.x+off,ts.y),color,run.c_str());off+=font->CalcTextSizeA(fs,FLT_MAX,-1.0f,run.c_str()).x;run.clear();}
   if(*c==' ')off+=space;else run.push_back(*c);
  }
  if(!run.empty())d->AddText(ImVec2(ts.x+off,ts.y),color,run.c_str());
 }
 // Editing surface: an invisible button over the exact text area keeps the custom
 // colourised rendering while giving the buffer real cursor, insert and delete input.
 ImGui::SetCursorScreenPos(cursor);
 const ImVec2 editor_size(std::max(content.x,1.0f),
                          std::max(char_adv.y*float(line_count),char_adv.y));
 ImGui::InvisibleButton("##lua_edit",editor_size);
 const bool hovered=ImGui::IsItemHovered();
 if(ImGui::IsItemClicked(0)){
  const float rel_y=ImGui::GetIO().MousePos.y-cursor.y;
  int line=std::clamp(int(rel_y/char_adv.y),0,line_count-1);
  size_t idx=0;for(int i=0;i<line;++i)idx+=lines[size_t(i)].size()+1;
  g_lua_cursor=int(std::min(idx+lines[size_t(line)].size(),g_lua_source.size()));
  g_lua_focused=true;
 } else if(ImGui::IsMouseClicked(0)&&!hovered) g_lua_focused=false;
 if(g_lua_focused){
  auto insert=[&](const char* text){
   if(g_lua_cursor<0)g_lua_cursor=0;
   if(g_lua_cursor>int(g_lua_source.size()))g_lua_cursor=int(g_lua_source.size());
   g_lua_source.insert(size_t(g_lua_cursor),text);
   g_lua_cursor+=int(std::strlen(text));
  };
  for(ImWchar ch:ImGui::GetIO().InputQueueCharacters){
   char utf8[8]{};ImTextCharToUtf8(utf8,ch);insert(utf8);
  }
  if(ImGui::IsKeyPressed(ImGuiKey_Backspace)&&g_lua_cursor>0){
   g_lua_source.erase(size_t(g_lua_cursor-1),1);--g_lua_cursor;
  }
  if(ImGui::IsKeyPressed(ImGuiKey_Delete)&&g_lua_cursor<int(g_lua_source.size())){
   g_lua_source.erase(size_t(g_lua_cursor),1);
  }
  if(ImGui::IsKeyPressed(ImGuiKey_Enter))insert("\n");
  if(ImGui::IsKeyPressed(ImGuiKey_LeftArrow)&&g_lua_cursor>0)--g_lua_cursor;
  if(ImGui::IsKeyPressed(ImGuiKey_RightArrow)&&g_lua_cursor<int(g_lua_source.size()))++g_lua_cursor;
 }
 // Caret after edits: recompute line/column from the live buffer.
 int caret_line=0;size_t caret_line_start=0;
 for(size_t i=0;i<g_lua_source.size()&&i<size_t(g_lua_cursor);++i){
  if(g_lua_source[i]=='\n'){++caret_line;caret_line_start=i+1;}
 }
 if(caret_line>=line_count)caret_line=line_count>0?line_count-1:0;
 const size_t caret_abs=std::min(size_t(g_lua_cursor),g_lua_source.size());
 const int caret_col=int(caret_abs-std::min(caret_line_start,caret_abs));
 float caret_x=cursor.x+text_start;
 for(int i=0;i<caret_col&&caret_line_start+size_t(i)<g_lua_source.size();++i){
  const char ch=g_lua_source[caret_line_start+size_t(i)];
  caret_x+=font->CalcTextSizeA(fs,FLT_MAX,-1.0f,&ch,&ch+1).x;
 }
 if(g_lua_focused){
  const float cy=cursor.y+caret_line*char_adv.y;
  d->AddLine(ImVec2(caret_x,cy),ImVec2(caret_x,cy+char_adv.y),pal[E_Cursor],1.0f);
 }
 if(longest>content.x){
  ImGui::SetCursorScreenPos(ImVec2(cursor.x+longest+2.0f,cursor.y));
  ImGui::Dummy(ImVec2(0.0f,char_adv.y*float(line_count)));
 }
 ImGui::EndChild();
 ImGui::PopStyleVar();ImGui::PopStyleColor();
}

// 0x293ED0 (begin) / builder epilogue (end): collapsible group box.
struct GroupState{bool collapsed=false;bool init=false;float height=0;};
std::unordered_map<ImGuiID,GroupState> g_groups;
bool BeginGroupBox(const char* label,ImVec2 size,bool collapsible){
 auto* parent=ImGui::GetCurrentWindow();const ImGuiID gid=parent->GetID(label);
 const char* le=LabelEnd(label);const float lw=(le==label)?0.0f:CeilTextW(label,le);
 auto& gs=g_groups[gid];if(!gs.init){gs.height=size.y;gs.init=true;}
 if(!collapsible)gs.collapsed=false;
 const float target=gs.collapsed?kDpi*20.0f:size.y;
 gs.height=(target-gs.height)*AnimStep(kAnimSpeed,ImGui::GetIO().DeltaTime)+gs.height;if(std::fabs(gs.height-target)<2.0f)gs.height=target;
 const float arrow=Animate(std::string(label)+"##child_arrow_animation",gs.collapsed,0.0f,1.0f,kAnimSpeed);
 const ImVec2 child_size(size.x,std::floor(gs.height+0.5f));
 ImGui::BeginChildEx(label,ImGui::GetCurrentWindow()->GetID(label),child_size,false,ImGuiWindowFlags_NoBackground|ImGuiWindowFlags_NoMove);
 auto* window=ImGui::GetCurrentWindow();auto* d=window->DrawList;const ImVec2 pos=window->Pos;
 bool toggle=false;
 if(collapsible){
  const ImVec2 hmin(kDpi*13.0f+pos.x,pos.y+0.0f),hmax(kDpi*34.0f+lw+pos.x,kDpi*12.0f+pos.y);
  if(ImGui::IsMouseHoveringRect(hmin,hmax,true)&&!ImGui::IsPopupOpen("",ImGuiPopupFlags_AnyPopupId|ImGuiPopupFlags_AnyPopupLevel)&&ImGui::IsMouseClicked(0,false))toggle=true;
 }
 if(toggle)gs.collapsed=!gs.collapsed;
 const ImVec2 rmin(pos.x+0.0f,kDpi*6.0f+pos.y),rmax(pos.x+window->Size.x,pos.y+window->Size.y);
 d->AddRectFilled(rmin,rmax,PCol(P_ChildBg2),ImGui::GetStyle().ChildRounding);
 d->AddRect(rmin,rmax,PCol(P_Border),ImGui::GetStyle().ChildRounding,0,1.0f);
 d->AddLine(ImVec2(kDpi*13.0f+pos.x,kDpi*6.0f+pos.y),ImVec2(kDpi*34.0f+lw+pos.x,kDpi*6.0f+pos.y),PCol(P_ChildBg2),1.0f);
 const ImU32 tc=PCol(P_Text);if((tc&IM_COL32_A_MASK)&&le!=label)d->AddText(ImVec2(kDpi*18.0f+pos.x,pos.y+0.0f),tc,label,le);
 const int start=d->VtxBuffer.Size;
 Chevron(d,ImVec2(kDpi*23.0f+lw+pos.x,kDpi*2.0f+pos.y),PCol(P_TextDisabled),1,kDpi*8.5f);
 RotateSince(d,start,arrow*3.14159274f);
 ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding,ImVec2(kDpi*10.0f,kDpi*7.0f));
 ImGui::PushStyleVar(ImGuiStyleVar_ItemSpacing,ImVec2(kDpi*8.0f,kDpi*8.0f));
 window->DC.CursorPos=ImVec2(window->Pos.x-window->Scroll.x+0.0f,window->Pos.y-window->Scroll.y+kDpi*13.0f);
 window->DC.IsSetPos=true;
 const std::string content=std::string(label)+"##content";
 ImGui::BeginChildEx(content.c_str(),window->GetID(content.c_str()),ImVec2(window->Size.x-0.0f,window->Size.y-kDpi*13.0f),true,
  gs.collapsed?(ImGuiWindowFlags_NoBackground|ImGuiWindowFlags_NoScrollbar|ImGuiWindowFlags_NoScrollWithMouse):(ImGuiWindowFlags_NoBackground|ImGuiWindowFlags_NoScrollbar));
 return true;
}
void EndGroupBox(){ImGui::PopStyleVar(2);ImGui::EndChild();ImGui::EndChild();}

// ---------------------------------------------------------------------------
// 0x27F740 / 0x302540 / 0x2829E0: the payload's in-menu console and its toast
// notifications. The console is its own "secretservice_console" window toggled
// by console_key; the console body keeps a command line, suggestions and the
// debug log list with the five flavor filters from the context menu. Toast
// constants are measured: 3000 ms lifetime, width max(200, text + 30),
// 76 / 8 px stacking (0x2826E0 / 0x2829E0).
struct NativeToast{std::string text;int level=0;std::uint64_t born=0,expire=0;};
static std::vector<NativeToast> g_toasts;
static bool g_console_open=false;
static char g_console_input[256]={};
static std::vector<std::string> g_console_history;
static int g_console_hist_pos=-1;
static bool g_console_show[5]={true,true,true,true,true}; // warnings, errors, notes, successes, messages
static int g_console_selected=-1;

void ToastNotify(const char* text,int level=0){
 if(!text||!text[0])return;
 const std::uint64_t now=GetTickCount64();
 if(g_toasts.size()>=5)g_toasts.erase(g_toasts.begin());
 g_toasts.push_back({text,level,now,now+3000});
}
bool NativeConsoleOpen(){return g_console_open;}
void NativeConsoleToggle(){
 g_console_open=!g_console_open;
 if(g_console_open){g_console_hist_pos=-1;g_console_input[0]=0;}
 KW_INFO(Menu,"console window %s",g_console_open?"open":"closed");
}
// 0x2A5990: text link with the 0.52 -> 1.0 alpha hover animation.
bool CopyLink(const char* label,const char* text,float height){
 auto* w=ImGui::GetCurrentWindow();
 const ImVec2 ts=ImGui::CalcTextSize(label);
 ImGui::InvisibleButton(label,ImVec2(ts.x,height>0.0f?height:ts.y));
 const bool hovered=ImGui::IsItemHovered();
 const bool clicked=ImGui::IsItemClicked(0);
 const float t=Animate(std::string(label)+"##text_animation",hovered,0.0f,1.0f,kAnimSpeed);
 ImVec4 c=PColor(P_TextDisabled),hot=PColor(P_Text);
 c.x+= (hot.x-c.x)*t;c.y+=(hot.y-c.y)*t;c.z+=(hot.z-c.z)*t;
 c.w*=(0.51999998f+0.48000002f*t)*ImGui::GetStyle().Alpha;
 const ImVec2 p=ImGui::GetItemRectMin();
 w->DrawList->AddText(p,ImGui::ColorConvertFloat4ToU32(c),label);
 if(clicked&&text&&text[0]){ImGui::SetClipboardText(text);ToastNotify("copied to clipboard!",0);}
 return clicked;
}
// 0x296970: animated text link. The payload measures the visible part before
// "##", runs an InvisibleButton with that size, lerps TextDisabled -> Text on
// hover ("##text_animation") and returns the click.
bool TextAnimated(const char* label){
 auto* w=ImGui::GetCurrentWindow();
 const char* le=LabelEnd(label);
 const float text_w=(le==label)?0.0f:CeilTextW(label,le);
 const ImVec2 ts(text_w>0.0f?text_w:ImGui::CalcTextSize(label).x,ImGui::GetTextLineHeight());
 const ImVec2 p=w->DC.CursorPos;
 ImGui::InvisibleButton(label,ts);
 const bool hovered=ImGui::IsItemHovered();
 const bool clicked=ImGui::IsItemClicked(0);
 const float t=Animate(std::string(label)+"##text_animation",hovered,0.0f,1.0f,kAnimSpeed);
 ImVec4 a=PColor(P_TextDisabled),b=PColor(P_Text);
 ImVec4 c(a.x+(b.x-a.x)*t,a.y+(b.y-a.y)*t,a.z+(b.z-a.z)*t,(0.51999998f+0.48000002f*t)*ImGui::GetStyle().Alpha);
 w->DrawList->AddText(p,ImGui::ColorConvertFloat4ToU32(c),label,le);
 return clicked;
}
// 0x28D8E0: builds the section id label + "##trace_sec" and hands the text to
// 0x28AF10. The body draws the fixed "traceback" header with a chevron and,
// while open, a "##trace_arr" child holding one row per captured line.
bool TracebackSection(const char* label,const std::string& text,bool open_by_default){
 if(text.empty())return false;
 ImGui::PushID(label);
 ImGuiStorage* store=ImGui::GetStateStorage();
 bool* open=store->GetBoolRef(ImGui::GetID("##trace_sec"),open_by_default);
 auto* w=ImGui::GetCurrentWindow();
 auto* d=w->DrawList;
 const float width=ImGui::GetContentRegionAvail().x;
 const float h=ImGui::GetTextLineHeight()+ImGui::GetStyle().FramePadding.y*2.0f;
 const ImVec2 p=ImGui::GetCursorScreenPos();
 ImGui::InvisibleButton("##trace_hdr",ImVec2(width>0.0f?width:1.0f,h));
 if(ImGui::IsItemClicked(0))*open=!*open;
 const bool hovered=ImGui::IsItemHovered();
 ImGui::RenderArrow(d,ImVec2(p.x+2.0f,p.y+(h-ImGui::GetFontSize())*0.5f),
  hovered?PCol(P_Text):PCol(P_TextDisabled),*open?ImGuiDir_Down:ImGuiDir_Right,1.0f);
 d->AddText(ImVec2(p.x+ImGui::GetFontSize()+6.0f,p.y+ImGui::GetStyle().FramePadding.y),PCol(P_Text),"traceback");
 if(*open){
  ImGui::PushStyleColor(ImGuiCol_ChildBg,PColor(P_EditorBg));
  const float lines_h=ImGui::GetTextLineHeightWithSpacing()*8.0f;
  ImGui::BeginChild("##trace_arr",ImVec2(0.0f,std::min(ImGui::GetContentRegionAvail().y,lines_h)),true);
  const char* c=text.c_str();
  while(*c){
   const char* nl=std::strchr(c,'\n');
   const std::string line(c,nl?size_t(nl-c):std::strlen(c));
   if(!line.empty())ImGui::TextUnformatted(line.c_str());
   if(!nl)break;
   c=nl+1;
  }
  ImGui::EndChild();
  ImGui::PopStyleColor();
 }
 ImGui::PopID();
 return *open;
}
static int ConsoleLevelFilterIndex(const std::string& line){
 const auto has=[&](const char* tag){return line.find(tag)!=std::string::npos;};
 if(has("[WARN]"))return 0;
 if(has("[ERROR]"))return 1;
 if(has("[DEBUG]"))return 2;
 if(has("[INFO]"))return 3;
 if(has("[TRACE]"))return 4;
 return 4;
}
static void ConsoleRunLine(const std::string& raw){
 std::string line=raw;
 while(!line.empty()&&(line.back()==' '||line.back()=='\t'||line.back()=='\r'))line.pop_back();
 size_t start=0;while(start<line.size()&&(line[start]==' '||line[start]=='\t'))++start;
 line.erase(0,start);
 if(line.empty())return;
 if(g_console_history.empty()||g_console_history.back()!=line)g_console_history.push_back(line);
 g_console_hist_pos=-1;
 size_t split=line.find(' ');
 const std::string name=line.substr(0,split);
 const std::string args=split==std::string::npos?std::string():line.substr(split+1);
 kirkware::logger::AddRaw(kirkware::logger::Source::Verbose,"[INFO] [console] > "+line);
 if(name=="clear"){kirkware::logger::AddRaw(kirkware::logger::Source::Verbose,"[INFO] [console] log stays in the logger ring; filter it instead.");return;}
 std::string error;
 if(kirkware::lua::Runtime().RunConsoleCommand(name,args,&error))return;
 const std::string prefix=error=="unknown command"?"[WARN] [console] command '"+name+"' not found."
                                              :"[ERROR] [console] "+name+": ";
 if(error=="unknown command"){kirkware::logger::AddRaw(kirkware::logger::Source::Verbose,prefix);return;}
 size_t err_pos=0;
 while(err_pos<=error.size()){
  const size_t err_end=error.find('\n',err_pos);
  const std::string line=error.substr(err_pos,err_end==std::string::npos?std::string::npos:err_end-err_pos);
  kirkware::logger::AddRaw(kirkware::logger::Source::Verbose,prefix+line);
  if(err_end==std::string::npos)break;
  err_pos=err_end+1;
 }
}
static void DrawConsoleWindow(){
 if(!g_console_open)return;
 ImGuiIO& io=ImGui::GetIO();
 const ImVec2 size(kDpi*720.0f,kDpi*430.0f);
 ImGui::SetNextWindowSize(size,ImGuiCond_FirstUseEver);
 ImGui::SetNextWindowPos(ImVec2((io.DisplaySize.x-size.x)*0.5f,(io.DisplaySize.y-size.y)*0.5f),ImGuiCond_FirstUseEver);
 bool open=true;
 ImGui::Begin("secretservice_console",&open,0x129);
 auto* window=ImGui::GetCurrentWindow();
 WindowShadow(ImGui::GetBackgroundDrawList(),window->Pos,ImVec2(window->Pos.x+window->Size.x,window->Pos.y+window->Size.y),
  [&]{ImVec4 c=PColor(P_BorderShadow);c.w*=1.0f*ImGui::GetStyle().Alpha;return c;}(),ImGui::GetStyle().WindowRounding+4.0f,4.0f);
 ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding,ImVec2(kDpi*15.0f,0.0f));
 ImGui::BeginChild("header",ImVec2(window->Size.x,kDpi*45.0f),false,0x10080);
 {
  auto* h=ImGui::GetCurrentWindow();ImFont* f=tab_font?tab_font:ImGui::GetFont();
  const float fs=f->FontSize;
  const ImVec2 ts=f->CalcTextSizeA(fs,FLT_MAX,0,"console");
  ImGui::SetCursorScreenPos(ImVec2(h->Pos.x+kDpi*15.0f,h->Pos.y+(h->Size.y*0.5f-ts.y*0.5f)+1.0f));
  ImGui::PushFont(f);
  TextAnimated("console");
  ImGui::PopFont();
  // 0x2A5990: "copy" link over the log (the original's copy-log affordance).
  const char* copy_label="copy";
  const ImVec2 cts=f->CalcTextSizeA(fs,FLT_MAX,0,copy_label);
  ImGui::SetCursorScreenPos(ImVec2(h->Pos.x+h->Size.x-kDpi*74.0f,h->Pos.y+(h->Size.y*0.5f-cts.y*0.5f)+1.0f));
  ImGui::PushFont(f);
  if(CopyLink(copy_label,nullptr,cts.y)){
   const auto all=kirkware::logger::Snapshot(kirkware::logger::Source::Verbose,"",2000);
   std::string text;
   for(const auto& row:all){text+=row.text;text+='\n';}
   ImGui::SetClipboardText(text.c_str());
   ToastNotify("copied log to clipboard.",0);
  }
  ImGui::PopFont();
  const ImVec2 close_pos(h->Pos.x+h->Size.x-kDpi*24.0f,h->Pos.y+h->Size.y*0.5f-kDpi*6.0f);
  const ImRect close_bb(close_pos,ImVec2(close_pos.x+kDpi*12.0f,close_pos.y+kDpi*12.0f));
  const bool hovered=ImGui::IsMouseHoveringRect(close_bb.Min,close_bb.Max,true);
  ImGui::RenderArrow(h->DrawList,close_bb.Min,hovered?PCol(P_Text):PCol(P_TextDisabled),ImGuiDir_Down,1.0f);
  if(hovered&&ImGui::IsMouseClicked(0))g_console_open=false;
 }
 ImGui::EndChild();
 ImGui::PopStyleVar(1);
 ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding,ImVec2(kDpi*13.0f,kDpi*13.0f));
 ImGui::PushStyleVar(ImGuiStyleVar_ItemSpacing,ImVec2(kDpi*8.0f,kDpi*8.0f));
 const float send_w=ImGui::CalcTextSize("send##consoleCommand").x+ImGui::GetStyle().FramePadding.x*2.0f;
 ImGui::SetCursorPosX(kDpi*13.0f);
 ImGui::SetNextItemWidth(window->Size.x-kDpi*26.0f-send_w-ImGui::GetStyle().ItemSpacing.x);
 const bool submitted=ImGui::InputTextWithHint("##Input","enter any command here",g_console_input,sizeof(g_console_input),ImGuiInputTextFlags_EnterReturnsTrue);
 static bool refocus=false;
 if(refocus&&!submitted){ImGui::SetKeyboardFocusHere(-1);refocus=false;}
 const bool input_active=ImGui::IsItemActive();
 ImGui::SameLine();
 const bool send=ImGui::Button("send##consoleCommand");
 if(submitted||send){ConsoleRunLine(g_console_input);g_console_input[0]=0;refocus=true;}
 // Command history: Up/Down while the input owns the keyboard.
 if(input_active&&!g_console_history.empty()){
  int next=g_console_hist_pos;
  if(ImGui::IsKeyPressed(ImGuiKey_UpArrow))next=next<0?int(g_console_history.size())-1:std::max(0,next-1);
  if(ImGui::IsKeyPressed(ImGuiKey_DownArrow))next=next<0?-1:std::min(int(g_console_history.size()),next+1);
  if(next!=g_console_hist_pos){
   g_console_hist_pos=next;
   const std::string& fill=next<0?std::string():g_console_history[size_t(next)];
   std::snprintf(g_console_input,sizeof(g_console_input),"%s",next<0?"":fill.c_str());
  }
 }
 // Suggestion list (0x25AF40 "##ac_list"/"##ac_row"): prefix of the last token
 // against the script command table.
 const std::string typed(g_console_input);
 if(input_active&&!typed.empty()){
  size_t tok=typed.find_last_of(' ');
  const std::string prefix=typed.substr(tok==std::string::npos?0:tok+1);
  if(!prefix.empty()){
   std::vector<std::string> matches;
   for(const auto& name:kirkware::lua::Runtime().ConsoleCommandNames())
    if(name.size()>=prefix.size()&&name.compare(0,prefix.size(),prefix)==0)matches.push_back(name);
   if(!matches.empty()){
    ImGui::SetNextWindowPos(ImVec2(ImGui::GetItemRectMin().x,ImGui::GetItemRectMax().y));
    const float row_h=ImGui::GetTextLineHeight()+ImGui::GetStyle().FramePadding.y*2.0f;
    ImGui::SetNextWindowSize(ImVec2(ImGui::GetItemRectSize().x,std::min<float>(row_h*matches.size()+ImGui::GetStyle().WindowPadding.y*2.0f,kDpi*160.0f)));
    ImGui::Begin("##ac_list",nullptr,0x18b);
    for(size_t i=0;i<matches.size();++i){
     ImGui::PushID(int(i));
     if(ImGui::Selectable(matches[i].c_str(),g_console_selected==int(i))){g_console_selected=int(i);}
     if(ImGui::IsItemClicked(0)){
      std::string completed=typed.substr(0,tok==std::string::npos?0:tok+1)+matches[i]+" ";
      std::snprintf(g_console_input,sizeof(g_console_input),"%s",completed.c_str());
      g_console_selected=-1;
      ImGui::CloseCurrentPopup();
     }
     ImGui::PopID();
    }
    ImGui::End();
   }
  }
 }
 // Log list: verbose source (the payload's debug logger), flavor filters from
 // the context menu, newest at the bottom.
 ImGui::BeginChild("##console_rows",ImVec2(0,0),false);
 {
  auto rows=kirkware::logger::Snapshot(kirkware::logger::Source::Verbose,"",800);
  int shown=0;
  for(const auto& row:rows){
   const int flavor=ConsoleLevelFilterIndex(row.text);
   if(flavor>=0&&flavor<5&&!g_console_show[flavor])continue;
   ++shown;
   ImGui::PushID(static_cast<int>(row.seq));
   const bool picked=g_console_selected==static_cast<int>(row.seq);
   if(ImGui::Selectable(row.text.c_str(),picked))g_console_selected=static_cast<int>(row.seq);
   if(ImGui::IsItemHovered())ImGui::SetTooltip("%s",row.text.c_str());
   if(ImGui::BeginPopupContextItem("##console_row_menu")){
    if(ImGui::MenuItem("copy row")){ImGui::SetClipboardText(row.text.c_str());ToastNotify("copied to clipboard!",0);}
    ImGui::EndPopup();
   }
   ImGui::PopID();
  }
  if(shown==0)ImGui::TextDisabled("no rows match filter");
  if(ImGui::BeginPopupContextWindow("ConsoleContextMenu",ImGuiPopupFlags_MouseButtonRight)){
   ImGui::MenuItem("show warnings",nullptr,&g_console_show[0]);
   ImGui::MenuItem("show errors",nullptr,&g_console_show[1]);
   ImGui::MenuItem("show notes",nullptr,&g_console_show[2]);
   ImGui::MenuItem("show successes",nullptr,&g_console_show[3]);
   ImGui::MenuItem("show messages",nullptr,&g_console_show[4]);
   ImGui::Separator();
   if(ImGui::MenuItem("copy log to clipboard.")){
    const auto all=kirkware::logger::Snapshot(kirkware::logger::Source::Verbose,"",2000);
    std::string text;
    for(const auto& row:all){text+=row.text;text+='\n';}
    ImGui::SetClipboardText(text.c_str());
    ToastNotify("copied log to clipboard.",0);
   }
   ImGui::EndPopup();
  }
 }
 ImGui::EndChild();
 ImGui::PopStyleVar(2);
 ImGui::End();
 if(!open)g_console_open=false;
}
static void DrawToasts(){
 if(g_toasts.empty())return;
 const ImGuiIO& io=ImGui::GetIO();
 const ImGuiStyle& st=ImGui::GetStyle();
 const std::uint64_t now=GetTickCount64();
 for(auto it=g_toasts.begin();it!=g_toasts.end();)if(now>=it->expire)it=g_toasts.erase(it);else ++it;
 float y=io.DisplaySize.y*0.06f;
 int toast_index=0;
 for(auto& toast:g_toasts){
  const ImVec2 ts=ImGui::CalcTextSize(toast.text.c_str());
  const float w=std::max(kDpi*200.0f,ts.x+kDpi*30.0f);
  const float h=kDpi*26.0f;
  const float elapsed=float(now-toast.born);
  const float left=float(toast.expire-now);
  float alpha=1.0f;
  if(elapsed<150.0f)alpha=elapsed/150.0f;
  if(left<350.0f)alpha=std::min(alpha,left/350.0f);
  const ImVec2 a((io.DisplaySize.x-w)*0.5f,y),b(a.x+w,a.y+h);
  char name[32];
  std::snprintf(name,sizeof(name),"##kw_toast%d",toast_index++);
  ImGui::SetNextWindowPos(a);
  ImGui::SetNextWindowSize(ImVec2(w,h));
  ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding,ImVec2(0,0));
  ImGui::PushStyleVar(ImGuiStyleVar_Alpha,alpha);
  ImGui::Begin(name,nullptr,0x38b);
  ImDrawList* d=ImGui::GetWindowDrawList();
  d->AddRectFilled(a,b,PCol(P_PopupBg),3.0f);
  d->AddRect(a,b,PCol(P_Border),3.0f);
  d->AddText(ImVec2(a.x+kDpi*15.0f,a.y+(h-ts.y)*0.5f),PCol(P_Text),toast.text.c_str());
  ImGui::End();
  ImGui::PopStyleVar(2);
  y+=h+kDpi*8.0f;
 }
}

// 0x2CB530..0x2D3C90: per-source log list. The recovered tables carry the
// header widgets and one row template; the real list is rebuilt every frame
// from the logger ring buffer, filtered by the subtab's input box.
std::string GameDataPathForSignals(const char* name){
 char exe[MAX_PATH]{};
 if(GetModuleFileNameA(nullptr,exe,MAX_PATH)==0)return {};
 std::string dir(exe);
 const size_t slash=dir.find_last_of("\\/");
 if(slash==std::string::npos)return {};
 dir.resize(slash);
 const std::string direct=dir+"\\garrysmod\\data\\"+name;
 if(GetFileAttributesA(direct.c_str())!=INVALID_FILE_ATTRIBUTES)return direct;
 const std::string rel=dir+"\\..\\..\\garrysmod\\data\\"+name;
 if(GetFileAttributesA(rel.c_str())!=INVALID_FILE_ATTRIBUTES)return rel;
 return direct;
}
// U6: live hooks/timers from the game client state plus key bindings captured
// from key_listboundkeys. The dump file is refreshed on demand, never per frame.
// 0x28BD90: signals registry table ("##sig_registry"). Header columns use the
// measured 48 / 192 px dpi widths ("signal", "connection", "state"); rows are
// selectable and the right-click menu copies a cell with the original toast
// texts ("copied signal name" / "copied connection id" / "copied lua state name").
void SignalsRegistryTable(const std::vector<std::array<std::string,3>>& list,const char* label){
 if(list.empty()){
  ImGui::TextDisabled("no rows match filter");
  return;
 }
 const float widths[3]={kDpi*48.0f,kDpi*192.0f,0.0f};
 const char* heads[3]={"signal","connection","state"};
 if(ImGui::BeginTable(label,3,ImGuiTableFlags_RowBg|ImGuiTableFlags_BordersInnerV|ImGuiTableFlags_ScrollY,ImVec2(0,0))){
  ImGui::TableSetupScrollFreeze(0,1);
  ImGui::TableSetupColumn(heads[0],ImGuiTableColumnFlags_WidthFixed,widths[0]);
  ImGui::TableSetupColumn(heads[1],ImGuiTableColumnFlags_WidthFixed,widths[1]);
  ImGui::TableSetupColumn(heads[2],ImGuiTableColumnFlags_WidthStretch);
  ImGui::TableHeadersRow();
  static int selected=-1;
  for(int i=0;i<int(list.size());++i){
   const auto& cells=list[size_t(i)];
   ImGui::TableNextRow();
   ImGui::PushID(i);
   for(int c=0;c<3;++c){
    ImGui::TableSetColumnIndex(c);
    const bool picked=selected==i;
    if(c==0){
     if(ImGui::Selectable(cells[0].c_str(),picked,ImGuiSelectableFlags_SpanAllColumns|ImGuiSelectableFlags_AllowOverlap))selected=picked?-1:i;
    }else{
     ImGui::TextUnformatted(cells[c].c_str());
    }
    if(c==0&&ImGui::BeginPopupContextItem("##sig_menu")){
     if(ImGui::MenuItem("copy signal name")){ImGui::SetClipboardText(cells[0].c_str());ToastNotify("copied signal name",0);}
     if(ImGui::MenuItem("copy connection id")){ImGui::SetClipboardText(cells[1].c_str());ToastNotify("copied connection id",0);}
     if(ImGui::MenuItem("copy state name")){ImGui::SetClipboardText(cells[2].c_str());ToastNotify("copied lua state name",0);}
     ImGui::EndPopup();
    }
   }
   ImGui::PopID();
  }
  ImGui::EndTable();
 }
}
void LuaSignalsPanel(){
 static std::string rows;
 static char filter[128]={};
 static std::uint64_t next_read=0;
 const std::uint64_t now=GetTickCount64();
 if(now>=next_read){
  next_read=now+500;
  std::string text;
  if(ReadWholeFile(GameDataPathForSignals("kirkware_signals.txt"),text))rows=text;
 }
 if(ImGui::Button("refresh")){
  std::string error;
  const bool queued=kirkware::lua::Runtime().RequestSignals(&error);
  if(queued)kirkware::logger::BeginBindCapture();
  next_read=0;
  KW_INFO(Lua,"signals refresh %s%s%s",queued?"queued":"failed",
          queued?"":" : ",queued?"":error.c_str());
 }
 ImGui::SameLine();
 ImGui::SetNextItemWidth(-1.0f);
 ImGui::InputTextWithHint("##sigfilter","filter...",filter,sizeof(filter));
 ImGui::Separator();
 ImGui::BeginChild("##signal_rows",ImVec2(0,0),false);
 std::vector<std::array<std::string,3>> parsed;
 size_t start=0;
 while(start<=rows.size()&&parsed.size()<200){
  const size_t end=rows.find('\n',start);
  const std::string row=rows.substr(start,end==std::string::npos?std::string::npos:end-start);
  if(!row.empty()&&(filter[0]==0||kirkware::logger::ContainsCI(row,filter))){
   std::array<std::string,3> cells{};
   size_t pos=0;
   for(int c=0;c<3;++c){
    const size_t tab=row.find('\t',pos);
    cells[size_t(c)]=row.substr(pos,tab==std::string::npos?std::string::npos:tab-pos);
    if(tab==std::string::npos)break;
    pos=tab+1;
   }
   for(auto& cell:cells)for(char& ch:cell)if(ch=='\t')ch=' ';
   parsed.push_back(std::move(cells));
  }
  if(end==std::string::npos)break;
  start=end+1;
 }
 SignalsRegistryTable(parsed,"##sig_registry");
 ImGui::Separator();
 const auto binds=kirkware::logger::Bindings();
 if(binds.empty())ImGui::TextDisabled("no active bindings");
 else for(const auto& bind:binds)ImGui::TextWrapped("bind  %s",bind.c_str());
 ImGui::EndChild();
}
void ExportLogger(kirkware::logger::Source source){
 const auto path=kirkware::logger::Export(source);
 if(path.empty())KW_WARN(Config,"logger export %s: nothing to write",kirkware::logger::Name(source));
 else KW_INFO(Config,"logger export %s -> %s",kirkware::logger::Name(source),path.string().c_str());
}
void LoggerPanel(int subtab){
 if(subtab<1||subtab>7){ImGui::TextDisabled("no source.");return;}
 const auto source=static_cast<kirkware::logger::Source>(subtab);
 const int slot=subtab;
 auto& mgr=kirkware::menu::GetConfigPersistence().Manager();
 static char filter[8][160]={};
 static bool filter_loaded[8]={};
 static std::uint64_t selected[8]={};
 static std::string pending_block[8];
 static bool open_menu[8]={};
 if(!filter_loaded[slot]){
  const std::string stored=kirkware::logger::GetFilter(source);
  std::snprintf(filter[slot],sizeof(filter[slot]),"%s",stored.c_str());
  filter_loaded[slot]=true;
 }
 static bool echo_loaded=false;
 bool echo=kirkware::logger::ConsoleEcho();
 if(!echo_loaded){echo=mgr.Get<bool>("netlogger_block_log").value_or(false);kirkware::logger::SetConsoleEcho(echo);echo_loaded=true;}
 ImGui::TextDisabled("%s",kirkware::logger::Name(source));
 ImGui::SameLine();
 if(ImGui::Checkbox("log to console",&echo)){
  mgr.Set("netlogger_block_log",echo);
  kirkware::logger::SetConsoleEcho(echo);
  KW_INFO(Config,"logger %s console echo %s",kirkware::logger::Name(source),echo?"on":"off");
 }
 ImGui::SetNextItemWidth(-1.0f);
 ImGui::InputTextWithHint("##logger_filter","filter... (right-click the list for block rules)",filter[slot],sizeof(filter[slot]));
 if(ImGui::IsItemEdited())kirkware::logger::SetFilter(source,filter[slot]);
 if(ImGui::Button("clear")){kirkware::logger::Clear(source);selected[slot]=0;KW_INFO(Config,"logger %s cleared",kirkware::logger::Name(source));}
 ImGui::SameLine();
 if(ImGui::Button("export"))ExportLogger(source);
 ImGui::SameLine();
 if(ImGui::Button("export all")){
  const int written=kirkware::logger::ExportAll();
  KW_INFO(Config,"logger export all: %d source(s) written",written);
 }
 ImGui::SameLine();
 ImGui::TextDisabled("%zu rows / %zu shown / %zu blocked",kirkware::logger::Count(source),kirkware::logger::FilteredCount(source),kirkware::logger::BlockedCount(source));
 ImGui::Separator();
 const auto rows=kirkware::logger::Snapshot(source,"",600);
 ImGui::BeginChild("##logger_rows",ImVec2(0,-kDpi*150.0f),false);
 if(ImGui::IsWindowHovered(ImGuiHoveredFlags_ChildWindows)&&ImGui::IsMouseClicked(ImGuiMouseButton_Right)){
  pending_block[slot].clear();open_menu[slot]=true;
 }
 if(rows.empty()){
  ImGui::TextDisabled("no matches.");
 }else{
  for(const auto& row:rows){
   ImGui::PushID(static_cast<int>(row.seq&0x7fffffff));
   char label[320];
   if(row.count>1)std::snprintf(label,sizeof(label),"%s  [x%u]",row.text.c_str(),row.count);
   else std::snprintf(label,sizeof(label),"%s",row.text.c_str());
   if(ImGui::Selectable(label,selected[slot]==row.seq))selected[slot]=row.seq;
   if(ImGui::IsItemClicked(ImGuiMouseButton_Right)){pending_block[slot]=row.text;open_menu[slot]=true;}
   if(ImGui::IsItemHovered())ImGui::SetTooltip("%s",row.text.c_str());
   ImGui::PopID();
  }
 }
 if(open_menu[slot]){ImGui::OpenPopup("##logger_block_menu");open_menu[slot]=false;}
 if(ImGui::BeginPopup("##logger_block_menu")){
  if(!pending_block[slot].empty()){
   if(ImGui::MenuItem("block this line")){
    if(kirkware::logger::AddBlockRule(source,pending_block[slot],true))KW_INFO(Config,"logger %s block exact: %s",kirkware::logger::Name(source),pending_block[slot].c_str());
    pending_block[slot].clear();
   }
   if(ImGui::MenuItem("block lines containing it")){
    if(kirkware::logger::AddBlockRule(source,pending_block[slot],false))KW_INFO(Config,"logger %s block contains: %s",kirkware::logger::Name(source),pending_block[slot].c_str());
    pending_block[slot].clear();
   }
   ImGui::Separator();
  }
  const auto rules=kirkware::logger::BlockRules(source);
  ImGui::TextDisabled("%zu block rule(s)",rules.size());
  for(std::size_t i=0;i<rules.size()&&i<10;++i){
   std::string label="unblock: "+rules[i].text+(rules[i].exact?" [line]":" [text]");
   ImGui::PushID(static_cast<int>(i));
   if(ImGui::MenuItem(label.c_str()))kirkware::logger::RemoveBlockRule(source,i);
   ImGui::PopID();
  }
  if(!rules.empty()&&ImGui::MenuItem("clear all block rules"))kirkware::logger::ClearBlockRules(source);
  ImGui::Separator();
  if(!kirkware::logger::GetFilter(source).empty()&&ImGui::MenuItem("clear filter")){
   kirkware::logger::SetFilter(source,"");
   std::snprintf(filter[slot],sizeof(filter[slot]),"%s","");
  }
  ImGui::EndPopup();
 }
 ImGui::EndChild();
 ImGui::Separator();
 ImGui::BeginChild("##logger_details",ImVec2(0,0),false);
 const kirkware::logger::Entry* picked=nullptr;
 if(selected[slot]!=0){
  for(const auto& row:rows)if(row.seq==selected[slot]){picked=&row;break;}
 }
 if(!picked){
  ImGui::TextDisabled("select a row for payload details.");
 }else{
  const auto fields=kirkware::logger::FormatDetails(subtab,picked->text,picked->seq,picked->count);
  ImGui::TextDisabled("details #%llu x%u",static_cast<unsigned long long>(picked->seq),picked->count);
  for(const auto& line:fields)ImGui::TextWrapped("%s",line.c_str());
  if(ImGui::Button("copy")){
   std::string all;
   for(const auto& line:fields){all+=line;all+="\n";}
   ImGui::SetClipboardText(all.c_str());
   ToastNotify("copied to clipboard!",0);
  }
  ImGui::SameLine();
  if(ImGui::Button("block line")){
   if(kirkware::logger::AddBlockRule(source,picked->text,true))KW_INFO(Config,"logger %s block exact: %s",kirkware::logger::Name(source),picked->text.c_str());
  }
  if(source==kirkware::logger::Source::Cvar){
   std::string name;
   for(const auto& field:fields){
    if(field.rfind("name: ",0)==0){name=field.substr(6);break;}
   }
   if(!name.empty()){
    ImGui::SameLine();
    if(ImGui::Button("query engine"))kirkware::logger::RequestCvarDetails(name.c_str());
   }
  }
 }
 ImGui::EndChild();
}
void Group(const GroupSpec& g,int index){
 auto* window=ImGui::GetCurrentWindow();const auto& st=ImGui::GetStyle();
 // Builders: width = W*0.5 - ItemSpacing.x*0.5 - WindowPadding.x (full width for theme/logger).
 const bool full=(g.tab==9||(g.tab==7&&g.subtab==0));
 float width=full?(window->Size.x-st.WindowPadding.x*2):((window->Size.x*0.5f-st.ItemSpacing.x*0.5f)-st.WindowPadding.x);
 // 0x2E2A90: the theme group loses 4px when the groups child scrolls (ContentSize.y > Size.y).
 if(g.tab==9&&window->Size.y<window->ContentSize.y)width-=4.0f;
 // Heights are the builders' constants; 0 in the data means a runtime expression:
 //  0x2AD460 antiaim: 220 + 36 per visible conditional row (value carried from the previous frame)
 //  0x2AF2E0 players esp: 470 at DPI 1 (458 below 1.0)
 //  others: ContentRegionRect.Max.y - DC.CursorPos.y (fill the remaining height)
 float height=g.height*kDpi;
 if(g.height<=0){
  if(!std::strcmp(g.builder,"0x2ad460")){
   const int dir=int(ConfigValue("rage_antiaim_direction")),yaw=int(ConfigValue("rage_antiaim_yaw_type"));
   height=(220.0f+(dir==2?36.0f:0.0f)+((yaw>=1&&yaw<=3)?36.0f:0.0f))*kDpi;
  } else if(!std::strcmp(g.builder,"0x2af2e0"))height=float(kDpi<1.0f?0x1ca:0x1d6)*kDpi;
  else height=window->ContentRegionRect.Max.y-window->DC.CursorPos.y;
 }
 const std::string key="group"+std::to_string(index);
 ImGui::PushID(index);
 // Logger builder uses the shared column origin; oracle4 shows its title and
 // rows on the same 4px grid as every other tab.
 BeginGroupBox(g.label,ImVec2(width,height),true);
 if(!std::strcmp(g.builder,"0x2c5f20"))LuaEditor();
 if(g.tab==9)ThemeControls();
 else if(g.tab==7&&g.subtab==0)ServerHistoryTable();
 else if(g.tab==7&&g.subtab>0){
  if(g.column==0)LoggerPanel(g.subtab);
  else for(size_t i=0;i<g.widgets.size();++i){g_next=i+1<g.widgets.size()?&g.widgets[i+1]:nullptr;Widget(g.widgets[i],key+"/"+std::to_string(i));}
 }
 else if(g.tab==6&&g.subtab==1){if(g.column==0)LuaSignalsPanel();}
 else if(g.tab==8){if(g.column==0)EmptyPlayerList();else PlayerDetailsPanel();}
 else for(size_t i=0;i<g.widgets.size();++i){g_next=i+1<g.widgets.size()?&g.widgets[i+1]:nullptr;Widget(g.widgets[i],key+"/"+std::to_string(i));}
 g_next=nullptr;
 EndGroupBox();
 ImGui::PopID();
}
float g_fade=0.0f;   // 0xB6C98C
}

bool IsKeyCaptureActive() noexcept {return std::any_of(state.begin(),state.end(),[](const auto& item){return item.second.capturing;});}

// menu_dpi_scaling (0x6FAA50 consumer): 0..10 -> 0.75x..1.25x. The original bakes the scaled
// pixel sizes into Fonts[0..4] and rebuilds the atlas when the value changes; do the same by
// appending a fresh font set to the atlas. Returns true when the caller must recreate the
// backend font texture (the DX9 path invalidates/creates device objects before NewFrame).
// Public bridge entry points. The implementations live with the cache they
// touch (internal linkage); these wrappers give config_persistence a symbol.
void AddServerHistory(const char* name,const char* address) noexcept { AddServerHistoryRecord(name,address); }
void SetConfigPublishing(bool enabled) noexcept {
    if(g_publish_config==enabled)return;
    g_publish_config=enabled;
    KW_INFO(Config,"config publishing %s",enabled?"enabled":"disabled");
}
void SeedManagerDefaults() noexcept { SeedManagerDefaultsImpl(); }
void PullConfigFromManager() noexcept { PullConfigFromManagerImpl(); }

// Debug/automation entry point used by the file-driven console bridge:
// "kw set <config_key> <value>" lands here. It writes the same typed value a
// real widget edit would publish, updates the flat renderer cache, and re-arms
// the LocalState caches so the menu shows the change on the next frame. Without
// the re-arm the checkbox would keep drawing its old state until reloaded.
bool DebugSetConfig(const char* key, float value) noexcept {
 if(!key||!key[0])return false;
 const WidgetSpec* found=nullptr;
 for(const auto& g:AllGroups()){for(const auto& w:g.widgets)if(w.config_key[0]&&!std::strcmp(w.config_key,key)){found=&w;break;}if(found)break;}
 if(!found)for(const auto& p:kPopups){for(const auto& w:p.widgets)if(w.config_key[0]&&!std::strcmp(w.config_key,key)){found=&w;break;}if(found)break;}
 g_config[key]=value;
 auto& mgr=kirkware::menu::GetConfigPersistence().Manager();
 const char* kind=found?found->kind:"";
 if(!std::strcmp(kind,"checkbox"))mgr.Set(key,value!=0.0f);
 else if(!std::strcmp(kind,"combo")||!std::strcmp(kind,"keybind"))mgr.Set(key,int(value));
 else if(!std::strcmp(kind,"multi")){
  std::vector<int> chosen;const unsigned mask=static_cast<unsigned>(int(value));
  for(int i=0;i<32;++i)if(mask&(1u<<i))chosen.push_back(i);
  mgr.Set(key,chosen);
 }
 else if(!std::strcmp(kind,"slider")){
  if(found->integer||found->storage_type=='i')mgr.Set(key,int(value));else mgr.Set(key,value);
 }
 else{
  if(mgr.Get<bool>(key))mgr.Set(key,value!=0.0f);
  else if(mgr.Get<int>(key))mgr.Set(key,int(value));
  else if(auto type=kirkware::menu::ResolveConfigSettingType(key)){
   using ST=kirkware::menu::SettingType;
   switch(*type){
    case ST::Bool:mgr.Set(key,value!=0.0f);break;
    case ST::Int:case ST::KeyBind:mgr.Set(key,int(value));break;
    case ST::Float:mgr.Set(key,value);break;
    case ST::String:mgr.Set(key,std::string());break;
    // A colour key keeps its stored type; the float path cannot express one.
    case ST::Color:break;
    default:mgr.Set(key,value);break;
   }
  }
  else mgr.Set(key,value);
 }
 for(auto& entry:state){
  LocalState& s=entry.second;
  s.checked_initialized=false;s.value_initialized=false;s.selected_initialized=false;
  s.key_initialized=false;s.color_initialized=false;
 }
 KW_INFO(Config,"debug set %s = %.3f (kind '%s')",key,value,kind);
 return true;
}

bool DebugSetConfigColor(const char* key, const std::array<float,4>& rgba) noexcept {
 if(!key||!key[0])return false;
 g_config[key]=rgba[0];
 auto& mgr=kirkware::menu::GetConfigPersistence().Manager();
 mgr.Set(key,rgba);
 for(auto& entry:state){
  LocalState& s=entry.second;
  s.checked_initialized=false;s.value_initialized=false;s.selected_initialized=false;
  s.key_initialized=false;s.color_initialized=false;
 }
 KW_INFO(Config,"debug set color %s = %.3f,%.3f,%.3f,%.3f",key,rgba[0],rgba[1],rgba[2],rgba[3]);
 return true;
}

// Console-bridge automation for the theme editor: the same LoadTheme/SaveTheme
// the editor calls, plus a readable slot so persistence can be proven live.
void ReloadTheme() noexcept { LoadTheme(); }
void SaveThemeNow() noexcept { SaveTheme(); }
int ThemeSlotCount() noexcept { return int(ThemeRows().size()); }
bool ThemeSlotColor(int index,float out[4]) noexcept {
 auto& rows=ThemeRows();
 if(index<0||index>=int(rows.size()))return false;
 const ImVec4& c=rows[index].color;
 out[0]=c.x;out[1]=c.y;out[2]=c.z;out[3]=c.w;
 return true;
}

bool UpdateDpiScale() noexcept {
 float index=ConfigValue("menu_dpi_scaling");
 if(!(index>=0.0f))index=5.0f;
 if(index>10.0f)index=10.0f;
 const float scale=0.75f+0.05f*index;
 if(std::fabs(scale-kDpi)<0.0001f)return false;
 kDpi=scale;
 KW_INFO(Menu,"dpi scale %.3f (index %.0f)",scale,index);
 body_font=nullptr;tab_font=nullptr;bold_font=nullptr;pixel_font=nullptr;esp_font=nullptr;wm_font=nullptr;
 InitializeRecoveredFonts();
 g_dpi_resize=true;
 return true;
}

// 0x292410: font atlas + style overrides. Fonts[0] tahoma 13 (+icons 12), [1] tahoma 14
// (+icons 10), [2] tahomabd 12, [3] embedded small font 10, [4] tahoma 14 (ESP).
void InitializeRecoveredFonts() noexcept {
 if(body_font)return;
 auto* atlas=ImGui::GetIO().Fonts;
 static const ImWchar text_ranges[]={0x20,0xff,0x400,0x52f,0x2de0,0x2dff,0xa640,0xa69f,0};
 static const ImWchar icon_ranges[]={0xe005,0xf8ff,0};
 ImFontConfig text;text.OversampleH=2;text.OversampleV=1;text.FontBuilderFlags=0x90;text.GlyphMaxAdvanceX=FLT_MAX;text.RasterizerMultiply=1.0f;
 ImFontConfig icon;icon.OversampleH=2;icon.OversampleV=1;icon.PixelSnapH=true;icon.MergeMode=true;icon.FontBuilderFlags=0;icon.FontDataOwnedByAtlas=false;
 const char* tahoma="C:\\Windows\\Fonts\\tahoma.ttf";const char* tahomabd="C:\\Windows\\Fonts\\tahomabd.ttf";
 body_font=atlas->AddFontFromFileTTF(tahoma,kDpi*13.0f,&text,text_ranges);
 if(body_font){icon.SizePixels=kDpi*12.0f;atlas->AddFontFromMemoryTTF(kRecoveredIconFont,sizeof(kRecoveredIconFont),kDpi*12.0f,&icon,icon_ranges);}
 tab_font=atlas->AddFontFromFileTTF(tahoma,kDpi*14.0f,&text,text_ranges);
 if(tab_font){icon.SizePixels=kDpi*10.0f;atlas->AddFontFromMemoryTTF(kRecoveredIconFont,sizeof(kRecoveredIconFont),kDpi*10.0f,&icon,icon_ranges);}
 bold_font=atlas->AddFontFromFileTTF(tahomabd,kDpi*12.0f,&text,text_ranges);
 wm_font=atlas->AddFontFromFileTTF(tahoma,kDpi*12.0f,&text,text_ranges);
 ImFontConfig small=text;small.FontDataOwnedByAtlas=false;
 pixel_font=atlas->AddFontFromMemoryTTF(kRecoveredSmallFont,sizeof(kRecoveredSmallFont),kDpi*10.0f,&small,text_ranges);
 esp_font=atlas->AddFontFromFileTTF(tahoma,14.0f,&text,text_ranges);
 atlas->FontBuilderIO=ImGuiFreeType::GetBuilderForFreeType();
 if(body_font)ImGui::GetIO().FontDefault=body_font;
 // Payload Begin eases every window's scroll ("<name>##scrolling_animation", speed 0.15).
 GImScrollAnimateHook=[](const char* name,float target){return Animate(std::string(name)+"##scrolling_animation",true,0.0f,target,0.15f);};
 // Payload ImGuiStyle constructor (0x1C5AF0) followed by the overrides at the end of 0x292410.
 ImGuiStyle& s=ImGui::GetStyle();
 s.Alpha=1.0f;s.DisabledAlpha=0.6f;s.WindowPadding=ImVec2(0,0);s.WindowRounding=5.0f;s.WindowBorderSize=1.0f;
 s.WindowMinSize=ImVec2(32,32);s.WindowTitleAlign=ImVec2(0,0.5f);s.WindowMenuButtonPosition=ImGuiDir_Left;
 s.ChildRounding=0.0f;s.ChildBorderSize=1.0f;s.PopupRounding=0.0f;s.PopupBorderSize=1.0f;
 s.FramePadding=ImVec2(4,3);s.FrameRounding=0.0f;s.FrameBorderSize=0.0f;s.ItemSpacing=ImVec2(8,4);
 s.ItemInnerSpacing=ImVec2(4,4);s.CellPadding=ImVec2(4,2);s.TouchExtraPadding=ImVec2(0,0);s.IndentSpacing=21.0f;
 s.ColumnsMinSpacing=6.0f;s.ScrollbarSize=7.0f;s.ScrollbarRounding=9.0f;s.GrabMinSize=3.0f;s.GrabRounding=0.0f;
 s.LogSliderDeadzone=4.0f;s.TabRounding=4.0f;s.TabBorderSize=0.0f;s.TabMinWidthForCloseButton=0.0f;
 s.WindowRounding=kDpi*5.0f;s.ChildRounding=kDpi*5.0f;s.ItemSpacing=ImVec2(kDpi*8.0f,kDpi*4.0f);
 s.FrameRounding=kDpi*3.0f;s.FramePadding=ImVec2(kDpi*4.0f,kDpi*3.0f);s.ScrollbarSize=kDpi*7.0f;s.ScrollbarRounding=kDpi*9.0f;
 for(const auto& entry:kRecoveredPalette)s.Colors[entry.slot]=entry.color;
}

// ---------------------------------------------------------------------------------------------
// ##watermark surface (0x296E50..0x297E59, ImGui flags 0x12f = NoTitleBar | NoResize |
// NoMove | NoScrollbar | NoCollapse | NoSavedSettings).
//
// The surface itself is an application overlay, not part of the menu window: the recovered
// surface mapping lists it next to ##Backbuffer, keybind list and spectator list, each with its
// own Begin/End pair. Its visibility key is `menu_watermark` (recovered default 1) and its gear
// popup is popup_002ed380, whose single widget 002ed380_0036 is the `menu_watermark_extras`
// multi-select over exactly {fps, tps, ping, time}.
//
// That multi-select has no native schema (config-coverage marks it
// typed_binding_without_native_schema) and therefore no recovered default, so its first-run
// state is seeded here to fps + tps. Everything after that comes from the widget state the gear
// popup writes, so ticking a box in the popup changes the overlay on the next frame.
struct WatermarkExtrasRef {
 const WidgetSpec* widget = nullptr;
 std::string key;
};

WatermarkExtrasRef FindWatermarkExtras(){
 WatermarkExtrasRef ref;
 for(size_t gi=0;gi<kGroups.size();++gi){
  for(size_t wi=0;wi<kGroups[gi].widgets.size();++wi){
   const WidgetSpec& w=kGroups[gi].widgets[wi];
   if(std::strcmp(w.config_key,"menu_watermark"))continue;
   const PopupSpec* popup=FindPopup(w.gear_popup);
   if(!popup||popup->widgets.empty())return ref;
   ref.widget=&popup->widgets[0];
   ref.key="group"+std::to_string(gi)+"/"+std::to_string(wi)+"/gear/0";
   return ref;
  }
 }
 return ref;
}

// Seed the extras selection before the gear popup has ever been drawn, so the overlay and the
// popup checkboxes never disagree about what is enabled. Nothing is pre-selected: the reference
// overlay shows only the wordmark and the user name, and the readouts are an opt-in extra.
void SeedWatermarkExtras(const WatermarkExtrasRef& ref){
 if(!ref.widget)return;
 LocalState& s=state[ref.key];
 s.selections.resize(ref.widget->options.size(),false);
 auto stored=kirkware::menu::GetConfigPersistence().Manager()
   .Get<std::vector<int>>("menu_watermark_extras");
 auto apply=[&](const std::vector<int>& list){
  std::vector<bool> want(ref.widget->options.size(),false);
  for(int index:list)if(index>=0&&index<int(want.size()))want[index]=true;
  return want;
 };
 if(!s.selected_initialized){
  if(stored&&!stored->empty()){
   // A saved list (config load or kw set menu_watermark_extras mask)
   // wins over the first-run seed so the overlay and the popup agree.
   s.selections=apply(*stored);
  }else{
   // Nothing is pre-selected: every oracle capture shows only the wordmark
   // and the session user name; the readouts are an opt-in extra.
   for(size_t i=0;i<ref.widget->options.size();++i)s.selections[i]=false;
  }
  s.selected_initialized=true;
 }else if(stored){
  // Keep external writes (config load, kw set) in sync with what is drawn.
  auto want=apply(*stored);
  if(want!=s.selections)s.selections=want;
 }
}

const char* WatermarkExtraValue(const char* option,char* out,size_t out_size){
 if(!std::strcmp(option,"fps")){std::snprintf(out,out_size,"%.0f fps",ImGui::GetIO().Framerate);return out;}
 if(!std::strcmp(option,"tps")){
  if(g_watermark_tick_interval>0.0001f&&g_watermark_tick_interval<1.0f){
   std::snprintf(out,out_size,"%.0f tps",1.0f/g_watermark_tick_interval);return out;
  }
  return nullptr;
 }
 if(!std::strcmp(option,"time")){
  SYSTEMTIME st{};GetLocalTime(&st);
  std::snprintf(out,out_size,"%02u:%02u:%02u",unsigned(st.wHour),unsigned(st.wMinute),unsigned(st.wSecond));
  return out;
 }
 if(!std::strcmp(option,"ping")){
  // The engine does not expose ping on IVEngineClient, but the payload reads
  // CPlayerResource::m_iPing: the resource entity is found by RTTI and its slot
  // is calibrated against the local health, so this is the same number the
  // scoreboard shows. Unknown stays hidden rather than printing a fake zero.
  auto& feed=kirkware::menu::GetPlayerFeed();
  for(int i=0;i<feed.count;++i){
   const auto& row=feed.rows[i];
   if(row.index!=feed.local_index||!row.have_ping)continue;
   std::snprintf(out,out_size,"%d ms",row.ping);return out;
  }
  return nullptr;
 }
 return nullptr;
}

// Geometry measured off the 1920x1080 capture (001-legit-initial.png), not invented: the plate is
// 22px tall with a 10px inset from the top and right edges, filled with WindowBg at 0.92 and edged
// with one hairline Border, `kirkware` 6px in from the left, a 12px TextDisabled divider 29px in
// from the right edge and the user name right-aligned 6px in. That leaves the wide empty middle
// every capture shows. The fps/tps/ping/time readouts are the recovered gear multi-select, off
// unless ticked, and they grow the plate rather than being squeezed into it.
void DrawWatermark(){
  if(!g_standalone_overlays)return;
  // Fade is its own animation: the overlay is independent of the menu's open state.
  const bool enabled=ConfigValue("menu_watermark")!=0.0f;
 const float alpha=Animate("##watermark_fade",enabled,0.0f,1.0f,kAnimSpeed);
 auto& io=ImGui::GetIO();
 if(alpha<=0.01f||io.DisplaySize.x<=0.0f||io.DisplaySize.y<=0.0f)return;

 const WatermarkExtrasRef ref=FindWatermarkExtras();
 SeedWatermarkExtras(ref);

 std::string values;
 if(ref.widget){
  const LocalState& s=state[ref.key];
  for(size_t i=0;i<ref.widget->options.size()&&i<s.selections.size();++i){
   if(!s.selections[i])continue;
   char value[48];
   if(!WatermarkExtraValue(ref.widget->options[i],value,sizeof(value)))continue;
   if(!values.empty())values+="  ";
   values+=value;
  }
 }

 // The reference wordmark is Tahoma regular 12: 39px of ink and a 9px cap, not the bold 12
 // face that renders 47px. The user name and the divider use the same face, which is why the
 // reference "zzz" is 14px wide and the separator is a 1px white text glyph.
 ImFont* nf=wm_font?wm_font:(body_font?body_font:ImGui::GetFont());
 if(!nf)return;
 // The user name and separator are the 13px body face: the reference z's are 14px of ink,
 // the 12px wordmark face renders 11px, and the body face lands on the measured 1887..1900.
 ImFont* uf=body_font?body_font:nf;
 const char* name="kirkware";
 const char* user=SessionUsername();
 const float fs=nf->FontSize,ufs=uf->FontSize;
 const ImVec2 user_sz=uf->CalcTextSizeA(ufs,FLT_MAX,0,user);
 const ImVec2 val_sz=values.empty()?ImVec2(0,0):uf->CalcTextSizeA(ufs,FLT_MAX,0,values.c_str());
 const float pad_left=kDpi*7.0f;
 const float pad_right=kDpi*8.0f;
 const float divider_from_right=kDpi*29.0f;
 // 25px is the measured plate height. WindowMinSize (default 32) would otherwise clamp the
 // window taller than the plate and leave a dead strip under the text.
 const float height=kDpi*25.0f;
 // The original sizes the plate from the unpatched brand string plus the user name, then draws
 // the .text-patched "kirkware" inside it. That mismatch is the wide empty middle in every
 // capture, so the width has to be derived from the layout string, not from the drawn glyphs.
 const std::string layout_text=std::string("secretservice.club")+user+values;
 const float layout_w=nf->CalcTextSizeA(fs,FLT_MAX,0,layout_text.c_str()).x;
 const ImVec2 size(std::max(kDpi*127.0f,kDpi*15.0f+layout_w),height);
 KW_EVERY_MS("overlay.watermark", 5000, Render, Debug,
             "watermark values='%s' width=%.0f fps=%.0f tps=%.0f",
             values.c_str(), size.x, ImGui::GetIO().Framerate,
             g_watermark_tick_interval > 0.0001f ? 1.0f / g_watermark_tick_interval : 0.0f);

 ImGui::PushStyleVar(ImGuiStyleVar_Alpha,alpha);
 ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding,ImVec2(0,0));
 ImGui::PushStyleVar(ImGuiStyleVar_WindowMinSize,ImVec2(1.0f,1.0f));
 // Top-right corner, 10px inset on both edges (measured), at every viewport size.
 ImGui::SetNextWindowPos(ImVec2(io.DisplaySize.x-size.x-kDpi*10.0f,kDpi*10.0f),ImGuiCond_Always);
 ImGui::SetNextWindowSize(size,ImGuiCond_Always);
 ImGui::Begin("##watermark",nullptr,0x12f);
 {
  auto* window=ImGui::GetCurrentWindow();
  auto* d=window->DrawList;
  const ImVec2 a=window->Pos,b(window->Pos.x+size.x,window->Pos.y+size.y);
  const float rounding=ImGui::GetStyle().WindowRounding;
  d->AddRectFilled(a,b,PCol(P_WindowBg,0.92f),rounding);
  StrokeFrame(d,a,b,PCol(P_Border,0.75f),rounding);
  const float mid_y=a.y+size.y*0.5f;
  const float text_y=mid_y-fs*0.5f;
  const float user_y=mid_y-ufs*0.5f;
  d->AddText(nf,fs,ImVec2(a.x+pad_left,text_y),PCol(P_Text),name);
  d->AddText(uf,ufs,ImVec2(b.x-pad_right-user_sz.x,user_y),PCol(P_Text),user);
  // The separator is a text "|" at the measured 29px-from-right anchor, white like the name.
  const float div_x=b.x-divider_from_right;
  const ImVec2 pipe_sz=uf->CalcTextSizeA(ufs,FLT_MAX,0,"|");
  // +1: the "|" glyph's ink sits one pixel left of its advance centre in this face.
  d->AddText(uf,ufs,ImVec2(div_x-pipe_sz.x*0.5f+1.0f,user_y),PCol(P_Text),"|");
  if(val_sz.x>0.0f)
   d->AddText(uf,ufs,ImVec2(div_x-kDpi*7.0f-val_sz.x,user_y),PCol(P_TextDisabled),values.c_str());
  // Reserve the layout box so the window keeps the size just set instead of collapsing.
  ImGui::Dummy(size);
 }
 ImGui::End();
 ImGui::PopStyleVar(3);
}

// ---------------------------------------------------------------------------------------------
// Runtime verification splash (0x302CD0..0x304462, screen A4 of the recovered UI spec).
//
// Every position below is taken from the decompiled draw path rather than estimated, which is
// why the old approximation (centred 340px strip, wordmark 60px above it, left-aligned lines
// stepping down a fixed 22px) never matched the captures:
//
//   backdrop   the captured game frame, blurred, drawn at the backdrop fade -- the reference
//              splash is a dimmed blur of the game, not a flat fill
//   wash       black at 0.75 * the content fade over that backdrop
//   wordmark   "kirkware", horizontally centred using the width of "secretservice.club" and
//              lifted 10 * fade above the vertical centre. The original measures the pre-rebrand
//              string and draws the patched one, which is exactly why the wordmark sits left of
//              dead centre in every capture; reproducing the patch keeps that offset
//   strip      DisplaySize.x / 5 wide and 6px tall, centred on the vertical centre and lifted
//              the same 10 * fade: FrameBg track, 1px Border, Scheme fill whose width is the
//              eased fraction of latched lines (1/3 after the first line, 3/3 after the last)
//   lines      "%d. %s", each horizontally centred and drawn at
//              y = centre + 35 + (font_size + 2) * i * appear_i, so a line slides down into
//              place as it latches; everything except the newest line settles at half alpha,
//              which is what makes "2. welcome back" the bright one
//
// Fades step with (target - value) * min(io.DeltaTime, 0.02) * 21, the payload's own closure.
bool g_intro_done=false;
float g_intro_elapsed=0.0f;
float g_intro_backdrop_fade=0.0f;
float g_intro_content_fade=0.0f;
float g_intro_fill=0.0f;
float g_intro_appear[3]={0.0f,0.0f,0.0f};
float g_intro_bright[3]={0.0f,0.0f,0.0f};
constexpr int kIntroLines=3;
constexpr float kIntroSeconds=3.2f;
constexpr float kIntroLatch[kIntroLines]={0.30f,1.05f,1.80f};
constexpr float kIntroCloseAt=2.40f; // last line has been up 0.6s: fade the whole splash out

void SetIntroBackdrop(ImTextureID texture) noexcept { g_intro_backdrop=texture; }
bool IsIntroActive() noexcept { return g_intro_playback&&!g_intro_done; }

// Returns true while the splash owns the frame (the menu is held back until it finishes).
bool DrawIntro(){
 if(!g_intro_playback||g_intro_done)return false;
 auto& io=ImGui::GetIO();
 if(io.DisplaySize.x<=0.0f||io.DisplaySize.y<=0.0f)return false;

 const float dt=std::isfinite(io.DeltaTime)&&io.DeltaTime>0.0f?io.DeltaTime:0.0f;
 g_intro_elapsed+=dt;
 const float step=std::min(dt,0.02f)*21.0f;
 auto approach=[&](float& v,float target){v+=(target-v)*step;};

 const bool closing=g_intro_elapsed>=kIntroCloseAt;
 int latched=0;
 for(int i=0;i<kIntroLines;++i)if(g_intro_elapsed>=kIntroLatch[i])++latched;
 approach(g_intro_backdrop_fade,closing?0.0f:1.0f);
 approach(g_intro_content_fade,(closing||g_intro_elapsed<0.30f)?0.0f:1.0f);
 approach(g_intro_fill,float(latched)/float(kIntroLines));
 for(int i=0;i<kIntroLines;++i){
  const bool on=g_intro_elapsed>=kIntroLatch[i];
  approach(g_intro_appear[i],on?1.0f:0.0f);
  approach(g_intro_bright[i],on?(i==latched-1?1.0f:0.5f):0.5f);
 }
 if((closing&&g_intro_content_fade<=0.01f&&g_intro_backdrop_fade<=0.01f)||
    g_intro_elapsed>=kIntroSeconds){
  g_intro_done=true;
  return false;
 }
 const float content=std::min(1.0f,std::max(0.0f,g_intro_content_fade));

 ImDrawList* d=ImGui::GetForegroundDrawList();
 const ImVec2 screen=io.DisplaySize;
 const float cx=screen.x*0.5f,cy=screen.y*0.5f;

 // Blurred game frame, then the reference's 75% black wash on top of it.
 if(g_intro_backdrop&&g_intro_backdrop_fade>0.001f)
  d->AddImage(g_intro_backdrop,ImVec2(0,0),screen,ImVec2(0,0),ImVec2(1,1),
              IM_COL32(255,255,255,int(255.0f*std::min(1.0f,g_intro_backdrop_fade))));
 d->AddRectFilled(ImVec2(0,0),screen,IM_COL32(0,0,0,int(255.0f*0.75f*content)));

 ImFont* f=body_font?body_font:ImGui::GetFont();
 if(!f)return true;
 const float fs=f->FontSize;

 // Wordmark: positioned by "secretservice.club", drawn as the patched "kirkware".
 const ImVec2 brand=f->CalcTextSizeA(fs,FLT_MAX,0,"secretservice.club");
 const float brand_y=cy-brand.y*0.5f-content*kDpi*10.0f;
 d->AddText(f,fs,ImVec2(cx-std::ceil(brand.x)*0.5f,brand_y),WithAlpha(PColor(P_Text),content),
            "kirkware");

 // Progress strip: a fifth of the viewport, 6px tall, lifted with the fade.
 const float bar_w=screen.x/5.0f,bar_h=kDpi*6.0f;
 const float bar_x=cx-bar_w*0.5f,bar_y=cy-bar_h*0.5f+content*kDpi*10.0f;
 const float rounding=ImGui::GetStyle().WindowRounding;
 const ImVec2 bar_a(bar_x,bar_y),bar_b(bar_x+bar_w,bar_y+bar_h);
 d->AddRectFilled(bar_a,bar_b,WithAlpha(PColor(P_FrameBg),content),rounding);
 const float fill_w=bar_w*std::min(1.0f,std::max(0.0f,g_intro_fill));
 if(fill_w>0.5f)
  d->AddRectFilled(bar_a,ImVec2(bar_x+fill_w,bar_y+bar_h),
                   WithAlpha(PColor(P_Scheme),content),rounding);
 StrokeFrame(d,bar_a,bar_b,WithAlpha(PColor(P_Border),content),rounding);

 static const std::string welcome=std::string("welcome back, ")+SessionUsername();
 const char* const kLines[kIntroLines]={
  "verifying session..","verified!",welcome.c_str(),
 };
 for(int i=0;i<kIntroLines;++i){
  // The appear fade gates the colour as well as the offset, so a line that has not latched is
  // not drawn sitting on top of line 0 at the un-offset position.
  const float alpha=content*g_intro_appear[i]*g_intro_bright[i];
  if(alpha<=0.01f)continue;
  char text[96];
  std::snprintf(text,sizeof(text),"%d. %s",i,kLines[i]);
  const ImVec2 sz=f->CalcTextSizeA(fs,FLT_MAX,0,text);
  const float y=cy+kDpi*35.0f+(fs+2.0f)*float(i)*g_intro_appear[i];
  d->AddText(f,fs,ImVec2(cx-std::ceil(sz.x)*0.5f,y),WithAlpha(PColor(P_Text),alpha),text);
 }
 return true;
}

// ---------------------------------------------------------------------------------------------
// Standalone surfaces. The misc "menu" group toggles four independent draw paths in the
// payload: menu effects (0x30D600 particle call site), keybind list (0x29A230), exploits
// indicator (0x29D870) and spectator list (0x29F5D0). They are separate ImGui windows, not
// children of "secretservice": positions live in menu_*_x/y and are written back on drag.
struct FxParticle{float x,y,z,phase;};
std::vector<FxParticle> g_fx;
int g_fx_mode=-1;
float g_fx_time=0.0f;
float g_hotkeys_alpha=0.0f,g_spectators_alpha=0.0f,g_exploits_alpha=0.0f;
float g_hotkeys_w=0.0f,g_hotkeys_h=0.0f,g_spectators_h=0.0f,g_exploits_h=0.0f;

float OverlayFade(float& value,bool enabled,float dt){
 const float step=(std::isfinite(dt)&&dt>0.0f?std::min(dt,0.05f):0.0f)*10.0f;
 value=enabled?std::min(1.0f,value+step):std::max(0.0f,value-step);
 return value;
}
void SeedEffects(int mode){
 g_fx.clear();
 const ImVec2 ds=ImGui::GetIO().DisplaySize;
 const int count=mode==2?420:(mode==1?350:260);
 unsigned s=0x9E3779B9u*(unsigned(mode)+1u);
 auto rnd=[&]{s=s*1664525u+1013904223u;return float(s>>8)/16777216.0f;};
 for(int i=0;i<count;++i)g_fx.push_back(FxParticle{rnd()*ds.x,rnd()*ds.y,rnd(),rnd()*6.2831853f});
}
// menu_effects: 0 off, 1 snow, 2 rain, 3 ash (misc "menu" group combo). The original draws the
// particles over the finished menu surface, so they also fall across the panel itself.
void DrawEffects(float alpha){
 int mode=int(ConfigValue("menu_effects")+0.5f);
 if(mode<0||mode>3)mode=0;
 if(mode!=g_fx_mode){g_fx_mode=mode;SeedEffects(mode);KW_INFO(Menu,"effects mode=%d",mode);}
 if(mode==0||alpha<=0.01f)return;
 auto& io=ImGui::GetIO();
 const float dt=(std::isfinite(io.DeltaTime)&&io.DeltaTime>0.0f)?std::min(io.DeltaTime,0.05f):0.0f;
 g_fx_time+=dt;
 const ImVec2 ds=io.DisplaySize;
 if(ds.x<=0.0f||ds.y<=0.0f)return;
 auto* d=ImGui::GetForegroundDrawList();
 const float wrap_w=ds.x+24.0f;
 for(auto& p:g_fx){
  if(mode==1){
   const float fall=16.0f+54.0f*p.z;
   p.y+=fall*dt;
   p.x+=(std::sin(g_fx_time*(0.5f+0.8f*p.z)+p.phase)*10.0f+6.0f*(0.2f+p.z))*dt;
   if(p.y>ds.y+6.0f){p.y=-6.0f;p.x=std::fmod(p.x+ds.x*0.37f+wrap_w,wrap_w)-12.0f;}
   if(p.x<-12.0f)p.x+=wrap_w;else if(p.x>ds.x+12.0f)p.x-=wrap_w;
   const float r=0.7f+2.4f*p.z;
   const int a=int((45.0f+205.0f*p.z)*alpha);
   if(a<=2)continue;
   if(p.z>0.72f)d->AddCircleFilled(ImVec2(p.x,p.y),r*2.1f,IM_COL32(255,255,255,int(float(a)*0.16f)),10);
   d->AddCircleFilled(ImVec2(p.x,p.y),r*1.25f,IM_COL32(255,255,255,int(float(a)*0.38f)),10);
   d->AddCircleFilled(ImVec2(p.x,p.y),r,IM_COL32(255,255,255,a),8);
  }
  else if(mode==2){
   const float fall=520.0f+680.0f*p.z;
   p.y+=fall*dt;
   p.x-=fall*0.16f*dt;
   if(p.y>ds.y+18.0f){p.y=-18.0f;p.x=std::fmod(p.x+ds.x*0.71f+wrap_w,wrap_w)-12.0f;}
   if(p.x<-12.0f)p.x+=wrap_w;
   const int a=int((30.0f+120.0f*p.z)*alpha);
   if(a<=2)continue;
   const float len=9.0f+22.0f*p.z;
   d->AddLine(ImVec2(p.x,p.y),ImVec2(p.x+len*0.16f,p.y+len),IM_COL32(205,220,235,a),p.z>0.65f?1.4f:1.0f);
  }
  else{
   const float fall=8.0f+26.0f*p.z;
   p.y+=fall*dt;
   p.x+=std::sin(g_fx_time*(0.4f+0.6f*p.z)+p.phase)*16.0f*dt;
   if(p.y>ds.y+6.0f){p.y=-6.0f;p.x=std::fmod(p.x+ds.x*0.53f+wrap_w,wrap_w)-12.0f;}
   if(p.x<-12.0f)p.x+=wrap_w;else if(p.x>ds.x+12.0f)p.x-=wrap_w;
   const float tw=0.55f+0.45f*std::sin(g_fx_time*1.7f+p.phase*3.0f);
   const int a=int((28.0f+110.0f*p.z)*tw*alpha);
   if(a<=2)continue;
   const float r=0.6f+1.6f*p.z;
   d->AddCircleFilled(ImVec2(p.x,p.y),r,IM_COL32(210,198,188,a),7);
  }
 }
}

// Overlay header, shared by the three chips (0x29A230 / 0x29D870 / 0x29F5D0):
// 16/16/16 fill with rounded top corners, a 1px accent rule at x+2 inset 2px, an
// 18px gradient strip (10% accent over the fill, fading to the fill), a 12px accent
// icon at x+10, a 13px title at x+33, and the 1px white-7% line over the fill.
void OverlayHeader(ImDrawList* d,ImVec2 pos,float w,const char* title,const char* icon){
 const float h=kDpi*34.0f;
 const float rounding=ImGui::GetStyle().WindowRounding;
 const ImU32 accent=PCol(P_Scheme);
 const ImVec4 fill=ImColor(PCol(P_ChildBg));
 const ImVec4 sc=ImColor(accent);
 auto over=[&](float a){return ImGui::ColorConvertFloat4ToU32(ImVec4(
  fill.x*(1.0f-a)+sc.x*a,fill.y*(1.0f-a)+sc.y*a,fill.z*(1.0f-a)+sc.z*a,1.0f));};
 d->AddRectFilled(pos,ImVec2(pos.x+w,pos.y+h),PCol(P_ChildBg),rounding,ImDrawFlags_RoundCornersTop);
 const ImU32 grad=over(0.10f);
 d->AddRectFilledMultiColor(ImVec2(pos.x+kDpi*3.0f,pos.y+kDpi*2.0f),
                            ImVec2(pos.x+kDpi*20.0f,pos.y+h-kDpi*2.0f),
                            grad,PCol(P_ChildBg),PCol(P_ChildBg),grad);
 d->AddRectFilled(ImVec2(pos.x+kDpi*2.0f,pos.y+kDpi*2.0f),
                  ImVec2(pos.x+kDpi*3.0f,pos.y+h-kDpi*2.0f),accent);
 // Separator is the border white at 7% over the header fill: 16 -> 32.
 d->AddRectFilled(ImVec2(pos.x,pos.y+h-kDpi),ImVec2(pos.x+w,pos.y+h),
                  ImGui::ColorConvertFloat4ToU32(ImVec4(1.0f,1.0f,1.0f,0.07f)));
 ImFont* f=body_font?body_font:ImGui::GetFont();
 if(!f)return;
 // Vertical centre from the capital-heading measurement: descenders must not shift it.
 const ImVec2 ts=f->CalcTextSizeA(f->FontSize,FLT_MAX,0.0f,title[0]>='a'&&title[0]<='z'?"Exploits":title);
 const float ty=pos.y+(kDpi*34.0f-ts.y)*0.5f;
 d->AddText(f,f->FontSize,ImVec2(pos.x+kDpi*10.0f,ty),accent,icon);
 d->AddText(f,f->FontSize,ImVec2(pos.x+kDpi*33.0f,ty),PCol(P_Text),title);
}
// Overlay drags used to write only the flat renderer cache, so the six
// position keys never reached a config file. Mirror them into the manager;
// the native schema types them as floats, so save/load carries them.
void PersistOverlayPosition(const char* key,float value){
 g_config[key]=value;
 auto& mgr=kirkware::menu::GetConfigPersistence().Manager();
 auto current=mgr.Get<float>(key);
 if(!current||*current!=value)mgr.Set(key,value);
}
bool BeginOverlayWindow(const char* id,const char* title,const char* icon,const char* xkey,const char* ykey,ImVec2 size,float alpha){
 const float x=ConfigValue(xkey),y=ConfigValue(ykey);
 ImGui::SetNextWindowPos(ImVec2(x,y),ImGuiCond_Once);
 // The original feeds the animated float straight into Begin and its window size
 // is integral, so 99.999 / 55.999 / 135.999 render as 99 / 55 / 135. This
 // ImGui leaves NextWindowSize as a float, so truncate here to match.
 ImGui::SetNextWindowSize(ImVec2(std::floor(size.x),std::floor(size.y)),ImGuiCond_Always);
 ImGui::PushStyleVar(ImGuiStyleVar_Alpha,alpha);
 ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding,ImVec2(0,0));
 ImGui::PushStyleVar(ImGuiStyleVar_WindowMinSize,ImVec2(1,1));
 const bool visible=ImGui::Begin(id,nullptr,0x12b);
 auto* w=ImGui::GetCurrentWindow();
 if(w->Pos.x!=x||w->Pos.y!=y){PersistOverlayPosition(xkey,w->Pos.x);PersistOverlayPosition(ykey,w->Pos.y);}
 OverlayHeader(w->DrawList,w->Pos,w->Size.x,title,icon);
 ImGui::SetCursorPos(ImVec2(0.0f,kDpi*34.0f));
 ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding,ImVec2(kDpi*11.0f,kDpi*8.0f));
 // Body fill is WindowBg (24/23/24 rendered); the header uses ChildBg (16).
 // The override lives only for the child's own fill so row/track colours drawn
 // inside the body still read the real ChildBg slot.
 ImGui::PushStyleColor(ImGuiCol_ChildBg,PCol(P_WindowBg));
 ImGui::BeginChild("##body",ImVec2(0,0),false,ImGuiWindowFlags_AlwaysUseWindowPadding|ImGuiWindowFlags_NoScrollbar);
 ImGui::PopStyleColor();
 ImGui::PopStyleVar();
 return visible;
}
void EndOverlayWindow(){
 ImGui::EndChild();
 ImGui::End();
 ImGui::PopStyleVar(3);
}

void DrawKeybindList(){
 if(!g_standalone_overlays)return;
 ImFont* f=body_font?body_font:ImGui::GetFont();if(!f)return;
 // Row set comes from Core, which samples the same 0x29A230 gate as gameplay:
 // feature checkbox on + key bound + bind active by style. The style word is the
 // right column; the key name is never drawn (0x299E80 only carries it inwards).
 const auto& telemetry=GetOverlayTelemetry();
 const int row_count=std::max(0,std::min<int>(telemetry.hotkey_count,int(telemetry.hotkeys.size())));
 const float alpha=OverlayFade(g_hotkeys_alpha,
                               ConfigValue("menu_hotkeys")!=0.0f,
                               ImGui::GetIO().DeltaTime);
 if(alpha<=0.0f)return;
 // 0x29D610: per row ceil(label) + ceil(style) is the measured width; the window
 // is 60*scale over that, floored at 100*scale. Tahoma 13 measures legit 20 +
 // hold 20 = 40, so the floor is the target in every oracle capture.
 float max_w=0.0f;
 for(int i=0;i<row_count;++i){
  const float lw=f->CalcTextSizeA(f->FontSize,FLT_MAX,0.0f,telemetry.hotkeys[i].label).x;
  const float sw=f->CalcTextSizeA(f->FontSize,FLT_MAX,0.0f,telemetry.hotkeys[i].style).x;
  max_w=std::max(max_w,std::ceil(lw)+std::ceil(sw));
 }
 const float target_w=std::max(kDpi*100.0f,max_w+kDpi*60.0f);
 // 0x29D330: 56*scale base, text height per entry (ceil of the measured 12.0
 // text height: 0x29D330 adds int(h + 0.99999)), and 8*scale between entries.
 // The base already pads the first row.
 const float text_h=kDpi*13.0f;
 const float target_h=kDpi*56.0f+float(row_count)*text_h+(row_count>1?float(row_count-1)*kDpi*8.0f:0.0f);
 const float dt=ImGui::GetIO().DeltaTime;
 const float step=(std::isfinite(dt)?std::min(dt,0.02f):0.0f)*21.0f;
 // The original chases the target every frame and the asymptote lands a hair
 // under it; SetWindowSize's trunc then takes the animated pair to target-1
 // (100 -> 99 wide, 56 -> 55 tall, 69 -> 68 with one keybind row). Hold the
 // value just below the target so the rendered size is deterministic.
 auto ease=[&](float& v,float target){
  v+=(target-v)*step;
  if(target-v<0.01f)v=target-0.001f;
 };
 if(g_hotkeys_w<=0.0f)g_hotkeys_w=1.0f;
 if(g_hotkeys_h<=0.0f)g_hotkeys_h=1.0f;
 ease(g_hotkeys_w,target_w);
 ease(g_hotkeys_h,target_h);
 const bool visible=BeginOverlayWindow("keybind list##kw","hotkeys","\xef\x84\x9c","menu_hotkeys_x","menu_hotkeys_y",ImVec2(g_hotkeys_w,g_hotkeys_h),alpha);
 if(visible){
  auto* w=ImGui::GetCurrentWindow();
  auto* d=w->DrawList;
  const ImVec2 base=ImGui::GetCursorScreenPos();
  // Style cell: the rendered oracle row ends its style advance 11*scale inside
  // the right edge (holdx ink 268..286 in a chip whose border column is 298).
  // 0x298C00 rounds the pen up to a whole pixel: int(right - w + 0.99999).
  const float right=w->Pos.x+w->Size.x-kDpi*11.0f;
  float y=base.y;
  for(int i=0;i<row_count;++i){
   d->AddText(f,f->FontSize,ImVec2(base.x,y),PCol(P_Text),telemetry.hotkeys[i].label);
   const ImVec2 ts=f->CalcTextSizeA(f->FontSize,FLT_MAX,0.0f,telemetry.hotkeys[i].style);
   d->AddText(f,f->FontSize,ImVec2(std::ceil(right-ts.x),y),PCol(P_TextDisabled),telemetry.hotkeys[i].style);
   y+=text_h+kDpi*8.0f;
  }
 }
 EndOverlayWindow();
 KW_EVERY_MS("overlay.keybinds", 5000, Render, Debug, "keybind rows=%d", row_count);
}

// 0x29F5D0: spectator list. Rows are players whose resolved observer target is
// the local entity (published by Core from the same snapshot the ESP uses).
void DrawSpectatorList(){
 if(!g_standalone_overlays)return;
 const auto& telemetry=GetOverlayTelemetry();
 overlay::SpectatorInput inputs[16]{};
 int input_count=0;
 for(int i=0;i<telemetry.spectator_count&&i<int(std::size(inputs));++i){
  inputs[input_count].index=telemetry.spectators[i].index;
  inputs[input_count].observer_target=telemetry.local_index;
  inputs[input_count].observer_mode=telemetry.spectators[i].mode;
  inputs[input_count].name=telemetry.spectators[i].name;
  inputs[input_count].alive=telemetry.spectators[i].alive;
  ++input_count;
 }
 overlay::SpectatorRow rows[16]{};
 const int row_count=overlay::BuildSpectatorRows(inputs,input_count,telemetry.local_index,rows,int(std::size(rows)));
 const float alpha=OverlayFade(g_spectators_alpha,
                               ConfigValue("menu_spectators")!=0.0f,
                               ImGui::GetIO().DeltaTime);
 if(alpha<=0.0f)return;
 ImFont* f=body_font?body_font:ImGui::GetFont();
 // Same height rule as hotkeys: 56*scale base, 13 per row, 8 between rows.
 const float text_h=kDpi*13.0f;
 const float target_h=kDpi*56.0f+float(row_count)*text_h+(row_count>1?float(row_count-1)*kDpi*8.0f:0.0f);
 const float dt=ImGui::GetIO().DeltaTime;
 const float step=(std::isfinite(dt)?std::min(dt,0.02f):0.0f)*21.0f;
 auto ease=[&](float& v,float target){
  v+=(target-v)*step;
  if(target-v<0.01f)v=target-0.001f;
 };
 if(g_spectators_h<=0.0f)g_spectators_h=1.0f;
 ease(g_spectators_h,target_h);
 const bool visible=BeginOverlayWindow("spectator list##kw","spectators","\xef\x8a\xa8","menu_spectators_x","menu_spectators_y",ImVec2(kDpi*165.0f,g_spectators_h),alpha);
 if(visible&&f){
  auto* d=ImGui::GetCurrentWindow()->DrawList;
  const ImVec2 base=ImGui::GetCursorScreenPos();
  float y=base.y;
  // Row builder output is outside the decompiled set; the draw is left-aligned
  // 13px body face at the row pitch the header math assumes.
  for(int i=0;i<row_count;++i){
   const char* name=rows[i].name[0]?rows[i].name:"player";
   const char* mode=rows[i].mode;
   if(mode&&mode[0]){
    char line[96];
    std::snprintf(line,sizeof(line),"%s \xe2\x80\x94 view: %s",name,mode);
    d->AddText(f,f->FontSize,ImVec2(base.x,y),PCol(P_Text),line);
   }else{
    d->AddText(f,f->FontSize,ImVec2(base.x,y),PCol(P_Text),name);
   }
   y+=text_h+kDpi*8.0f;
  }
 }
 EndOverlayWindow();
 KW_EVERY_MS("overlay.spectators", 5000, Render, Debug, "spectator rows=%d", row_count);
}

// 0x29D870: exploits indicator. The menu_exploits_lists multi-select (bits 0..2)
// chooses the entries; height is 56*scale + 33 per bar row + 14 for the desync line
// (0x29F2A0). Bars are drawn under their labels with a 21*scale offset and 10*scale
// height; the desync line is text only.
void DrawExploitList(){
 // Selection lives as the manager's list; the oracle defaults to all three rows.
 int mask=-1;
 auto& mgr=kirkware::menu::GetConfigPersistence().Manager();
 if(auto list=mgr.Get<std::vector<int>>("menu_exploits_lists")){
  mask=0;
  for(int i:*list)if(i>=0&&i<3)mask|=1<<i;
 }
 float mask_value=0.0f;
 if(mask<0&&ConfigGet("menu_exploits_lists",mask_value))mask=int(mask_value+0.5f);
 if(mask<0){mask=7;mgr.Set("menu_exploits_lists",std::vector<int>{0,1,2});}
 const auto& telemetry=GetOverlayTelemetry();
 const bool tb=mask&1,ch=mask&2,ds=mask&4;
 const float alpha=OverlayFade(g_exploits_alpha,
                               ConfigValue("menu_exploits")!=0.0f,
                               ImGui::GetIO().DeltaTime);
 if(alpha<=0.0f)return;
 ImFont* f=body_font?body_font:ImGui::GetFont();
 const float bar_h=kDpi*10.0f;
 const int bar_rows=(tb?1:0)+(ch?1:0);
 const float target_h=kDpi*56.0f+kDpi*33.0f*float(bar_rows)+(ds?kDpi*14.0f:0.0f);
 const float dt=ImGui::GetIO().DeltaTime;
 const float step=(std::isfinite(dt)?std::min(dt,0.02f):0.0f)*21.0f;
 auto ease=[&](float& v,float target){
  v+=(target-v)*step;
  if(target-v<0.01f)v=target-0.001f;
 };
 if(g_exploits_h<=0.0f)g_exploits_h=1.0f;
 ease(g_exploits_h,target_h);
 const bool visible=BeginOverlayWindow("exploits##kw","exploits","\xef\x9b\xa8","menu_exploits_x","menu_exploits_y",ImVec2(kDpi*180.0f,g_exploits_h),alpha);
 if(visible&&f){
  auto* w=ImGui::GetCurrentWindow();
  auto* d=w->DrawList;
  const ImVec2 base=ImGui::GetCursorScreenPos();
  // Track spans the window minus the 11*scale body inset on both sides, one
  // pixel short: the rendered oracle bar is 611..767 in a chip whose left
  // border is 600 (window width 179).
  const float bar_x=w->Pos.x+kDpi*11.0f;
  const float bar_w=w->Size.x-kDpi*23.0f;
  float y=base.y;
  auto bar=[&](const char* label,float frac){
   d->AddText(f,f->FontSize,ImVec2(base.x,y),PCol(P_Text),label);
   const ImVec2 a(bar_x,y+kDpi*21.0f),b(a.x+bar_w,a.y+bar_h);
   // Rendered oracle track is (16,16,16): the payload's ChildBg (17/255), the
   // same slot the chip header fills with. The bar spans size-23 (the progress
   // widget's x=-1 eats one pixel of the 11px content inset).
   d->AddRectFilled(a,b,PCol(P_ChildBg),kDpi*3.0f);
   const float fill=std::isfinite(frac)?std::max(0.0f,std::min(1.0f,frac)):0.0f;
   if(fill>0.0f)d->AddRectFilled(a,ImVec2(a.x+bar_w*fill,b.y),PCol(P_Scheme),kDpi*3.0f);
   // Rendered pitch is 35px: label ink at +2, bar at +21..+31, next label 4px later.
   y+=kDpi*35.0f;
  };
  if(tb)bar("tickbase charge",telemetry.tickbase_charge);
  if(ch)bar("choke",telemetry.choke);
  if(ds){
   // 0x2FAC50 owns the frozen/synced/off wording; charge here mirrors the state bit.
   const char* text="Desynculator: Off";
   if(ConfigValue("exploits_desynculator")!=0.0f)
    text=telemetry.desync>0.0f?"Desynculator: Frozen":"Desynculator: Synced";
   d->AddText(f,f->FontSize,ImVec2(base.x,y),PCol(P_Text),text);
  }
 }
 EndOverlayWindow();
}

// 0x30E440..0x30F924: main window.
// Public surface for the console/toast state (menu.hpp forwarders). Kept
// outside the file-local helpers so menu.cpp and hooks.cpp can reach them.
void ToggleConsole(){ NativeConsoleToggle(); }
bool ConsoleOpen(){ return NativeConsoleOpen(); }
void Notify(const char* text,int level){ ToastNotify(text,level); }

void DrawRecoveredMenu(bool open){
 auto& io=ImGui::GetIO();
 if(!body_font)body_font=ImGui::GetFont();if(!tab_font)tab_font=body_font;if(!bold_font)bold_font=body_font;if(!pixel_font)pixel_font=body_font;if(!wm_font)wm_font=body_font;
 // The injection intro owns the screen until it finishes; the menu's own fade starts after it.
 if(DrawIntro())return;
 if(open){if(g_fade<1.0f){g_fade+=io.DeltaTime*10.0f;if(g_fade>1.0f)g_fade=1.0f;}}
 else if(g_fade>0.0f){g_fade-=io.DeltaTime*10.0f;if(g_fade<0.0f)g_fade=0.0f;}
 // Theme slots feed the watermark and the standalone list windows as well as the menu.
 static bool theme_loaded=false;
 if(!theme_loaded){LoadTheme();theme_loaded=true;}
 auto& st=ImGui::GetStyle();
 for(const auto& row:ThemeRows())if(row.slot>=0)st.Colors[row.slot]=row.color;
 // The watermark is its own surface and stays up whether or not the menu is open.
 DrawWatermark();
 // keybind list / spectator list / exploits indicator (misc "menu" group toggles).
 DrawKeybindList();
 DrawSpectatorList();
 DrawExploitList();
 // 0x27F740: the console window is independent of the menu fade.
 DrawConsoleWindow();
 if(g_fade<=0.0f)return;
 for(auto& r:telemetry.first)r={};
 telemetry.controls.clear();telemetry.gear_rect={};telemetry.gear_open=false;telemetry.help_rect={};
 ImGui::PushStyleVar(ImGuiStyleVar_Alpha,g_fade);
 const ImVec2 menu_size(kMenuW*kDpi,kMenuH*kDpi);
 ImGui::PushStyleVar(ImGuiStyleVar_WindowMinSize,menu_size);
 ImGui::SetNextWindowPos(ImVec2((io.DisplaySize.x-menu_size.x)*0.5f,(io.DisplaySize.y-menu_size.y)*0.5f),ImGuiCond_Once);
 if(g_dpi_resize){ImGui::SetNextWindowSize(menu_size,ImGuiCond_Always);g_dpi_resize=false;}
 ImGui::Begin("secretservice",nullptr,0x129);
 auto* window=ImGui::GetCurrentWindow();
 telemetry.window_rect={window->Pos.x,window->Pos.y,window->Size.x,window->Size.y};
 WindowShadow(ImGui::GetBackgroundDrawList(),window->Pos,ImVec2(window->Pos.x+window->Size.x,window->Pos.y+window->Size.y),
  [&]{ImVec4 c=PColor(P_BorderShadow);c.w*=1.0f*st.Alpha;return c;}(),st.WindowRounding+4.0f,4.0f);
 // Header child (0x30E653): WindowPadding (15,0), size (W,45), flags NoBackground|AlwaysUseWindowPadding.
 ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding,ImVec2(kDpi*15.0f,0.0f));
 ImGui::BeginChild("header",ImVec2(window->Size.x,kDpi*45.0f),false,0x10080);
 {
  auto* h=ImGui::GetCurrentWindow();ImFont* f=tab_font;const float fs=f->FontSize;
  // The payload computes layout from "secretservice.club" but a .text patch draws "kirkware".
  const ImVec2 s_ss=f->CalcTextSizeA(fs,FLT_MAX,0,"secretservice");
  const ImVec2 s_full=f->CalcTextSizeA(fs,FLT_MAX,0,"secretservice.club");
  const float pad=st.WindowPadding.x;
  const ImVec2 tpos(h->Pos.x+pad,h->Pos.y+(h->Size.y*0.5f-s_ss.y*0.5f)+1.0f);
  h->DrawList->AddText(f,fs,tpos,PCol(P_Text,1.0f),"kirkware");
  const float sep_x=pad+s_full.x+kDpi*5.0f;
  h->DrawList->AddLine(ImVec2(h->Pos.x+sep_x,h->Pos.y+(h->Size.y*0.5f-s_full.y*0.5f)),ImVec2(h->Pos.x+sep_x,h->Pos.y+(h->Size.y*0.5f-s_full.y*0.5f)+s_full.y),PCol(P_TextDisabled,1.0f),1.0f);
  const ImVec2 tab_sz=f->CalcTextSizeA(fs,FLT_MAX,0,kTabs[0]);
  ImGui::SetCursorPos(ImVec2(pad+s_full.x+kDpi*12.0f,(h->Size.y*0.5f-tab_sz.y*0.5f)+1.0f));
  ImGui::BeginGroup();
  for(int i=0;i<9;++i){
   if(TextTab(kTabs[i],telemetry.tab==i,i)&&telemetry.tab!=i){telemetry.tab=i;telemetry.subtab=0;}
   if(i!=8)ImGui::SameLine(0.0f,-1.0f);
  }
  ImGui::EndGroup();
 }
 ImGui::EndChild();
 ImGui::PopStyleVar(1);
 // Groups child (0x30F0C5): padding 13, spacing 10, size (W-30, H-45-10-spacing-15), border.
 ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding,ImVec2(kDpi*13.0f,kDpi*13.0f));
 ImGui::PushStyleVar(ImGuiStyleVar_ItemSpacing,ImVec2(kDpi*10.0f,kDpi*10.0f));
 ImGui::SetCursorPosX(kDpi*15.0f);
 const int flags=(ImGui::IsPopupOpen("",ImGuiPopupFlags_AnyPopupId|ImGuiPopupFlags_AnyPopupLevel)?ImGuiWindowFlags_NoScrollWithMouse:0)|ImGuiWindowFlags_AlwaysUseWindowPadding;
 ImGui::BeginChild("groups",ImVec2(window->Size.x-kDpi*30.0f,(((window->Size.y-kDpi*45.0f)-kDpi*10.0f)-st.ItemSpacing.y)-kDpi*15.0f),true,flags);
 {
  // The logger is the one tab whose subtabs are real views (servers, incoming,
  // outgoing, file, http, sql, cvar, verbose). The recovered group data keys
  // every one of them by subtab but carries no switcher of its own, so the
  // original's visible state is always the server-history view. The switcher is
  // reconstruction-only and opt-in via `menu_logger_subtabs` (default 0).
  if(telemetry.tab==7&&ConfigValue("menu_logger_subtabs")!=0.0f){
   static const char* kLoggerTabs[]={"servers","incoming","outgoing","file","http","sql","cvar","verbose"};
   for(int i=0;i<8;++i){
    if(TextTab(kLoggerTabs[i],telemetry.subtab==i,100+i)&&telemetry.subtab!=i)telemetry.subtab=i;
    if(i!=7)ImGui::SameLine(0.0f,-1.0f);
   }
   ImGui::Dummy(ImVec2(0.0f,kDpi*2.0f));
  }
  // 0x293990: per column, BeginGroup / builders in order / EndGroup / SameLine(0,-1).
  int max_col=0;for(const auto& g:AllGroups())if(g.tab==telemetry.tab&&g.subtab==telemetry.subtab)max_col=std::max(max_col,g.column);
  for(int column=0;column<=max_col;++column){
   ImGui::BeginGroup();
   const auto& groups=AllGroups();
   for(size_t i=0;i<groups.size();++i){const auto& g=groups[i];if(g.tab==telemetry.tab&&g.subtab==telemetry.subtab&&g.column==column)Group(g,int(i));}
   ImGui::EndGroup();
   if(column<max_col)ImGui::SameLine(0.0f,-1.0f);
  }
  // secret.ui dynamic groupboxes for the active tab render beside the fixed
  // recovered groups (same child, same frame). Installed by the Lua runtime.
  if (g_dynamic_groups_hook) g_dynamic_groups_hook(telemetry.tab);
 }
 ImGui::EndChild();
 ImGui::PopStyleVar(2);
 // Footer (0x30F699): icon tab at (15, H-24); username right-aligned in Fonts[1].
 ImGui::SetCursorPos(ImVec2(kDpi*15.0f,window->Size.y-kDpi*24.0f));
 ImGui::BeginGroup();
 if(IconTab(kTabs[9],telemetry.tab==9,9)){telemetry.tab=9;telemetry.subtab=0;}
 ImGui::EndGroup();
 {
  ImFont* f=tab_font;const char* user=SessionUsername();const ImVec2 us=f->CalcTextSizeA(f->FontSize,FLT_MAX,0,user);
  window->DrawList->AddText(f,f->FontSize,ImVec2(window->Pos.x+((window->Size.x-us.x)-kDpi*15.0f),window->Pos.y+((window->Size.y-us.y)-kDpi*10.0f)),PCol(P_Text,1.0f),user);
 }
 ImGui::End();
 ImGui::PopStyleVar(2);
 // Effects are a viewport overlay drawn after the menu, so the flakes also cross the panel.
 DrawEffects(g_fade);
 // 0x2829E0 toast stack rides above every surface.
 DrawToasts();
 ++telemetry.frames;
}

// ---------------------------------------------------------------------------
// Text-setting accessors for the Lua module ports (secret.playerlist). The map
// and its save path live in this file's anonymous namespace; a script must edit
// the same keys the menu writes or the two would drift and the ESP would read a
// stale list. External linkage on purpose: lua_playerlist.cpp links here.
// ---------------------------------------------------------------------------
std::string TextConfigGet(const char* key) {
 TextCfgLoaded();
 if(!key||!key[0])return std::string();
 auto it=g_text_config.find(key);
 return it==g_text_config.end()?std::string():it->second;
}
void TextConfigSet(const char* key,const std::string& value) {
 TextCfgLoaded();
 if(!key||!key[0])return;
 g_text_config[key]=value;
 SaveTextConfig();
}

} // namespace kirkware::menu::recovered
