// RVA 0x3bf330  size 51 B  kind function
// class -
// symbol sub_1E5DCFBF330  category unclassified
// body is Hex-Rays output, unmodified: 003bf330.c
// RVA 0x3BF330  EA 0x1E5DCFBF330  size 51
// name sub_1E5DCFBF330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFBF330(unsigned int *a1, unsigned int *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // r9d
  unsigned int v4; // eax
  unsigned int v5; // ecx

  v2 = *a1;
  v3 = *a2;
  v4 = *a1 & 0x7FFFFFFF;
  v5 = *a2 & 0x7FFFFFFF;
  if ( v4 != v5 )
  {
    if ( v4 <= v5 )
      return (unsigned int)-(v4 < v5);
    return 1;
  }
  if ( v2 > v3 )
    return 1;
  if ( v2 < v3 )
    return 0xFFFFFFFFLL;
  else
    return 0;
}

