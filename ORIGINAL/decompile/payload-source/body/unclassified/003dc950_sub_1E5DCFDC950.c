// RVA 0x3dc950  size 95 B  kind function
// class -
// symbol sub_1E5DCFDC950  category unclassified
// body is Hex-Rays output, unmodified: 003dc950.c
// RVA 0x3DC950  EA 0x1E5DCFDC950  size 95
// name sub_1E5DCFDC950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDC950(__int64 *a1, __int64 a2)
{
  if ( !a1 )
    return 33;
  if ( !a2 )
    return 6;
  sub_1E5DCF7CD10(*a1, *(_QWORD *)(a2 + 16));
  *(_OWORD *)a2 = xmmword_1E5DD1ADA10;
  *(_OWORD *)(a2 + 16) = xmmword_1E5DD1ADA20;
  *(_QWORD *)(a2 + 32) = 0;
  return 0;
}

