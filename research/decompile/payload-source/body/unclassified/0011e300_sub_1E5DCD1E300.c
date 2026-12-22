// RVA 0x11e300  size 362 B  kind function
// class -
// symbol sub_1E5DCD1E300  category unclassified
// body is Hex-Rays output, unmodified: 0011e300.c
// RVA 0x11E300  EA 0x1E5DCD1E300  size 362
// name sub_1E5DCD1E300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1E300(__int64 *a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *v4; // rdi
  __int64 result; // rax
  __int64 v7; // r14
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rbp
  __int64 v13; // r14
  _QWORD *v14; // rdx
  __int64 v15; // r8
  _QWORD *v16; // rcx

  v2 = (_QWORD *)a1[2];
  v4 = (_QWORD *)a1[1];
  if ( v4 == v2 )
  {
    v7 = ((__int64)v4 - *a1) / 160;
    if ( v7 == 0x199999999999999LL )
      sub_1E5DCC21F50();
    v8 = 0xCCCCCCCCCCCCCCCDuLL * (((__int64)v2 - *a1) >> 5);
    v9 = v7 + 1;
    v10 = v8 >> 1;
    if ( v8 <= 0x199999999999999LL - (v8 >> 1) )
    {
      v11 = v7 + 1;
      if ( v10 + v8 >= v9 )
        v11 = v10 + v8;
      if ( v11 > 0x199999999999999LL )
        sub_1E5DCC05B10(v10, 0x199999999999999LL);
    }
    else
    {
      v11 = 0x199999999999999LL;
    }
    v12 = operator_new(160 * v11);
    v13 = v12 + 160 * v7;
    sub_1E5DCD0E210(v13, a2);
    v14 = (_QWORD *)a1[1];
    v15 = v12;
    v16 = (_QWORD *)*a1;
    if ( v4 != v14 )
    {
      sub_1E5DCD1D160(v16, v4, v12);
      v14 = (_QWORD *)a1[1];
      v15 = v13 + 160;
      v16 = v4;
    }
    sub_1E5DCD1D160(v16, v14, v15);
    sub_1E5DCD1DB50(a1, v12, v9, v11);
    return v13;
  }
  else
  {
    sub_1E5DCD0E210(a1[1], a2);
    result = a1[1];
    a1[1] = result + 160;
  }
  return result;
}

