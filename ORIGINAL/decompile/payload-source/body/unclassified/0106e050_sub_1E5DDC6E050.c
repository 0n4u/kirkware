// RVA 0x106e050  size 116 B  kind function
// class -
// symbol sub_1E5DDC6E050  category unclassified
// body is Hex-Rays output, unmodified: 0106e050.c
// RVA 0x106E050  EA 0x1E5DDC6E050  size 116
// name sub_1E5DDC6E050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DDC6E050(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r13
  __int64 v5; // rbp
  __int64 v6; // [rsp+0h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+8h] [rbp+0h] BYREF
  __int64 retaddr; // [rsp+10h] [rbp+8h] BYREF
  __int64 v9; // [rsp+18h] [rbp+10h] BYREF

  v5 = _InterlockedExchange64(&vars0, (__int64)&v9);
  vars0 = v4;
  _InterlockedExchange64(&vars0, (__int64)&v9);
  vars0 = retaddr;
  v6 = v5;
  _InterlockedExchange64(&v6, (__int64)&retaddr);
  vars0 = 3370415;
  sub_1E5DD97D581(a1, a2, a3, a4);
}

