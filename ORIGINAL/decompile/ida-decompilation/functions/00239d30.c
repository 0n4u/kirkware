// RVA 0x239D30  EA 0x1E5DCE39D30  size 63
// name sub_1E5DCE39D30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE39D30(_QWORD *lpMem, char a2)
{
  *lpMem = &ax::NodeEditor::Detail::Animation::`vftable';
  sub_1E5DCE39C40((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_1E5DD09C290(lpMem);
  return lpMem;
}

