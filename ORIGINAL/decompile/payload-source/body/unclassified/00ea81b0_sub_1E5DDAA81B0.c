// RVA 0xea81b0  size 201 B  kind function
// class -
// symbol sub_1E5DDAA81B0  category unclassified
// body is Hex-Rays output, unmodified: 00ea81b0.c
// RVA 0xEA81B0  EA 0x1E5DDAA81B0  size 201
// name sub_1E5DDAA81B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDAA81B0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // [rsp+8h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+10h] [rbp+0h]
  _UNKNOWN *retaddr; // [rsp+18h] [rbp+8h] BYREF
  __int64 v7; // [rsp+28h] [rbp+18h]

  _InterlockedExchange64(&v4, (__int64)&retaddr);
  vars0 = v7;
  v4 = v3;
  _InterlockedExchange64(&v4, (__int64)&retaddr);
  vars0 = 3138233;
  sub_1E5DD997581(a1, a2, a3);
}

