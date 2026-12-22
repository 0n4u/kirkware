// RVA 0x23a3c0  size 52 B  kind function
// class -
// symbol ax::NodeEditor::Detail::FlowAnimationController::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0023a3c0.c
// RVA 0x23A3C0  EA 0x1E5DCE3A3C0  size 52
// name ax::NodeEditor::Detail::FlowAnimationController::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall ax::NodeEditor::Detail::FlowAnimationController::vfunc0(LPVOID lpMem, char a2)
{
  sub_1E5DCE3A400(lpMem);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

