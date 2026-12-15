// RVA 0xc1ac26  size 44 B  kind function
// class -
// symbol sub_1E5DD81AC26  category unclassified
// body is Hex-Rays output, unmodified: 00c1ac26.c
// RVA 0xC1AC26  EA 0x1E5DD81AC26  size 44
// name sub_1E5DD81AC26
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD81AC26()
{
  __int64 v0; // rbp
  __int64 v2[2]; // [rsp+0h] [rbp-10h] BYREF
  __int64 retaddr; // [rsp+10h] [rbp+0h] BYREF

  v2[1] = retaddr;
  v2[0] = v0;
  _InterlockedExchange64(v2, (__int64)&retaddr);
  return sub_1E5DD81AD24();
}

