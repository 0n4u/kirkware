// RVA 0x410bd0  size 100 B  kind function
// class -
// symbol sub_1E5DD010BD0  category unclassified
// body is Hex-Rays output, unmodified: 00410bd0.c
// RVA 0x410BD0  EA 0x1E5DD010BD0  size 100
// name sub_1E5DD010BD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD010BD0(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  int v4; // edx

  v2 = *(_QWORD *)a1 - *(_QWORD *)a2;
  if ( v2 >= 0x20C49BA5E353F7LL )
    return 0x7FFFFFFFFFFFFFFFLL;
  if ( v2 <= (__int64)0xFFDF3B645A1CAC09uLL )
    return 0x8000000000000000uLL;
  v4 = (unsigned __int64)(274877907LL * (*(_DWORD *)(a1 + 8) - *(_DWORD *)(a2 + 8) + 999)) >> 32;
  return 1000 * v2 + (int)((v4 >> 6) + ((unsigned int)v4 >> 31));
}

