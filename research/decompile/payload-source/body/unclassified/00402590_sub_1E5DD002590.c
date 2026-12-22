// RVA 0x402590  size 62 B  kind function
// class -
// symbol sub_1E5DD002590  category unclassified
// body is Hex-Rays output, unmodified: 00402590.c
// RVA 0x402590  EA 0x1E5DD002590  size 62
// name sub_1E5DD002590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD002590(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * (int)a2 + 616);
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, a1);
  return sub_1E5DD004E10(a1, a2);
}

