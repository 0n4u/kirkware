// RVA 0xef9b0  size 95 B  kind function
// class -
// symbol sub_1E5DCCEF9B0  category unclassified
// body is Hex-Rays output, unmodified: 000ef9b0.c
// RVA 0xEF9B0  EA 0x1E5DCCEF9B0  size 95
// name sub_1E5DCCEF9B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCEF9B0(__int64 a1)
{
  __int64 v2; // [rsp+28h] [rbp-40h]
  _BYTE v3[48]; // [rsp+38h] [rbp-30h] BYREF

  v2 = sub_1E5DCC0CA20((__int64)v3, (__int64)"serve.response");
  if ( sub_1E5DCC57F30(a1, 1u, v2) )
    sub_1E5DCC58060(a1, 1u);
  return 0;
}

