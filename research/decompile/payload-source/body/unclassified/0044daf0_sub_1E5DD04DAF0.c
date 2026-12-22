// RVA 0x44daf0  size 33 B  kind function
// class -
// symbol sub_1E5DD04DAF0  category unclassified
// body is Hex-Rays output, unmodified: 0044daf0.c
// RVA 0x44DAF0  EA 0x1E5DD04DAF0  size 33
// name sub_1E5DD04DAF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04DAF0(__int64 a1)
{
  if ( !a1 || !*(_BYTE *)(a1 + 644) )
    return 1;
  *(_DWORD *)(a1 + 364) |= 2u;
  return 7;
}

