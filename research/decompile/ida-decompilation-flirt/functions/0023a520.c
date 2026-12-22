// RVA 0x23A520  EA 0x1E5DCE3A520  size 77
// name sub_1E5DCE3A520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE3A520(char *lpMem, char a2)
{
  _QWORD *v4; // rcx

  v4 = lpMem + 88;
  *v4 = &ax::NodeEditor::Detail::Animation::`vftable';
  sub_1E5DCE39C40((__int64)v4);
  *(_QWORD *)lpMem = &ax::NodeEditor::Detail::EditorAction::`vftable';
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(lpMem);
  return lpMem;
}

