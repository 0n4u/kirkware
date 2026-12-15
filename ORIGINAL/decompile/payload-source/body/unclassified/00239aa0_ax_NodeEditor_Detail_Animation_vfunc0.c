// RVA 0x239aa0  size 63 B  kind function
// class -
// symbol ax::NodeEditor::Detail::Animation::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00239aa0.c
// RVA 0x239AA0  EA 0x1E5DCE39AA0  size 63
// name ax::NodeEditor::Detail::Animation::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall ax::NodeEditor::Detail::Animation::vfunc0(_QWORD *lpMem, char a2)
{
  *lpMem = &ax::NodeEditor::Detail::Animation::vtable;
  sub_1E5DCE39C40(lpMem);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

