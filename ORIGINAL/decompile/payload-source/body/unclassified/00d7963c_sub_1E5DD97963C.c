// RVA 0xd7963c  size 32 B  kind function
// class -
// symbol sub_1E5DD97963C  category unclassified
// body is Hex-Rays output, unmodified: 00d7963c.c
// RVA 0xD7963C  EA 0x1E5DD97963C  size 32
// name sub_1E5DD97963C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DD97963C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v6[2]; // [rsp+0h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+10h] [rbp+0h] BYREF

  v6[1] = v4 + 2063335247;
  v6[0] = v4;
  _InterlockedExchange64(v6, (__int64)&retaddr);
  return sub_1E5DD979314(a1, a2, a3, a4);
}

