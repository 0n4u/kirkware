// RVA 0x23a400  size 169 B  kind function
// class -
// symbol sub_1E5DCE3A400  category unclassified
// body is Hex-Rays output, unmodified: 0023a400.c
// RVA 0x23A400  EA 0x1E5DCE3A400  size 169
// name sub_1E5DCE3A400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (__fastcall **__fastcall sub_1E5DCE3A400(_QWORD *a1))()
{
  _QWORD **v2; // rbx
  _QWORD **i; // rsi
  _QWORD *v4; // rdi

  *a1 = &ax::NodeEditor::Detail::FlowAnimationController::vtable;
  v2 = (_QWORD **)a1[2];
  for ( i = (_QWORD **)a1[3]; v2 != i; ++v2 )
  {
    v4 = *v2;
    if ( *v2 )
    {
      sub_1E5DCC3DF40((__int64)(v4 + 10));
      *v4 = &ax::NodeEditor::Detail::Animation::vtable;
      sub_1E5DCE39C40((__int64)v4);
      operator_delete(v4);
    }
  }
  sub_1E5DCC0E9C0((__int64)(a1 + 5));
  sub_1E5DCC0E9C0((__int64)(a1 + 2));
  *a1 = ax::NodeEditor::Detail::AnimationController::vtable;
  return ax::NodeEditor::Detail::AnimationController::vtable;
}

