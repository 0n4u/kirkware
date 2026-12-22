// RVA 0x437ed0  size 378 B  kind function
// class -
// symbol sub_1E5DD037ED0  category unclassified
// body is Hex-Rays output, unmodified: 00437ed0.c
// RVA 0x437ED0  EA 0x1E5DD037ED0  size 378
// name sub_1E5DD037ED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD037ED0(const CHAR *a1, const CHAR *a2, __int64 a3)
{
  WCHAR *v5; // rax
  WCHAR *v6; // rbx
  __int64 v7; // rax
  WCHAR *v8; // rax
  WCHAR *v9; // rsi
  __int64 v10; // r15
  _WORD *v11; // rax
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdi
  WCHAR *v16; // rax
  _WORD *v17; // rax

  *(_OWORD *)a3 = 0;
  *(_OWORD *)(a3 + 16) = 0;
  *(_OWORD *)(a3 + 32) = 0;
  v5 = sub_1E5DCFE7D20(a1);
  v6 = v5;
  if ( !v5 )
    return 27;
  v7 = sub_1E5DD0BE248(v5, 92);
  if ( v7 || (v7 = sub_1E5DD0BE248(v6, 47)) != 0 )
  {
    v9 = v6;
    v10 = (v7 - (__int64)v6) >> 1;
    v8 = (WCHAR *)(v7 + 2);
  }
  else
  {
    v8 = v6;
    v9 = (WCHAR *)&unk_1E5DD1BC958;
    v10 = 0;
  }
  v11 = off_1E5DD2F6DC0(v8);
  if ( !v11 )
    goto LABEL_15;
  v12 = -1;
  *(_QWORD *)a3 = v11;
  v13 = -1;
  do
    ++v13;
  while ( v11[v13] );
  *(_DWORD *)(a3 + 8) = sub_1E5DCFE84E0(v13);
  v14 = off_1E5DD2F6D98(2 * v10 + 2);
  v15 = v14;
  if ( !v14 )
    goto LABEL_15;
  sub_1E5DD0D4420(v14, v9, v10);
  *(_WORD *)(v15 + 2 * v10) = 0;
  *(_QWORD *)(a3 + 16) = v15;
  *(_DWORD *)(a3 + 24) = sub_1E5DCFE84E0(v10);
  sub_1E5DD0C58E0(v6);
  v16 = sub_1E5DCFE7D20(a2);
  v6 = v16;
  if ( !v16 )
    return 27;
  v17 = off_1E5DD2F6DC0(v16);
  if ( !v17 )
  {
LABEL_15:
    sub_1E5DD0C58E0(v6);
    return 27;
  }
  *(_QWORD *)(a3 + 32) = v17;
  do
    ++v12;
  while ( v17[v12] );
  *(_DWORD *)(a3 + 40) = sub_1E5DCFE84E0(v12);
  sub_1E5DD0C58E0(v6);
  *(_DWORD *)(a3 + 44) = 2;
  return 0;
}

