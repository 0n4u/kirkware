// RVA 0x10646f0  size 296 B  kind function
// class -
// symbol sub_1E5DDC646F0  category unclassified
// body is Hex-Rays output, unmodified: 010646f0.c
// RVA 0x10646F0  EA 0x1E5DDC646F0  size 296
// name sub_1E5DDC646F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DDC646F0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // r10
  __int64 v6; // r13
  __int64 v7; // r15
  __int64 v8; // [rsp+10h] [rbp-10h] BYREF
  __int64 v9; // [rsp+18h] [rbp-8h]
  __int64 vars0; // [rsp+20h] [rbp+0h] BYREF
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+8h]
  __int64 v12; // [rsp+30h] [rbp+10h] BYREF
  __int64 v13; // [rsp+38h] [rbp+18h]
  __int64 v14; // [rsp+40h] [rbp+20h]

  _InterlockedExchange64(&vars0, (__int64)&v12);
  v9 = (unsigned int)retaddr;
  vars0 = v7;
  _InterlockedExchange64(&vars0, (__int64)&vars0);
  vars0 = (unsigned int)retaddr;
  v9 = v14;
  v13 = v4;
  v8 = v6;
  _InterlockedExchange64(&v8, (__int64)&vars0);
  v8 = v5;
  _InterlockedExchange64(&v8, (__int64)&vars0);
  sub_1E5DD97D581(a1, a2, a3, a4);
}

