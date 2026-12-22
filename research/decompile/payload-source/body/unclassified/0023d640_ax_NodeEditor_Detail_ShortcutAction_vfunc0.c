// RVA 0x23d640  size 66 B  kind function
// class -
// symbol ax::NodeEditor::Detail::ShortcutAction::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0023d640.c
// RVA 0x23D640  EA 0x1E5DCE3D640  size 66
// name ax::NodeEditor::Detail::ShortcutAction::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall ax::NodeEditor::Detail::ShortcutAction::vfunc0(_QWORD *lpMem, char a2)
{
  sub_1E5DCC0E9C0((__int64)(lpMem + 3));
  *lpMem = &ax::NodeEditor::Detail::EditorAction::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

