// RVA 0xd5120  size 81 B  kind function
// class -
// symbol sub_1E5DCCD5120  category unclassified
// body is Hex-Rays output, unmodified: 000d5120.c
// RVA 0xD5120  EA 0x1E5DCCD5120  size 81
// name sub_1E5DCCD5120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD5120(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // rbx

  for ( i = a1; i != a2; i += 416 )
  {
    sub_1E5DCCC15E0(a3, i);
    a3 += 416;
  }
  return a3;
}

