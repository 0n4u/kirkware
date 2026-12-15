// RVA 0x127BD0  EA 0x1E5DCD27BD0  size 603
// name sub_1E5DCD27BD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCD27BD0(unsigned __int64 *a1, __int64 a2)
{
  __int64 v4; // rsi
  unsigned __int8 *v5; // rbx
  __int64 v6; // rdx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax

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
    v7 = (unsigned __int64)a1;
    if ( a1[3] > 0xF )
      v7 = *a1;
    *(_BYTE *)(v4 + v7) = a0123456789abcd_0[(unsigned __int64)*(v5 - 2) >> 4];
    v8 = (unsigned __int64)a1;
    if ( a1[3] > 0xF )
      v8 = *a1;
    *(_BYTE *)(v4 + v8 + 1) = a0123456789abcd_0[*(v5 - 2) & 0xF];
    v9 = (unsigned __int64)a1;
    if ( a1[3] > 0xF )
      v9 = *a1;
    *(_BYTE *)(v4 + v9 + 2) = a0123456789abcd_0[(unsigned __int64)*(v5 - 1) >> 4];
    v10 = (unsigned __int64)a1;
    if ( a1[3] > 0xF )
      v10 = *a1;
    *(_BYTE *)(v4 + v10 + 3) = a0123456789abcd_0[*(v5 - 1) & 0xF];
    v11 = (unsigned __int64)a1;
    if ( a1[3] > 0xF )
      v11 = *a1;
    *(_BYTE *)(v4 + v11 + 4) = a0123456789abcd_0[(unsigned __int64)*v5 >> 4];
    v12 = (unsigned __int64)a1;
    if ( a1[3] > 0xF )
      v12 = *a1;
    *(_BYTE *)(v4 + v12 + 5) = a0123456789abcd_0[*v5 & 0xF];
    v13 = (unsigned __int64)a1;
    if ( a1[3] > 0xF )
      v13 = *a1;
    *(_BYTE *)(v4 + v13 + 6) = a0123456789abcd_0[(unsigned __int64)v5[1] >> 4];
    v14 = (unsigned __int64)a1;
    if ( a1[3] > 0xF )
      v14 = *a1;
    *(_BYTE *)(v4 + v14 + 7) = a0123456789abcd_0[v5[1] & 0xF];
    v15 = (unsigned __int64)a1;
    if ( a1[3] > 0xF )
      v15 = *a1;
    *(_BYTE *)(v4 + v15 + 8) = a0123456789abcd_0[(unsigned __int64)v5[2] >> 4];
    v16 = (unsigned __int64)a1;
    if ( a1[3] > 0xF )
      v16 = *a1;
    *(_BYTE *)(v4 + v16 + 9) = a0123456789abcd_0[v5[2] & 0xF];
    v17 = (unsigned __int64)a1;
    if ( a1[3] > 0xF )
      v17 = *a1;
    *(_BYTE *)(v4 + v17 + 10) = a0123456789abcd_0[(unsigned __int64)v5[3] >> 4];
    v18 = (unsigned __int64)a1;
    if ( a1[3] > 0xF )
      v18 = *a1;
    *(_BYTE *)(v4 + v18 + 11) = a0123456789abcd_0[v5[3] & 0xF];
    v19 = (unsigned __int64)a1;
    if ( a1[3] > 0xF )
      v19 = *a1;
    *(_BYTE *)(v4 + v19 + 12) = a0123456789abcd_0[(unsigned __int64)v5[4] >> 4];
    v20 = (unsigned __int64)a1;
    if ( a1[3] > 0xF )
      v20 = *a1;
    *(_BYTE *)(v4 + v20 + 13) = a0123456789abcd_0[v5[4] & 0xF];
    v21 = (unsigned __int64)a1;
    if ( a1[3] > 0xF )
      v21 = *a1;
    *(_BYTE *)(v4 + v21 + 14) = a0123456789abcd_0[(unsigned __int64)v5[5] >> 4];
    v22 = (unsigned __int64)a1;
    if ( a1[3] > 0xF )
      v22 = *a1;
    *(_BYTE *)(v4 + v22 + 15) = a0123456789abcd_0[v5[5] & 0xF];
    v5 += 8;
    v4 += 16;
    --v6;
  }
  while ( v6 );
  return a1;
}

