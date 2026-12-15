// RVA 0xc1a8da  size 18 B  kind function
// class -
// symbol sub_1E5DD81A8DA  category unclassified
// body is Hex-Rays output, unmodified: 00c1a8da.c
// RVA 0xC1A8DA  EA 0x1E5DD81A8DA  size 18
// name sub_1E5DD81A8DA
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD81A8DA(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // [rsp+8h] [rbp-8h] BYREF
  __int64 v4; // [rsp+18h] [rbp+8h] BYREF

  v3 = v1;
  _InterlockedExchange64(&v3, (__int64)&v4);
  return sub_1E5DD81AC26(a1);
}

