// RVA 0x3a1ab0  size 193 B  kind function
// class -
// symbol sub_1E5DCFA1AB0  category unclassified
// body is Hex-Rays output, unmodified: 003a1ab0.c
// RVA 0x3A1AB0  EA 0x1E5DCFA1AB0  size 193
// name sub_1E5DCFA1AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA1AB0(unsigned __int8 *a1, unsigned __int64 a2)
{
  unsigned int v2; // r9d
  unsigned __int8 *v3; // r8
  unsigned __int8 *v5; // rax

  v2 = *a1;
  v3 = a1 + 1;
  if ( v2 == 28 )
  {
    if ( (unsigned __int64)(a1 + 3) <= a2 || a2 < (unsigned __int64)v3 )
      return a1[2] | (unsigned int)(__int16)(*v3 << 8);
    return 0;
  }
  if ( v2 == 29 )
  {
    if ( (unsigned __int64)(a1 + 5) <= a2 || a2 < (unsigned __int64)v3 )
      return a1[4] | ((a1[3] | ((a1[2] | (a1[1] << 8)) << 8)) << 8);
    return 0;
  }
  if ( v2 < 0xF7 )
    return v2 - 139;
  v5 = a1 + 2;
  if ( v2 < 0xFB )
  {
    if ( (unsigned __int64)v5 <= a2 || a2 < (unsigned __int64)v3 )
      return (v2 << 8) + *v3 - 63124;
    return 0;
  }
  if ( (unsigned __int64)v5 > a2 && a2 >= (unsigned __int64)v3 )
    return 0;
  return 64148 - (v2 << 8) - *v3;
}

