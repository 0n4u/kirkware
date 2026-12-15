// RVA 0xed8a00  size 111 B  kind function
// class -
// symbol sub_1E5DDAD8A00  category unclassified
// body is Hex-Rays output, unmodified: 00ed8a00.c
// RVA 0xED8A00  EA 0x1E5DDAD8A00  size 111
// name sub_1E5DDAD8A00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDAD8A00(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 _8[2]; // [rsp+8h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+18h] [rbp+8h] BYREF

  _InterlockedExchange64(_8, (__int64)&retaddr);
  _8[0] = a4;
  _InterlockedExchange64(_8, (__int64)&retaddr);
  _8[1] = 3138233;
  sub_1E5DD997581(a1, a2, a3);
}

