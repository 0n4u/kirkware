// RVA 0xdb5720  size 329 B  kind function
// class -
// symbol sub_1E5DD9B5720  category unclassified
// body is Hex-Rays output, unmodified: 00db5720.c
// RVA 0xDB5720  EA 0x1E5DD9B5720  size 329
// name sub_1E5DD9B5720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD9B5720(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rbx
  __int64 v7; // r10
  __int64 v8; // r14
  unsigned __int64 v9; // r10
  __int64 v10; // r10
  __int64 v11; // rbx
  unsigned __int64 v12; // r10
  __int64 v13; // r10
  __int64 v14; // [rsp+8h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+10h] [rbp+0h] BYREF
  __int64 vars8; // [rsp+18h] [rbp+8h] BYREF
  __int64 retaddr; // [rsp+20h] [rbp+10h]
  __int64 v18; // [rsp+28h] [rbp+18h]

  _InterlockedExchange64(&vars0, (__int64)&vars0);
  vars8 = v7;
  v9 = v7 ^ (unsigned __int64)&vars8;
  vars8 ^= v9;
  v10 = vars8 ^ v9;
  vars8 = v6;
  vars0 = v18;
  v14 = v8;
  _InterlockedExchange64(&v14, (__int64)&v14);
  v11 = vars8;
  v14 = v10;
  v12 = v10 ^ (unsigned __int64)&vars8;
  v14 ^= v12;
  v13 = v14 ^ v12;
  vars0 = vars8;
  v14 = vars8;
  vars8 = v13;
  _InterlockedExchange64(&vars8, (__int64)&vars8);
  vars8 = v11 + 1466202233;
  retaddr = 268461931;
  sub_1E5DD99D581(a1, a2, a3, a4, a5, a6);
}

