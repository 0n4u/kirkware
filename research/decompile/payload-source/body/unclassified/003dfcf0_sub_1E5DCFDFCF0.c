// RVA 0x3dfcf0  size 89 B  kind function
// class -
// symbol sub_1E5DCFDFCF0  category unclassified
// body is Hex-Rays output, unmodified: 003dfcf0.c
// RVA 0x3DFCF0  EA 0x1E5DCFDFCF0  size 89
// name sub_1E5DCFDFCF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDFCF0(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 i; // rax

  v2 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 32LL);
  if ( v2 )
  {
    if ( *(_QWORD *)(v2 + 432) == 268435457 )
      *(_QWORD *)(v2 + 432) = 1;
    if ( *(_DWORD *)(v2 + 16) == 4 )
    {
      v3 = *(_QWORD *)(v2 + 56);
      if ( v3 )
      {
        for ( i = *(_QWORD *)(v3 + 8); i; i = *(_QWORD *)(sub_1E5DCFE1940(i) + 8) )
          ;
      }
    }
  }
  return 0;
}

