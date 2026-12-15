// RVA 0xe2b410  size 110 B  kind function
// class -
// symbol sub_1E5DDA2B410  category unclassified
// body is Hex-Rays output, unmodified: 00e2b410.c
// RVA 0xE2B410  EA 0x1E5DDA2B410  size 110
// name sub_1E5DDA2B410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA2B410(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 _10[2]; // [rsp+10h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+20h] [rbp+8h] BYREF

  _InterlockedExchange64(_10, (__int64)&retaddr);
  _10[1] = 103438;
  sub_1E5DD99B581(a1, a2, a3, a4);
}

