// RVA 0x3b1c80  size 27 B  kind function
// class -
// symbol sub_1E5DCFB1C80  category unclassified
// body is Hex-Rays output, unmodified: 003b1c80.c
// RVA 0x3B1C80  EA 0x1E5DCFB1C80  size 27
// name sub_1E5DCFB1C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB1C80(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // edx

  v2 = *(_DWORD *)(a2 + 8);
  v3 = *(_DWORD *)(a1 + 8);
  if ( v3 >= v2 )
    return v3 > v2;
  else
    return 0xFFFFFFFFLL;
}

