// RVA 0xcf337d  size 33 B  kind function
// class -
// symbol sub_1E5DD8F337D  category unclassified
// body is Hex-Rays output, unmodified: 00cf337d.c
// RVA 0xCF337D  EA 0x1E5DD8F337D  size 33
// name sub_1E5DD8F337D
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD8F337D(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r10
  __int64 v5; // [rsp+10h] [rbp-10h] BYREF
  unsigned __int64 v6; // [rsp+18h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+20h] [rbp+0h] BYREF
  __int64 v8; // [rsp+28h] [rbp+8h] BYREF

  v6 = a3;
  _InterlockedExchange64((volatile __int64 *)&v6, (__int64)&v8);
  v5 = v4;
  _InterlockedExchange64(&v5, (__int64)&retaddr);
  result = v5;
  __writeeflags(v6);
  return result;
}

