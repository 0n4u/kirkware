// RVA 0x23D370  EA 0x1E5DCE3D370  size 43
// name ax::NodeEditor::Detail::ContextMenuAction::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall ax::NodeEditor::Detail::ContextMenuAction::vfunc0(_QWORD *a1, char a2)
{
  *a1 = &ax::NodeEditor::Detail::EditorAction::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

