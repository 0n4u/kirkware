// RVA 0x4e1cd8  size 71 B  kind function
// class -
// symbol sub_1E5DD0E1CD8  category crt-stl
// body is Hex-Rays output, unmodified: 004e1cd8.c
// RVA 0x4E1CD8  EA 0x1E5DD0E1CD8  size 71
// name sub_1E5DD0E1CD8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD0E1CD8(__int16 *a1, char *a2, unsigned __int64 a3, _BYTE *a4, __int64 a5)
{
  unsigned __int64 result; // rax
  __int16 v7; // cx
  unsigned int v8[6]; // [rsp+30h] [rbp-18h] BYREF

  v8[0] = 0;
  result = sub_1E5DD0E1A74((__int64)v8, a2, a3, a4, a5);
  if ( result <= 4 )
  {
    v7 = v8[0];
    if ( v8[0] > 0xFFFF )
      v7 = -3;
    if ( a1 )
      *a1 = v7;
  }
  return result;
}

