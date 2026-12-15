// RVA 0x106c3c8  size 231 B  kind function
// class -
// symbol sub_1E5DDC6C3C8  category unclassified
// body is Hex-Rays output, unmodified: 0106c3c8.c
// RVA 0x106C3C8  EA 0x1E5DDC6C3C8  size 231
// name sub_1E5DDC6C3C8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDC6C3C8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  __int64 v5; // r12
  __int64 v6; // [rsp+0h] [rbp-10h] BYREF
  __int64 v7; // [rsp+8h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+10h] [rbp+0h]
  __int64 retaddr; // [rsp+18h] [rbp+8h] BYREF
  __int64 v10; // [rsp+20h] [rbp+10h]

  _InterlockedExchange64(&v7, (__int64)&retaddr);
  v7 = v10;
  v6 = v4;
  v5 = _InterlockedExchange64(&v6, (__int64)&v6);
  v6 = vars0;
  vars0 = retaddr;
  v7 = v5;
  _InterlockedExchange64(&v7, (__int64)&retaddr);
  vars0 = 3370415;
  sub_1E5DD97D581(a1, a2, a3, a4);
}

