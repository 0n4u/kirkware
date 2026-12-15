// RVA 0x1f6560  size 44 B  kind function
// class -
// symbol sub_1E5DCDF6560  category unclassified
// body is Hex-Rays output, unmodified: 001f6560.c
// RVA 0x1F6560  EA 0x1E5DCDF6560  size 44
// name sub_1E5DCDF6560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF6560(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v5; // ecx
  int v6; // edx

  v2 = *(_DWORD *)(a2 + 8);
  if ( *(_DWORD *)(a1 + 8) > v2 )
    return 0xFFFFFFFFLL;
  if ( *(_DWORD *)(a1 + 8) < v2 )
    return 1;
  v5 = *(_DWORD *)(a2 + 4);
  v6 = *(_DWORD *)(a1 + 4);
  if ( v6 <= v5 )
    return v6 < v5;
  else
    return 0xFFFFFFFFLL;
}

