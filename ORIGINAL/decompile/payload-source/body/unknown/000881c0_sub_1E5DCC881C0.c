// RVA 0x881c0  size 240 B  kind function
// class -
// symbol sub_1E5DCC881C0  category unknown
// body is Hex-Rays output, unmodified: 000881c0.c
// RVA 0x881C0  EA 0x1E5DCC881C0  size 240
// name sub_1E5DCC881C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC881C0(_QWORD *a1, __int128 *a2)
{
  unsigned int v4; // eax
  unsigned int v5; // r14d
  __int128 v6; // xmm1
  unsigned __int64 v7; // rsi
  __int64 v8; // rbx
  _QWORD *v9; // r9
  int v10; // rcx^4

  v4 = sub_1E5DD0A0D10();
  v5 = v4;
  v6 = *a2;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 7;
  *(_WORD *)a1 = 0;
  v7 = *((_QWORD *)a2 + 1);
  if ( v7 )
  {
    if ( v7 > 0x7FFFFFFF )
      sub_1E5DCC64030(22);
    v8 = sub_1E5DD0A0D38(v4, v6, (unsigned int)v7, 0, 0);
    if ( HIDWORD(v8) )
      sub_1E5DCC7A310(SHIDWORD(v8));
    sub_1E5DCC852E0(a1, (int)v8, 0);
    v9 = a1;
    if ( a1[3] > 7u )
      v9 = (_QWORD *)*a1;
    v10 = (unsigned __int64)sub_1E5DD0A0D38(v5, v6, (unsigned int)v7, v9, v8) >> 32;
    if ( v10 )
      sub_1E5DCC7A310(v10);
  }
  return a1;
}

