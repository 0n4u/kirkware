// RVA 0x23b450  size 338 B  kind function
// class -
// symbol ax::NodeEditor::Detail::SizeAction::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 0023b450.c
// RVA 0x23B450  EA 0x1E5DCE3B450  size 338
// name ax::NodeEditor::Detail::SizeAction::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ax::NodeEditor::Detail::SizeAction::vfunc2(__int64 a1, __int64 a2)
{
  __int64 v5; // rcx
  unsigned int v6; // edi
  __int64 v7; // r8
  unsigned __int8 v8; // al
  __int64 v9; // rdx
  __int64 v10; // rcx
  float *v11; // rax
  float v12; // xmm1_4
  float v13; // xmm0_4
  __int64 v14; // rcx
  unsigned __int8 v15; // al
  __int64 v16; // rcx
  __int64 v17; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
    return 0;
  v5 = *(_QWORD *)(a2 + 40);
  v6 = 0;
  if ( v5 )
  {
    if ( *(_DWORD *)(v5 + 32) == 1 )
    {
      v7 = *(int *)(*(_QWORD *)(a1 + 8) + 84LL);
      if ( *(_BYTE *)(v7 + qword_1E5DD3EA8C8 + 3664) )
      {
        if ( *(float *)(qword_1E5DD3EA8C8 + 4 * v7 + 14528) >= 1.0 )
        {
          v17 = *(_QWORD *)(qword_1E5DD3EA8C8 + 3656);
          v8 = sub_1E5DCE30880(v5, (float *)&v17);
          v9 = v8;
          if ( ((v8 - 16) & 0xEF) != 0 )
          {
            *(_OWORD *)(a1 + 32) = *(_OWORD *)(*(_QWORD *)(a2 + 40) + 36LL);
            v10 = *(_QWORD *)(a2 + 40);
            *(_OWORD *)(a1 + 48) = *(_OWORD *)(v10 + 112);
            v11 = *(float **)(a2 + 40);
            v12 = v11[12] - v11[10];
            v13 = v11[11] - v11[9];
            *(_QWORD *)(a1 + 72) = 0;
            *(_QWORD *)(a1 + 80) = 0;
            *(_BYTE *)(a1 + 88) = v9;
            *(float *)(a1 + 68) = v12;
            *(float *)(a1 + 64) = v13;
            *(_DWORD *)(a1 + 92) = sub_1E5DCE3BCE0(v10, v9);
            *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 40);
            *(_BYTE *)(a1 + 16) = 1;
          }
LABEL_9:
          LOBYTE(v6) = *(_BYTE *)(a1 + 16) != 0;
          return v6;
        }
      }
    }
  }
  v14 = *(_QWORD *)(a2 + 32);
  if ( !v14 || *(_DWORD *)(v14 + 32) != 1 )
    goto LABEL_9;
  v17 = *(_QWORD *)(qword_1E5DD3EA8C8 + 3656);
  v15 = sub_1E5DCE30880(v14, (float *)&v17);
  *(_DWORD *)(a1 + 92) = sub_1E5DCE3BCE0(v16, v15);
  return 2;
}

