// RVA 0x22c2b0  size 96 B  kind function
// class -
// symbol sub_1E5DCE2C2B0  category unclassified
// body is Hex-Rays output, unmodified: 0022c2b0.c
// RVA 0x22C2B0  EA 0x1E5DCE2C2B0  size 96
// name sub_1E5DCE2C2B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE2C2B0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // rbx

  for ( i = a1; i != a2; i += 40 )
  {
    sub_1E5DCE287A0(a3, i);
    a3 += 40;
  }
  return a3;
}

