// RVA 0x56bc0  size 132 B  kind function
// class -
// symbol sub_1E5DCC56BC0  category unclassified
// body is Hex-Rays output, unmodified: 00056bc0.c
// RVA 0x56BC0  EA 0x1E5DCC56BC0  size 132
// name sub_1E5DCC56BC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC56BC0(__int64 a1)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v3; // [rsp+28h] [rbp-20h]
  _QWORD *v4; // [rsp+30h] [rbp-18h]

  v4 = (_QWORD *)a1;
  ax::NodeEditor::Detail::ContextMenuAction::vfunc14(a1);
  v3 = v4;
  *v4 = 0;
  v3[1] = 0;
  v3[2] = 0;
  memset(v2, 0, 1u);
  return a1;
}

