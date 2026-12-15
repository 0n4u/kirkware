// RVA 0xc1aa5c  size 46 B  kind function
// class -
// symbol sub_1E5DD81AA5C  category unclassified
// body is Hex-Rays output, unmodified: 00c1aa5c.c
// RVA 0xC1AA5C  EA 0x1E5DD81AA5C  size 46
// name sub_1E5DD81AA5C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DD81AA5C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // rdi
  __int64 v7; // [rsp-8h] [rbp-18h] BYREF

  v5 = *(unsigned int *)(v4 + 434056013);
  v7 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1E5DD81AEAA)(
           v5,
           a2,
           a3,
           _InterlockedExchange64(&v7, (__int64)&v7));
}

