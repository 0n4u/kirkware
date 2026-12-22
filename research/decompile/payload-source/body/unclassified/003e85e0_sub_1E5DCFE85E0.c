// RVA 0x3e85e0  size 26 B  kind function
// class -
// symbol sub_1E5DCFE85E0  category unclassified
// body is Hex-Rays output, unmodified: 003e85e0.c
// RVA 0x3E85E0  EA 0x1E5DCFE85E0  size 26
// name sub_1E5DCFE85E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE85E0(__int64 *a1, unsigned __int64 a2)
{
  __int64 v3; // rax

  if ( a2 > a1[1] )
    return 43;
  v3 = *a1;
  a1[1] = a2;
  *(_BYTE *)(a2 + v3) = 0;
  return 0;
}

