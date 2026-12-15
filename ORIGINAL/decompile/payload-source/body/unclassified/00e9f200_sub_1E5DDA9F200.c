// RVA 0xe9f200  size 950 B  kind function
// class -
// symbol sub_1E5DDA9F200  category unclassified
// body is Hex-Rays output, unmodified: 00e9f200.c
// RVA 0xE9F200  EA 0x1E5DDA9F200  size 950
// name sub_1E5DDA9F200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA9F200(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r11
  __int64 v4; // r13
  __int64 v5; // r15
  __int64 v6; // [rsp+10h] [rbp-20h] BYREF
  void *v7; // [rsp+18h] [rbp-18h]
  void *v8; // [rsp+20h] [rbp-10h] BYREF
  void *v9; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+30h] [rbp+0h] BYREF
  __int64 v11; // [rsp+48h] [rbp+18h]

  retaddr = v9;
  v8 = (void *)v11;
  v7 = v9;
  v6 = v3;
  _InterlockedExchange64(&v6, (__int64)&v8);
  v7 = retaddr;
  v8 = (void *)v4;
  _InterlockedExchange64((volatile __int64 *)&v8, (__int64)&retaddr);
  v7 = v8;
  v6 = (__int64)v8;
  v8 = (void *)v5;
  _InterlockedExchange64((volatile __int64 *)&v8, (__int64)&v8);
  sub_1E5DD997581(a1, a2, a3);
}

