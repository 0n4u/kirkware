// RVA 0x398ba0  size 142 B  kind function
// class -
// symbol sub_1E5DCF98BA0  category unclassified
// body is Hex-Rays output, unmodified: 00398ba0.c
// RVA 0x398BA0  EA 0x1E5DCF98BA0  size 142
// name sub_1E5DCF98BA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF98BA0(__int64 a1, unsigned int *a2, __int64 a3)
{
  unsigned int *v3; // r10
  unsigned int v4; // ecx
  unsigned int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx

  v3 = *(unsigned int **)(a1 + 736);
  if ( !v3 )
    return 6;
  v4 = *v3;
  if ( *a2 < *v3 )
  {
    *a2 = v4;
    return 6;
  }
  v6 = 0;
  if ( v4 )
  {
    do
    {
      v7 = v6++;
      *(_DWORD *)(4 * v7 + a3) = *(_DWORD *)(4 * v7 + *((_QWORD *)v3 + 33));
    }
    while ( v6 < *v3 );
  }
  for ( ; v6 < *a2; *(_DWORD *)(a3 + 4 * v8) = 0 )
    v8 = v6++;
  *a2 = *v3;
  return 0;
}

