// RVA 0x23E580  EA 0x1E5DCE3E580  size 75
// name sub_1E5DCE3E580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE3E580(_QWORD *lpMem, char a2)
{
  sub_1E5DCC0E9C0((__int64)(lpMem + 7));
  sub_1E5DCC0E9C0((__int64)(lpMem + 3));
  *lpMem = &ax::NodeEditor::Detail::EditorAction::`vftable';
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(lpMem);
  return lpMem;
}

