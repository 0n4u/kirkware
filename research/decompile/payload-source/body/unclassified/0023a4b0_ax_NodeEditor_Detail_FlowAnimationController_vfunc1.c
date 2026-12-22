// RVA 0x23a4b0  size 100 B  kind function
// class -
// symbol ax::NodeEditor::Detail::FlowAnimationController::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 0023a4b0.c
// RVA 0x23A4B0  EA 0x1E5DCE3A4B0  size 100
// name ax::NodeEditor::Detail::FlowAnimationController::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall ax::NodeEditor::Detail::FlowAnimationController::vfunc1(__int64 a1, int *a2)
{
  __int64 *v4; // rsi
  __int64 *i; // rbx

  if ( *(_QWORD *)(a1 + 16) != *(_QWORD *)(a1 + 24) )
  {
    sub_1E5DCDFC560(a2 + 42, a2, 8);
    v4 = *(__int64 **)(a1 + 24);
    for ( i = *(__int64 **)(a1 + 16); i != v4; ++i )
      sub_1E5DCE39EE0(*i, (__int64)a2);
  }
}

