// RVA 0x38c5d0  size 38 B  kind function
// class -
// symbol sub_1E5DCF8C5D0  category unclassified
// body is Hex-Rays output, unmodified: 0038c5d0.c
// RVA 0x38C5D0  EA 0x1E5DCF8C5D0  size 38
// name sub_1E5DCF8C5D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8C5D0(__int64 a1, int a2, int a3)
{
  int v3; // r8d
  __int64 result; // rax
  int v5; // edx

  v3 = *(_DWORD *)(a1 + 4LL * a3 + 428);
  result = 0;
  if ( a2 < 0 )
  {
    v5 = a2 - v3;
    if ( v5 > 0 )
      return 0;
    return (unsigned int)v5;
  }
  else if ( v3 + a2 >= 0 )
  {
    return (unsigned int)(v3 + a2);
  }
  return result;
}

