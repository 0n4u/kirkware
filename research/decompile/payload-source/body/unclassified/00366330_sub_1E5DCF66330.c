// RVA 0x366330  size 195 B  kind function
// class -
// symbol sub_1E5DCF66330  category unclassified
// body is Hex-Rays output, unmodified: 00366330.c
// RVA 0x366330  EA 0x1E5DCF66330  size 195
// name sub_1E5DCF66330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF66330(__int64 *a1, __int64 a2, unsigned int a3, int a4)
{
  _WORD *v6; // rcx
  __int64 i; // r9
  __int16 v8; // ax
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  __int16 v11; // [rsp+30h] [rbp-18h]

  v10 = 0;
  v11 = 0;
  v6 = (_WORD *)((char *)&v10 + a4);
  for ( i = (__int64)v6; a3 >= 0x64; *v6 = v8 )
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
  sub_1E5DCF63E60(a2, (__int64)&v10, i);
  a1[1] = a2;
  return a1;
}

