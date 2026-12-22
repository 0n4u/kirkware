// RVA 0x23dfb0  size 135 B  kind function
// class -
// symbol ax::NodeEditor::Detail::CreateItemAction::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 0023dfb0.c
// RVA 0x23DFB0  EA 0x1E5DCE3DFB0  size 135
// name ax::NodeEditor::Detail::CreateItemAction::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ax::NodeEditor::Detail::CreateItemAction::vfunc2(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v7; // r9

  if ( *(_BYTE *)(a1 + 64) )
    return 0;
  v3 = *(_QWORD *)(a2 + 72);
  if ( !v3 )
    return *(_QWORD *)(a2 + 64) != 0 ? 2 : 0;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(int *)(v4 + 84);
  if ( !*(_BYTE *)(v5 + qword_1E5DD3EA8C8 + 3664) || *(float *)(qword_1E5DD3EA8C8 + 4 * v5 + 14528) < 1.0 )
    return *(_QWORD *)(a2 + 64) != 0 ? 2 : 0;
  *(_QWORD *)(a1 + 72) = v3;
  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)(a1 + 48) = v3;
  *(_QWORD *)(a1 + 56) = 0;
  sub_1E5DCE349D0(v4);
  *(_BYTE *)(v7 + 64) = 1;
  return 1;
}

