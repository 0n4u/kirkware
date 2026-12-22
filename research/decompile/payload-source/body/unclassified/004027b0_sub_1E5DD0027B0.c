// RVA 0x4027b0  size 51 B  kind function
// class -
// symbol sub_1E5DD0027B0  category unclassified
// body is Hex-Rays output, unmodified: 004027b0.c
// RVA 0x4027B0  EA 0x1E5DD0027B0  size 51
// name sub_1E5DD0027B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0027B0(__int64 a1, int a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * a2 + 616);
  if ( !v3 )
    return 0;
  while ( !*(_BYTE *)(v3 + 36) )
  {
    v3 = *(_QWORD *)(v3 + 8);
    if ( !v3 )
      return 0;
  }
  return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 64LL))(v3, a1);
}

