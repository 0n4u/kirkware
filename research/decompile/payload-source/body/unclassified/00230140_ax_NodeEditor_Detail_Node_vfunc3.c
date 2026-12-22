// RVA 0x230140  size 559 B  kind function
// class -
// symbol ax::NodeEditor::Detail::Node::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 00230140.c
// RVA 0x230140  EA 0x1E5DCE30140  size 559
// name ax::NodeEditor::Detail::Node::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall ax::NodeEditor::Detail::Node::vfunc3(__int64 a1, int *a2, int a3)
{
  int v5; // r9d
  __int64 v6; // r9
  __int64 v7; // rcx
  int v8; // xmm6_4
  __int64 v9; // rcx
  __int64 v10; // rbx
  int v11; // eax
  int v12; // r9d
  int v13; // xmm0_4
  __int64 v14; // rbx
  __int128 v15; // [rsp+40h] [rbp-38h] BYREF

  if ( a3 )
  {
    if ( (a3 & 2) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 8);
      v15 = *(_OWORD *)(v10 + 348);
      sub_1E5DCDFC560(a2 + 42, a2, *(_DWORD *)(a1 + 56));
      v11 = sub_1E5DCDC7170((float *)&v15);
      v13 = *(_DWORD *)(v10 + 164);
    }
    else
    {
      if ( a1 && *(_DWORD *)(a1 + 32) == 1 || (a3 & 1) == 0 )
        return;
      v14 = *(_QWORD *)(a1 + 8);
      v15 = *(_OWORD *)(v14 + 332);
      sub_1E5DCDFC560(a2 + 42, a2, *(_DWORD *)(a1 + 56));
      v11 = sub_1E5DCDC7170((float *)&v15);
      v13 = *(_DWORD *)(v14 + 156);
    }
    sub_1E5DCE30370(a1, (_DWORD)a2, v11, v12, v13);
    return;
  }
  sub_1E5DCDFC560(a2 + 42, a2, *(_DWORD *)(a1 + 56) + 1);
  sub_1E5DCDF9FB0((__int64)a2, (int *)(a1 + 36), (int *)(a1 + 44), *(_DWORD *)(a1 + 80), *(float *)(a1 + 92), 0);
  if ( *(_DWORD *)(a1 + 32) == 1 )
  {
    sub_1E5DCDF9FB0((__int64)a2, (int *)(a1 + 112), (int *)(a1 + 120), *(_DWORD *)(a1 + 96), *(float *)(a1 + 108), 0);
    if ( *(float *)(a1 + 104) > 0.0 )
    {
      v6 = qword_1E5DD3EA8C8;
      *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
      v7 = *(_QWORD *)(v6 + 16456);
      v8 = *(_DWORD *)(*(_QWORD *)(v7 + 664) + 192LL);
      *(_BYTE *)(v7 + 184) = 1;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 16456) + 664LL) + 192LL) = 1065353216;
      sub_1E5DCDF9EB0(
        (__int64)a2,
        (float *)(a1 + 112),
        (float *)(a1 + 120),
        *(_DWORD *)(a1 + 100),
        *(float *)(a1 + 108),
        240,
        *(float *)(a1 + 104));
      v9 = qword_1E5DD3EA8C8;
      *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 16456) + 664LL) + 192LL) = v8;
    }
  }
  sub_1E5DCE30370(a1, (_DWORD)a2, *(_DWORD *)(a1 + 84), v5, 0);
}

