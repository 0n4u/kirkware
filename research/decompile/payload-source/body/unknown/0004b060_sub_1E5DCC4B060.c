// RVA 0x4b060  size 444 B  kind function
// class -
// symbol sub_1E5DCC4B060  category unknown
// body is Hex-Rays output, unmodified: 0004b060.c
// RVA 0x4B060  EA 0x1E5DCC4B060  size 444
// name sub_1E5DCC4B060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC4B060(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  unsigned __int64 i; // rdx
  unsigned __int64 j; // r8
  __int64 k; // rcx
  _QWORD *v21; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v22; // [rsp+30h] [rbp-38h]
  unsigned __int64 v23; // [rsp+38h] [rbp-30h]
  unsigned __int64 v24; // [rsp+40h] [rbp-28h]

  v4 = a2;
  v6 = a2 - *a1;
  v7 = (__int64)(a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = (__int64)(a1[2] - *a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v7 + 1;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0xFFFFFFFFFFFFFFFLL )
      sub_1E5DCC05B10(v9, v10);
  }
  else
  {
    v11 = 0xFFFFFFFFFFFFFFFLL;
  }
  v12 = operator_new(16 * v11);
  v13 = v12 + (v6 & 0xFFFFFFFFFFFFFFF0uLL);
  v14 = v13 + 16;
  v21 = a1;
  v22 = v11;
  v24 = v13 + 16;
  *(_BYTE *)v13 = *(_BYTE *)a3;
  *(_QWORD *)(v13 + 8) = *(_QWORD *)(a3 + 8);
  *(_BYTE *)a3 = 0;
  *(_QWORD *)(a3 + 8) = 0;
  v23 = v13;
  v15 = a1[1];
  v16 = *a1;
  if ( v4 == v15 )
  {
    for ( i = v12; v16 != v15; v16 += 16 )
    {
      *(_BYTE *)i = *(_BYTE *)v16;
      *(_QWORD *)(i + 8) = *(_QWORD *)(v16 + 8);
      *(_BYTE *)v16 = 0;
      *(_QWORD *)(v16 + 8) = 0;
      i += 16LL;
    }
  }
  else
  {
    for ( j = v12; v16 != v4; v16 += 16 )
    {
      *(_BYTE *)j = *(_BYTE *)v16;
      *(_QWORD *)(j + 8) = *(_QWORD *)(v16 + 8);
      *(_BYTE *)v16 = 0;
      *(_QWORD *)(v16 + 8) = 0;
      j += 16LL;
    }
    v23 = v12;
    for ( k = a1[1]; v4 != k; v4 += 16 )
    {
      *(_BYTE *)v14 = *(_BYTE *)v4;
      *(_QWORD *)(v14 + 8) = *(_QWORD *)(v4 + 8);
      *(_BYTE *)v4 = 0;
      *(_QWORD *)(v4 + 8) = 0;
      v14 += 16LL;
    }
  }
  sub_1E5DCC4E5A0(a1, v12, v8, v11, v21, 0, v22, v23, v24);
  sub_1E5DCC4E4F0(&v21);
  return v13;
}

