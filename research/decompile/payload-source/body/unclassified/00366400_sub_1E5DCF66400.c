// RVA 0x366400  size 228 B  kind function
// class -
// symbol sub_1E5DCF66400  category unclassified
// body is Hex-Rays output, unmodified: 00366400.c
// RVA 0x366400  EA 0x1E5DCF66400  size 228
// name sub_1E5DCF66400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF66400(__int64 *a1, __int64 a2, unsigned __int64 a3, int a4)
{
  _WORD *v6; // r9
  __int64 v7; // r10
  __int16 v8; // ax
  __int128 i; // [rsp+28h] [rbp-30h] BYREF
  int v11; // [rsp+38h] [rbp-20h]

  v11 = 0;
  v6 = (_WORD *)((char *)&i + a4);
  v7 = (__int64)v6;
  for ( i = 0; a3 >= 0x64; *v6 = v8 )
  {
    --v6;
    v8 = *(_WORD *)&a00010203040506_1[2 * (a3 % 0x64)];
    a3 /= 0x64u;
  }
  if ( a3 >= 0xA )
    *(v6 - 1) = *(_WORD *)&a00010203040506_1[2 * a3];
  else
    *((_BYTE *)v6 - 1) = a3 + 48;
  *a1 = a2;
  sub_1E5DCF63E60(a2, (__int64)&i, v7);
  a1[1] = a2;
  return a1;
}

