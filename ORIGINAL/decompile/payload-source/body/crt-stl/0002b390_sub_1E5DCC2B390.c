// RVA 0x2b390  size 156 B  kind function
// class -
// symbol sub_1E5DCC2B390  category crt-stl
// body is Hex-Rays output, unmodified: 0002b390.c
// RVA 0x2B390  EA 0x1E5DCC2B390  size 156
// name sub_1E5DCC2B390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC2B390(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  float v3; // xmm0_4
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 56);
  if ( a2 < 0 )
    a2 &= 1u;
  v3 = sub_1E5DD0D37F0(a1, a2);
  v4 = 0;
  if ( v3 >= 9.223372e18 )
  {
    v3 = v3 - 9.223372e18;
    if ( v3 < 9.223372e18 )
      v4 = 0x8000000000000000uLL;
  }
  v5 = v4 + (unsigned int)(int)v3;
  result = 8;
  if ( v5 > 8 )
    result = v5;
  if ( v2 >= result )
    return v2;
  if ( v2 < 0x200 && 8 * v2 >= result )
    return 8 * v2;
  return result;
}

