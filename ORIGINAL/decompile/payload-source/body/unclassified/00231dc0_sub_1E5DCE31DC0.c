// RVA 0x231dc0  size 63 B  kind function
// class -
// symbol sub_1E5DCE31DC0  category unclassified
// body is Hex-Rays output, unmodified: 00231dc0.c
// RVA 0x231DC0  EA 0x1E5DCE31DC0  size 63
// name sub_1E5DCE31DC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (__fastcall **__fastcall sub_1E5DCE31DC0(_QWORD *a1))()
{
  a1[11] = &ax::NodeEditor::Detail::Animation::vtable;
  sub_1E5DCE39C40();
  sub_1E5DCC0E9C0((__int64)(a1 + 8));
  sub_1E5DCC0E9C0((__int64)(a1 + 5));
  *a1 = &ax::NodeEditor::Detail::EditorAction::vtable;
  return &ax::NodeEditor::Detail::EditorAction::vtable;
}

