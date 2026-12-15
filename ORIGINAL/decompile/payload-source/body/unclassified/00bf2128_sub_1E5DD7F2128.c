// RVA 0xbf2128  size 229 B  kind function
// class -
// symbol sub_1E5DD7F2128  category unclassified
// body is Hex-Rays output, unmodified: 00bf2128.c
// RVA 0xBF2128  EA 0x1E5DD7F2128  size 229
// name sub_1E5DD7F2128
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DD7F2128(int a1, int a2, int a3, int a4, __int64 a5)
{
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 v8; // [rsp-8h] [rbp-10h] BYREF
  __int64 v9; // [rsp+0h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+8h] [rbp+0h] BYREF
  _UNKNOWN *retaddr; // [rsp+10h] [rbp+8h] BYREF

  v9 = vars0;
  v8 = v6;
  _InterlockedExchange64(&v8, (__int64)&vars0);
  v9 = v5;
  _InterlockedExchange64(&v9, (__int64)&retaddr);
  vars0 = 268457773;
  return sub_1E5DD999581(a1, a2, a3, a4, a5);
}

