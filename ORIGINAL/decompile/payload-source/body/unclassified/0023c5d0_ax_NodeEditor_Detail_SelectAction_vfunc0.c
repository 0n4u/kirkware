// RVA 0x23c5d0  size 95 B  kind function
// class -
// symbol ax::NodeEditor::Detail::SelectAction::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0023c5d0.c
// RVA 0x23C5D0  EA 0x1E5DCE3C5D0  size 95
// name ax::NodeEditor::Detail::SelectAction::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall ax::NodeEditor::Detail::SelectAction::vfunc0(char *lpMem, char a2)
{
  _QWORD *v4; // rcx

  v4 = lpMem + 88;
  *v4 = &ax::NodeEditor::Detail::Animation::vtable;
  sub_1E5DCE39C40((__int64)v4);
  sub_1E5DCC0E9C0((__int64)(lpMem + 64));
  sub_1E5DCC0E9C0((__int64)(lpMem + 40));
  *(_QWORD *)lpMem = &ax::NodeEditor::Detail::EditorAction::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

