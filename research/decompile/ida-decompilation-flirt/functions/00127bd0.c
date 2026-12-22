// RVA 0x127BD0  EA 0x1E5DCD27BD0  size 603
// name sub_1E5DCD27BD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD27BD0(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rsi
  unsigned __int8 *v5; // rbx
  __int64 v6; // rdx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rax

  v4 = 0;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 15;
  *(_BYTE *)a1 = 0;
  sub_1E5DCC36B40(a1, 0x20u, 0);
  v5 = (unsigned __int8 *)(a2 + 2);
  v6 = 2;
  do
  {
    v7 = a1;
    if ( a1[3] > 0xFu )
      v7 = (_QWORD *)*a1;
    LOBYTE(v7[v4]) = a0123456789abcd_0[(unsigned __int64)*(v5 - 2) >> 4];
    v8 = a1;
    if ( a1[3] > 0xFu )
      v8 = (_QWORD *)*a1;
    BYTE1(v8[v4]) = a0123456789abcd_0[*(v5 - 2) & 0xF];
    v9 = a1;
    if ( a1[3] > 0xFu )
      v9 = (_QWORD *)*a1;
    BYTE2(v9[v4]) = a0123456789abcd_0[(unsigned __int64)*(v5 - 1) >> 4];
    v10 = a1;
    if ( a1[3] > 0xFu )
      v10 = (_QWORD *)*a1;
    BYTE3(v10[v4]) = a0123456789abcd_0[*(v5 - 1) & 0xF];
    v11 = a1;
    if ( a1[3] > 0xFu )
      v11 = (_QWORD *)*a1;
    BYTE4(v11[v4]) = a0123456789abcd_0[(unsigned __int64)*v5 >> 4];
    v12 = a1;
    if ( a1[3] > 0xFu )
      v12 = (_QWORD *)*a1;
    BYTE5(v12[v4]) = a0123456789abcd_0[*v5 & 0xF];
    v13 = a1;
    if ( a1[3] > 0xFu )
      v13 = (_QWORD *)*a1;
    BYTE6(v13[v4]) = a0123456789abcd_0[(unsigned __int64)v5[1] >> 4];
    v14 = a1;
    if ( a1[3] > 0xFu )
      v14 = (_QWORD *)*a1;
    HIBYTE(v14[v4]) = a0123456789abcd_0[v5[1] & 0xF];
    v15 = a1;
    if ( a1[3] > 0xFu )
      v15 = (_QWORD *)*a1;
    LOBYTE(v15[v4 + 1]) = a0123456789abcd_0[(unsigned __int64)v5[2] >> 4];
    v16 = a1;
    if ( a1[3] > 0xFu )
      v16 = (_QWORD *)*a1;
    BYTE1(v16[v4 + 1]) = a0123456789abcd_0[v5[2] & 0xF];
    v17 = a1;
    if ( a1[3] > 0xFu )
      v17 = (_QWORD *)*a1;
    BYTE2(v17[v4 + 1]) = a0123456789abcd_0[(unsigned __int64)v5[3] >> 4];
    v18 = a1;
    if ( a1[3] > 0xFu )
      v18 = (_QWORD *)*a1;
    BYTE3(v18[v4 + 1]) = a0123456789abcd_0[v5[3] & 0xF];
    v19 = a1;
    if ( a1[3] > 0xFu )
      v19 = (_QWORD *)*a1;
    BYTE4(v19[v4 + 1]) = a0123456789abcd_0[(unsigned __int64)v5[4] >> 4];
    v20 = a1;
    if ( a1[3] > 0xFu )
      v20 = (_QWORD *)*a1;
    BYTE5(v20[v4 + 1]) = a0123456789abcd_0[v5[4] & 0xF];
    v21 = a1;
    if ( a1[3] > 0xFu )
      v21 = (_QWORD *)*a1;
    BYTE6(v21[v4 + 1]) = a0123456789abcd_0[(unsigned __int64)v5[5] >> 4];
    v22 = a1;
    if ( a1[3] > 0xFu )
      v22 = (_QWORD *)*a1;
    HIBYTE(v22[v4 + 1]) = a0123456789abcd_0[v5[5] & 0xF];
    v5 += 8;
    v4 += 2;
    --v6;
  }
  while ( v6 );
  return a1;
}

