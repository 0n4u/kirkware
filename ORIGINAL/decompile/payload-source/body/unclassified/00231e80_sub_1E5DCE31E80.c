// RVA 0x231e80  size 690 B  kind function
// class -
// symbol sub_1E5DCE31E80  category unclassified
// body is Hex-Rays output, unmodified: 00231e80.c
// RVA 0x231E80  EA 0x1E5DCE31E80  size 690
// name sub_1E5DCE31E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE31E80(__int64 a1)
{
  __int64 v2; // rsi
  __int64 i; // rbx
  void *v4; // rcx
  __int64 v5; // rsi
  __int64 j; // rbx
  void *v7; // rcx
  __int64 v8; // rsi
  __int64 k; // rbx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  __int64 result; // rax
  void *v15; // rcx

  if ( *(_BYTE *)(a1 + 2080) )
    sub_1E5DCE35600();
  v2 = *(_QWORD *)(a1 + 680);
  for ( i = *(_QWORD *)(a1 + 672); i != v2; i += 16 )
  {
    v4 = *(void **)(i + 8);
    if ( v4 )
      operator_delete(v4);
  }
  v5 = *(_QWORD *)(a1 + 656);
  for ( j = *(_QWORD *)(a1 + 648); j != v5; j += 16 )
  {
    v7 = *(void **)(j + 8);
    if ( v7 )
      operator_delete(v7);
  }
  v8 = *(_QWORD *)(a1 + 632);
  for ( k = *(_QWORD *)(a1 + 624); k != v8; k += 16 )
  {
    v10 = *(void **)(k + 8);
    if ( v10 )
      operator_delete(v10);
  }
  sub_1E5DCDFBFE0(a1 + 2192);
  sub_1E5DCDFBFE0(a1 + 2192);
  v11 = *(void **)(a1 + 2208);
  if ( v11 )
    sub_1E5DCDCA910(v11);
  sub_1E5DCC20360(a1 + 2120);
  sub_1E5DCE411B0(a1 + 2096);
  sub_1E5DCE3A400(a1 + 1960);
  sub_1E5DCC0E9C0(a1 + 1936);
  sub_1E5DCC0E9C0(a1 + 1904);
  sub_1E5DCC0E9C0(a1 + 1872);
  *(_QWORD *)(a1 + 1848) = &ax::NodeEditor::Detail::EditorAction::vtable;
  *(_QWORD *)(a1 + 1760) = &ax::NodeEditor::Detail::EditorAction::vtable;
  sub_1E5DCC0E9C0(a1 + 1736);
  *(_QWORD *)(a1 + 1712) = &ax::NodeEditor::Detail::EditorAction::vtable;
  *(_QWORD *)(a1 + 1672) = &ax::NodeEditor::Detail::EditorAction::vtable;
  *(_QWORD *)(a1 + 1640) = &ax::NodeEditor::Detail::Animation::vtable;
  sub_1E5DCE39C40();
  sub_1E5DCC0E9C0(a1 + 1616);
  sub_1E5DCC0E9C0(a1 + 1592);
  *(_QWORD *)(a1 + 1552) = &ax::NodeEditor::Detail::EditorAction::vtable;
  sub_1E5DCC0E9C0(a1 + 1528);
  *(_QWORD *)(a1 + 1496) = &ax::NodeEditor::Detail::EditorAction::vtable;
  *(_QWORD *)(a1 + 1400) = &ax::NodeEditor::Detail::EditorAction::vtable;
  *(_QWORD *)(a1 + 1272) = &ax::NodeEditor::Detail::Animation::vtable;
  sub_1E5DCE39C40();
  *(_QWORD *)(a1 + 1184) = &ax::NodeEditor::Detail::EditorAction::vtable;
  sub_1E5DCDFBFE0(a1 + 1096);
  sub_1E5DCDFBFE0(a1 + 1120);
  sub_1E5DCDFBFE0(a1 + 1120);
  v12 = *(void **)(a1 + 1136);
  if ( v12 )
    sub_1E5DCDCA910(v12);
  sub_1E5DCDFBFE0(a1 + 1096);
  v13 = *(void **)(a1 + 1112);
  if ( v13 )
    sub_1E5DCDCA910(v13);
  sub_1E5DCC0E9C0(a1 + 784);
  sub_1E5DCC0E9C0(a1 + 760);
  sub_1E5DCC0E9C0(a1 + 720);
  sub_1E5DCC0E9C0(a1 + 696);
  sub_1E5DCC20360(a1 + 672);
  sub_1E5DCC20360(a1 + 648);
  sub_1E5DCC20360(a1 + 624);
  sub_1E5DCE40700(a1 + 600);
  result = sub_1E5DCE40700(a1 + 576);
  v15 = *(void **)(a1 + 72);
  if ( v15 )
    return sub_1E5DCDCA910(v15);
  return result;
}

