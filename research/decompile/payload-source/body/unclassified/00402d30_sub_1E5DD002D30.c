// RVA 0x402d30  size 50 B  kind function
// class -
// symbol sub_1E5DD002D30  category unclassified
// body is Hex-Rays output, unmodified: 00402d30.c
// RVA 0x402D30  EA 0x1E5DD002D30  size 50
// name sub_1E5DD002D30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD002D30(__int64 a1, int a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * a2 + 616);
  if ( !v2 )
    return 0;
  while ( !*(_BYTE *)(v2 + 36) )
  {
    if ( (*(_BYTE *)(*(_QWORD *)v2 + 8LL) & 1) == 0 )
    {
      v2 = *(_QWORD *)(v2 + 8);
      if ( v2 )
        continue;
    }
    return 0;
  }
  return 1;
}

