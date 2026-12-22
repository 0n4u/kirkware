// RVA 0x3a6a80  size 57 B  kind function
// class -
// symbol sub_1E5DCFA6A80  category unclassified
// body is Hex-Rays output, unmodified: 003a6a80.c
// RVA 0x3A6A80  EA 0x1E5DCFA6A80  size 57
// name sub_1E5DCFA6A80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA6A80(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v3; // edx

  *a3 = 0;
  if ( !a2 )
    return 6;
  v3 = a2 - 1;
  if ( !a1 || v3 >= *(_DWORD *)(a1 + 536) )
    return 6;
  *a3 = *(_DWORD *)(*(_QWORD *)(a1 + 552) + 16LL * v3 + 4);
  return 0;
}

