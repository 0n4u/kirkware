// RVA 0x243FA0  EA 0x1E5DCE43FA0  size 435
// name sub_1E5DCE43FA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE43FA0(unsigned __int64 a1, __int64 a2, unsigned __int64 a3, _OWORD *a4, int a5)
{
  int v7; // eax
  __int64 v8; // r14
  int v9; // r12d
  unsigned __int64 v10; // r10
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // rbp
  _QWORD *v14; // rbx
  _BYTE *v15; // rdx
  int v16; // eax
  _OWORD v18[3]; // [rsp+20h] [rbp-38h] BYREF

  v18[0] = *a4;
  v7 = sub_1E5DCDC7170((float *)v18);
  v8 = qword_1E5DD76B7C0;
  v9 = v7;
  v11 = sub_1E5DCE35520(qword_1E5DD76B7C0, v10);
  v12 = sub_1E5DCE35520(v8, a3);
  v13 = v12;
  if ( !v11 || !*(_BYTE *)(v11 + 16) || !v12 || !*(_BYTE *)(v12 + 16) )
    return 0;
  *(_BYTE *)(v11 + 133) = 1;
  *(_BYTE *)(v12 + 133) = 1;
  v14 = (_QWORD *)sub_1E5DCE35590(v8, a1);
  if ( !v14 )
  {
    v14 = operator new(0x50u);
    *(_QWORD *)&v18[0] = a1;
    *((_QWORD *)&v18[0] + 1) = v14;
    v14[1] = v8;
    *((_WORD *)v14 + 8) = 1;
    *((_BYTE *)v14 + 18) = 0;
    *v14 = &ax::NodeEditor::Detail::Link::`vftable';
    v14[4] = 0;
    v14[5] = 0;
    v14[3] = a1;
    *((_DWORD *)v14 + 12) = -1;
    v14[7] = 1065353216;
    v14[8] = 0;
    *((_DWORD *)v14 + 18) = 0;
    v15 = *(_BYTE **)(v8 + 680);
    if ( v15 == *(_BYTE **)(v8 + 688) )
    {
      sub_1E5DCD0AC80((_QWORD *)(v8 + 672), v15, v18);
    }
    else
    {
      *(_OWORD *)v15 = v18[0];
      *(_QWORD *)(v8 + 680) += 16LL;
    }
    sub_1E5DCE42630(
      *(char **)(v8 + 672),
      *(char **)(v8 + 680),
      (__int64)(*(_QWORD *)(v8 + 680) - *(_QWORD *)(v8 + 672)) >> 4,
      0);
  }
  v14[4] = v11;
  v14[5] = v13;
  *((_DWORD *)v14 + 12) = v9;
  v18[0] = *(_OWORD *)(v8 + 428);
  v16 = sub_1E5DCDC7170((float *)v18);
  *((_DWORD *)v14 + 14) = a5;
  *((_DWORD *)v14 + 13) = v16;
  *((_BYTE *)v14 + 16) = 1;
  sub_1E5DCE30B40((__int64)v14);
  return 1;
}

