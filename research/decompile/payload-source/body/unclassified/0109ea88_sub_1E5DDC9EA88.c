// RVA 0x109ea88  size 225 B  kind function
// class -
// symbol sub_1E5DDC9EA88  category unclassified
// body is Hex-Rays output, unmodified: 0109ea88.c
// RVA 0x109EA88  EA 0x1E5DDC9EA88  size 225
// name sub_1E5DDC9EA88
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDC9EA88(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r12
  __int64 v6; // r14
  __int64 v7; // [rsp-10h] [rbp-18h] BYREF
  __int64 v8; // [rsp-8h] [rbp-10h] BYREF
  __int64 v9; // [rsp+0h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+8h] [rbp+0h] BYREF
  __int64 v11; // [rsp+18h] [rbp+10h]

  _InterlockedExchange64(&v8, (__int64)&vars0);
  v9 = v11;
  v8 = v11;
  v7 = v5;
  _InterlockedExchange64(&v7, (__int64)&v9);
  v7 = v6;
  _InterlockedExchange64(&v7, (__int64)&v7);
  vars0 = 3370415;
  sub_1E5DD97D581(a1, a2, a3, a4);
}

