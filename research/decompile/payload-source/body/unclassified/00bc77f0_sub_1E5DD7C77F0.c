// RVA 0xbc77f0  size 109 B  kind function
// class -
// symbol sub_1E5DD7C77F0  category unclassified
// body is Hex-Rays output, unmodified: 00bc77f0.c
// RVA 0xBC77F0  EA 0x1E5DD7C77F0  size 109
// name sub_1E5DD7C77F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DD7C77F0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 _FFFFFFFFFFFFFFF8[2]; // [rsp-8h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+8h] [rbp+8h] BYREF

  _InterlockedExchange64(_FFFFFFFFFFFFFFF8, (__int64)&retaddr);
  _FFFFFFFFFFFFFFF8[1] = 268464577;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64))sub_1E5DD99B581)(a1, a2, a3);
}

