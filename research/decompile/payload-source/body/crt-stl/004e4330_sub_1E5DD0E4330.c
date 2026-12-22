// RVA 0x4e4330  size 150 B  kind function
// class -
// symbol sub_1E5DD0E4330  category crt-stl
// body is Hex-Rays output, unmodified: 004e4330.c
// RVA 0x4E4330  EA 0x1E5DD0E4330  size 150
// name sub_1E5DD0E4330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E4330(
        __int128 *a1,
        __int64 a2,
        unsigned int a3,
        _BYTE *a4,
        int a5,
        WCHAR *a6,
        int a7,
        unsigned int a8,
        int a9)
{
  __int64 result; // rax
  __int64 v13; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v14[24]; // [rsp+58h] [rbp-20h] BYREF

  sub_1E5DD0C6E88(&v13, a1);
  result = sub_1E5DD0E3FFC((__int64)v14, a2, a3, a4, a5, a6, a7, a8, a9);
  if ( v14[16] )
    *(_DWORD *)(v13 + 936) &= ~2u;
  return result;
}

