// RVA 0xe62630  size 328 B  kind function
// class -
// symbol sub_1E5DDA62630  category unclassified
// body is Hex-Rays output, unmodified: 00e62630.c
// RVA 0xE62630  EA 0x1E5DDA62630  size 328
// name sub_1E5DDA62630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA62630(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // r11
  __int64 v7; // [rsp+0h] [rbp-10h] BYREF
  __int64 v8; // [rsp+8h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+10h] [rbp+0h] BYREF
  __int64 v10; // [rsp+20h] [rbp+10h]

  _InterlockedExchange64(&v8, (__int64)&v8);
  vars0 = v4;
  v8 = v10;
  v7 = v5;
  _InterlockedExchange64(&v7, (__int64)&vars0);
  v7 = a4;
  v8 = v6;
  _InterlockedExchange64(&v8, (__int64)&v8);
  vars0 = 3138233;
  sub_1E5DD997581(a1, a2, a3);
}

