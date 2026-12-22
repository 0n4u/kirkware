// RVA 0x127bd0  size 603 B  kind function
// class -
// symbol sub_1E5DCD27BD0  category unknown
// body is Hex-Rays output, unmodified: 00127bd0.c
// RVA 0x127BD0  EA 0x1E5DCD27BD0  size 603
// name sub_1E5DCD27BD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD27BD0(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  unsigned __int8 *v5; // rbx
  __int64 v6; // rdx
  _BYTE *v7; // rax
  _BYTE *v8; // rax
  _BYTE *v9; // rax
  _BYTE *v10; // rax
  _BYTE *v11; // rax
  _BYTE *v12; // rax
  _BYTE *v13; // rax
  _BYTE *v14; // rax
  _BYTE *v15; // rax
  _BYTE *v16; // rax
  _BYTE *v17; // rax
  _BYTE *v18; // rax
  _BYTE *v19; // rax
  _BYTE *v20; // rax
  _BYTE *v21; // rax
  _BYTE *v22; // rax

  v4 = 0;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  sub_1E5DCC36B40((void **)a1, 0x20u, 0);
  v5 = (unsigned __int8 *)(a2 + 2);
  v6 = 2;
  do
  {
    v7 = (_BYTE *)a1;
    if ( *(_QWORD *)(a1 + 24) > 0xFu )
      v7 = *(_BYTE **)a1;
    v7[v4] = a0123456789abcd_0[(unsigned __int64)*(v5 - 2) >> 4];
    v8 = (_BYTE *)a1;
    if ( *(_QWORD *)(a1 + 24) > 0xFu )
      v8 = *(_BYTE **)a1;
    v8[v4 + 1] = a0123456789abcd_0[*(v5 - 2) & 0xF];
    v9 = (_BYTE *)a1;
    if ( *(_QWORD *)(a1 + 24) > 0xFu )
      v9 = *(_BYTE **)a1;
    v9[v4 + 2] = a0123456789abcd_0[(unsigned __int64)*(v5 - 1) >> 4];
    v10 = (_BYTE *)a1;
    if ( *(_QWORD *)(a1 + 24) > 0xFu )
      v10 = *(_BYTE **)a1;
    v10[v4 + 3] = a0123456789abcd_0[*(v5 - 1) & 0xF];
    v11 = (_BYTE *)a1;
    if ( *(_QWORD *)(a1 + 24) > 0xFu )
      v11 = *(_BYTE **)a1;
    v11[v4 + 4] = a0123456789abcd_0[(unsigned __int64)*v5 >> 4];
    v12 = (_BYTE *)a1;
    if ( *(_QWORD *)(a1 + 24) > 0xFu )
      v12 = *(_BYTE **)a1;
    v12[v4 + 5] = a0123456789abcd_0[*v5 & 0xF];
    v13 = (_BYTE *)a1;
    if ( *(_QWORD *)(a1 + 24) > 0xFu )
      v13 = *(_BYTE **)a1;
    v13[v4 + 6] = a0123456789abcd_0[(unsigned __int64)v5[1] >> 4];
    v14 = (_BYTE *)a1;
    if ( *(_QWORD *)(a1 + 24) > 0xFu )
      v14 = *(_BYTE **)a1;
    v14[v4 + 7] = a0123456789abcd_0[v5[1] & 0xF];
    v15 = (_BYTE *)a1;
    if ( *(_QWORD *)(a1 + 24) > 0xFu )
      v15 = *(_BYTE **)a1;
    v15[v4 + 8] = a0123456789abcd_0[(unsigned __int64)v5[2] >> 4];
    v16 = (_BYTE *)a1;
    if ( *(_QWORD *)(a1 + 24) > 0xFu )
      v16 = *(_BYTE **)a1;
    v16[v4 + 9] = a0123456789abcd_0[v5[2] & 0xF];
    v17 = (_BYTE *)a1;
    if ( *(_QWORD *)(a1 + 24) > 0xFu )
      v17 = *(_BYTE **)a1;
    v17[v4 + 10] = a0123456789abcd_0[(unsigned __int64)v5[3] >> 4];
    v18 = (_BYTE *)a1;
    if ( *(_QWORD *)(a1 + 24) > 0xFu )
      v18 = *(_BYTE **)a1;
    v18[v4 + 11] = a0123456789abcd_0[v5[3] & 0xF];
    v19 = (_BYTE *)a1;
    if ( *(_QWORD *)(a1 + 24) > 0xFu )
      v19 = *(_BYTE **)a1;
    v19[v4 + 12] = a0123456789abcd_0[(unsigned __int64)v5[4] >> 4];
    v20 = (_BYTE *)a1;
    if ( *(_QWORD *)(a1 + 24) > 0xFu )
      v20 = *(_BYTE **)a1;
    v20[v4 + 13] = a0123456789abcd_0[v5[4] & 0xF];
    v21 = (_BYTE *)a1;
    if ( *(_QWORD *)(a1 + 24) > 0xFu )
      v21 = *(_BYTE **)a1;
    v21[v4 + 14] = a0123456789abcd_0[(unsigned __int64)v5[5] >> 4];
    v22 = (_BYTE *)a1;
    if ( *(_QWORD *)(a1 + 24) > 0xFu )
      v22 = *(_BYTE **)a1;
    v22[v4 + 15] = a0123456789abcd_0[v5[5] & 0xF];
    v5 += 8;
    v4 += 16;
    --v6;
  }
  while ( v6 );
  return a1;
}

