// RVA 0xf2ae50  size 216 B  kind function
// class -
// symbol sub_1E5DDB2AE50  category unclassified
// body is Hex-Rays output, unmodified: 00f2ae50.c
// RVA 0xF2AE50  EA 0x1E5DDB2AE50  size 216
// name sub_1E5DDB2AE50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDB2AE50(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 var8[2]; // [rsp+8h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+18h] [rbp+8h] BYREF

  _InterlockedExchange64(var8, (__int64)&retaddr);
  var8[1] = 3339276;
  sub_1E5DD976248(a1, a2, a3, a4, a5);
}

