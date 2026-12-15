// RVA 0xe9d083  size 1901 B  kind function
// class -
// symbol sub_1E5DDA9D083  category unclassified
// body is Hex-Rays output, unmodified: 00e9d083.c
// RVA 0xE9D083  EA 0x1E5DDA9D083  size 1901
// name sub_1E5DDA9D083
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA9D083(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r13
  __int64 v4[2]; // [rsp+18h] [rbp-10h] BYREF

  v4[1] = 15451630;
  v4[0] = v3;
  _InterlockedExchange64(v4, (__int64)v4);
  sub_1E5DD997581(a1, a2, a3);
}

