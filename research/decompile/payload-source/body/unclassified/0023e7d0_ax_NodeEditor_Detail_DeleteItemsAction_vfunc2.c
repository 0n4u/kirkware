// RVA 0x23e7d0  size 259 B  kind function
// class -
// symbol ax::NodeEditor::Detail::DeleteItemsAction::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 0023e7d0.c
// RVA 0x23E7D0  EA 0x1E5DCE3E7D0  size 259
// name ax::NodeEditor::Detail::DeleteItemsAction::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ax::NodeEditor::Detail::DeleteItemsAction::vfunc2(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbp
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
    return 0;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = qword_1E5DD3EA8C8;
  if ( *(_BYTE *)(v4 + 117) && *(_BYTE *)(v4 + 118) && sub_1E5DCDD4290(0x20Au, 0, 0) && *(_BYTE *)(v4 + 120) )
  {
    if ( *(_QWORD *)(v4 + 696) != *(_QWORD *)(v4 + 704) )
    {
      sub_1E5DCE40790(a1 + 56, v4 + 696);
      *(_BYTE *)(a1 + 16) = 1;
      return 1;
    }
    return 0;
  }
  if ( *(_QWORD *)(a2 + 112) && *(_BYTE *)(v5 + 3686) )
  {
    v7 = *(_QWORD *)(a1 + 56);
    if ( v7 != *(_QWORD *)(a1 + 64) )
      *(_QWORD *)(a1 + 64) = v7;
    v9 = *(_QWORD *)(a2 + 112);
    std::vector_unsigned___int64_::push_back((const void **)(a1 + 56), &v9);
    *(_BYTE *)(a1 + 16) = 1;
    return 1;
  }
  if ( *(_QWORD *)(a1 + 24) == *(_QWORD *)(a1 + 32) )
    return 0;
  sub_1E5DCE40790(a1 + 56, a1 + 24);
  v8 = *(_QWORD *)(a1 + 24);
  if ( v8 != *(_QWORD *)(a1 + 32) )
    *(_QWORD *)(a1 + 32) = v8;
  *(_BYTE *)(a1 + 16) = 1;
  return 1;
}

