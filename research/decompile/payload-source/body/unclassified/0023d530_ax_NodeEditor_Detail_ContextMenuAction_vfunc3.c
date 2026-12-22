// RVA 0x23d530  size 40 B  kind function
// class -
// symbol ax::NodeEditor::Detail::ContextMenuAction::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 0023d530.c
// RVA 0x23D530  EA 0x1E5DCE3D530  size 40
// name ax::NodeEditor::Detail::ContextMenuAction::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall ax::NodeEditor::Detail::ContextMenuAction::vfunc3(__int64 a1)
{
  __int128 v2; // [rsp+0h] [rbp-18h]

  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)&v2 = qword_1E5DD76E8E0;
  DWORD2(v2) = 0;
  *(_OWORD *)(a1 + 24) = v2;
  return 0;
}

