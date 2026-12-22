// RVA 0x43e120  size 101 B  kind function
// class -
// symbol sub_1E5DD03E120  category unclassified
// body is Hex-Rays output, unmodified: 0043e120.c
// RVA 0x43E120  EA 0x1E5DD03E120  size 101
// name sub_1E5DD03E120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DD03E120(_DWORD *a1, __int64 a2)
{
  unsigned __int64 v2; // r8

  if ( !a1 || a2 < 0 )
    return nullptr;
  if ( a2 <= 0 )
  {
    *a1 = 0;
    a1[1] = 0;
    return a1;
  }
  else
  {
    v2 = a2 / 0x3E8uLL;
    if ( (__int64)(a2 / 0x3E8uLL) > 0x7FFFFFFF )
      LODWORD(v2) = 0x7FFFFFFF;
    *a1 = v2;
    a1[1] = 1000 * (a2 % 0x3E8uLL);
    return a1;
  }
}

