// RVA 0x22c5d0  size 386 B  kind function
// class -
// symbol sub_1E5DCE2C5D0  category unclassified
// body is Hex-Rays output, unmodified: 0022c5d0.c
// RVA 0x22C5D0  EA 0x1E5DCE2C5D0  size 386
// name sub_1E5DCE2C5D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE2C5D0(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rsi
  __int64 v13; // r14
  __int64 v14; // rdx
  __int64 *v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v18; // [rsp+28h] [rbp-50h]
  unsigned __int64 v19; // [rsp+30h] [rbp-48h]
  unsigned __int64 v20; // [rsp+38h] [rbp-40h]
  __int64 v21; // [rsp+40h] [rbp-38h]

  v6 = ((__int64)a2 - *(_QWORD *)a1) / 40;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3);
  if ( v7 == 0x666666666666666LL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v11 = v8;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0x666666666666666LL )
      sub_1E5DCC05B10(v9, v10);
  }
  else
  {
    v11 = 0x666666666666666LL;
  }
  v12 = operator_new(40 * v11);
  v13 = v12 + 40 * v6;
  v17 = a1;
  v18 = v12;
  v19 = v11;
  v21 = v13 + 40;
  sub_1E5DCE285A0(v13, a3);
  v20 = v13;
  v14 = *(_QWORD *)(a1 + 8);
  v15 = *(__int64 **)a1;
  if ( a2 == (__int64 *)v14 )
  {
    sub_1E5DCE2C2B0((__int64)v15, v14, v12);
  }
  else
  {
    sub_1E5DCE2C310(v15, a2, v12);
    v20 = v12;
    sub_1E5DCE2C310(a2, *(__int64 **)(a1 + 8), v13 + 40);
  }
  v18 = 0;
  sub_1E5DCE2C4E0((_QWORD *)a1, v12, v8, v11);
  sub_1E5DCE2C370(&v17);
  return v13;
}

