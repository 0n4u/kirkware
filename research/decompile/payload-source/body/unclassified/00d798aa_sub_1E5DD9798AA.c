// RVA 0xd798aa  size 43 B  kind function
// class -
// symbol sub_1E5DD9798AA  category unclassified
// body is Hex-Rays output, unmodified: 00d798aa.c
// RVA 0xD798AA  EA 0x1E5DD9798AA  size 43
// name sub_1E5DD9798AA
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD9798AA(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  __int64 v6[2]; // [rsp+8h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+18h] [rbp+0h] BYREF

  v6[1] = a4;
  v6[0] = v4;
  _InterlockedExchange64(v6, (__int64)&retaddr);
  return sub_1E5DD979A00();
}

