// RVA 0x4fdf40  size 92 B  kind function
// class -
// symbol sub_1E5DD0FDF40  category unclassified
// body is Hex-Rays output, unmodified: 004fdf40.c
// RVA 0x4FDF40  EA 0x1E5DD0FDF40  size 92
// name sub_1E5DD0FDF40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FDF40(int a1, __int16 a2)
{
  int v2; // ecx
  __int64 result; // rax

  v2 = a1 & 0x7FC00000;
  if ( v2 == 58720256 )
  {
    if ( a2 == 4352 )
      return 0;
    return 4294967161LL;
  }
  if ( v2 != 62914560 || (a2 & 0x7000) != 0x2000 )
    return 4294967161LL;
  result = 4294967161LL;
  if ( (unsigned int)(1 << (HIBYTE(a2) & 7)) > 1 )
    return 0;
  return result;
}

