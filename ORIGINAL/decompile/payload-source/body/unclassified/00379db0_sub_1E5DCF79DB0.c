// RVA 0x379db0  size 65 B  kind function
// class -
// symbol sub_1E5DCF79DB0  category unclassified
// body is Hex-Rays output, unmodified: 00379db0.c
// RVA 0x379DB0  EA 0x1E5DCF79DB0  size 65
// name sub_1E5DCF79DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF79DB0(unsigned int a1)
{
  __int64 v2; // r10
  __int64 v3; // r10
  unsigned int v4; // r8d
  unsigned int v5; // r9d

  if ( !a1 )
    return 0;
  v2 = a1;
  _BitScanReverse(&a1, a1);
  v3 = v2 << 16;
  v4 = 1 << ((int)(a1 + 17) >> 1);
  do
  {
    v5 = v4;
    v4 = ((unsigned int)((v3 - 1) / (unsigned __int64)v4) + v4 + 1) >> 1;
  }
  while ( v4 != v5 );
  return v4;
}

