// RVA 0x497610  size 110 B  kind function
// class -
// symbol sub_1E5DD097610  category unclassified
// body is Hex-Rays output, unmodified: 00497610.c
// RVA 0x497610  EA 0x1E5DD097610  size 110
// name sub_1E5DD097610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD097610(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r8
  unsigned int v3; // edx
  unsigned int v4; // eax

  v2 = *(_DWORD **)(a2 + 8);
  if ( !v2 || *(_DWORD *)a1 )
    return 11;
  v3 = v2[5];
  if ( *(_DWORD *)(a1 + 36) == v3 && *(_DWORD *)(a1 + 40) == v2[6] && *(_DWORD *)(a1 + 44) == v2[7] )
    return 0;
  if ( v3 <= 4 )
  {
    v4 = v2[6];
    if ( v4 <= 4 && v3 + v4 <= 4 && v2[7] <= 4u )
    {
      *(_DWORD *)(a1 + 36) = v3;
      *(_DWORD *)(a1 + 40) = v2[6];
      *(_DWORD *)(a1 + 44) = v2[7];
      *(_WORD *)(a1 + 128) = 257;
      return 0;
    }
  }
  return 8;
}

