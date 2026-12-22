// RVA 0x22ed60  size 18 B  kind function
// class -
// symbol ax::NodeEditor::Detail::Pin::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 0022ed60.c
// RVA 0x22ED60  EA 0x1E5DCE2ED60  size 18
// name ax::NodeEditor::Detail::Pin::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ax::NodeEditor::Detail::Pin::vfunc1(__int64 a1, __int64 a2)
{
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a2 + 8) = 3;
  return a2;
}

