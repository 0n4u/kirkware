// RVA 0x4e02a8  size 105 B  kind function
// class -
// symbol sub_1E5DD0E02A8  category crt-stl
// body is Hex-Rays output, unmodified: 004e02a8.c
// RVA 0x4E02A8  EA 0x1E5DD0E02A8  size 105
// name sub_1E5DD0E02A8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0E02A8(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // rdi
  __int64 v4; // r14
  __int64 v5; // rsi

  v2 = 0;
  v3 = a2;
  v4 = a1;
  if ( !a2 )
    return 1;
  while ( 1 )
  {
    v5 = *(unsigned __int16 *)(v4 + 2 * v2);
    a2 = sub_1E5DD0DC1BC(a1, a2);
    if ( (unsigned __int16)v5 > 0xFFu )
      break;
    a1 = *(unsigned __int16 *)(a2 + 2 * v5);
    if ( (a1 & 0x103) == 0 )
      break;
    if ( ++v2 >= v3 )
      return 1;
  }
  return 0;
}

