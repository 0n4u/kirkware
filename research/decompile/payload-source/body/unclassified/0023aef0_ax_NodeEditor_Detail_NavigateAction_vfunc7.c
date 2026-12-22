// RVA 0x23aef0  size 230 B  kind function
// class -
// symbol ax::NodeEditor::Detail::NavigateAction::vfunc7  category unclassified
// body is Hex-Rays output, unmodified: 0023aef0.c
// RVA 0x23AEF0  EA 0x1E5DCE3AEF0  size 230
// name ax::NodeEditor::Detail::NavigateAction::vfunc7
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ax::NodeEditor::Detail::NavigateAction::vfunc7(__int64 a1)
{
  const char *v2; // rdx

  sub_1E5DCE08800("%s:", "Navigate");
  v2 = "no";
  if ( *(_BYTE *)(a1 + 16) )
    v2 = "yes";
  sub_1E5DCE08800("    Active: %s", v2);
  sub_1E5DCE08800("    Scroll: { x=%g y=%g }", *(float *)(a1 + 40), *(float *)(a1 + 44));
  sub_1E5DCE08800("    Zoom: %g", *(float *)(a1 + 20));
  return sub_1E5DCE08800(
           "    Visible Rect: { l=%g t=%g, r=%g b=%g w=%g h=%g }",
           *(float *)(a1 + 24),
           *(float *)(a1 + 28),
           *(float *)(a1 + 32),
           *(float *)(a1 + 36),
           (float)(*(float *)(a1 + 32) - *(float *)(a1 + 24)),
           (float)(*(float *)(a1 + 36) - *(float *)(a1 + 28)));
}

