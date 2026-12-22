// RVA 0x3a6860  size 86 B  kind function
// class -
// symbol sub_1E5DCFA6860  category unclassified
// body is Hex-Rays output, unmodified: 003a6860.c
// RVA 0x3A6860  EA 0x1E5DCFA6860  size 86
// name sub_1E5DCFA6860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA6860(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // r10d
  __int64 v3; // r9
  unsigned int v4; // ecx

  v1 = *a1;
  v2 = *(_DWORD *)(*a1 + 536);
  *((_DWORD *)a1 + 6) = v2;
  v3 = *(_QWORD *)(v1 + 552);
  a1[4] = v3;
  v4 = 1;
  if ( v2 <= 1 )
    return 0;
  while ( *(_DWORD *)(v3 + 16LL * (v4 - 1)) < *(_DWORD *)(v3 + 16LL * v4) )
  {
    if ( ++v4 >= v2 )
      return 0;
  }
  return 8;
}

