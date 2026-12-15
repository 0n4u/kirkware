// RVA 0x2ea0f0  size 369 B  kind function
// class -
// symbol sub_1E5DCEEA0F0  category unknown
// body is Hex-Rays output, unmodified: 002ea0f0.c
// RVA 0x2EA0F0  EA 0x1E5DCEEA0F0  size 369
// name sub_1E5DCEEA0F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEEA0F0(__int64 *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  _OWORD *v13; // rdi
  __int64 v14; // r14
  __int64 v15; // rdx
  __int64 v16; // rcx
  _OWORD *v17; // r8

  v7 = (a2 - *a1) / 40;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v8 == 0x666666666666666LL )
    sub_1E5DCC21F50();
  v9 = v8 + 1;
  v10 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
  {
    v12 = v9;
    if ( v11 + v10 >= v9 )
      v12 = v11 + v10;
    if ( v12 > 0x666666666666666LL )
      sub_1E5DCC05B10(v10, v11);
  }
  else
  {
    v12 = 0x666666666666666LL;
  }
  v13 = (_OWORD *)operator_new(40 * v12);
  v14 = (__int64)v13 + 40 * v7;
  sub_1E5DCC0F400(v14, a3);
  *(_QWORD *)(v14 + 32) = *a4;
  v15 = a1[1];
  v16 = *a1;
  v17 = v13;
  if ( a2 != v15 )
  {
    sub_1E5DCC63830(v16, a2, v13);
    v17 = (_OWORD *)(v14 + 40);
    v15 = a1[1];
    v16 = a2;
  }
  sub_1E5DCC63830(v16, v15, v17);
  sub_1E5DCEEF010(a1, v13, v9, v12);
  return v14;
}

