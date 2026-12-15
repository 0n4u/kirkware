// RVA 0xc0c8c0  size 364 B  kind function
// class -
// symbol sub_1E5DD80C8C0  category unclassified
// body is Hex-Rays output, unmodified: 00c0c8c0.c
// RVA 0xC0C8C0  EA 0x1E5DD80C8C0  size 364
// name sub_1E5DD80C8C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DD80C8C0(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10)
{
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // r13
  __int64 v14; // r15
  unsigned __int64 v15; // kr00_8
  __int64 v16; // rbx
  __int64 v17; // rax
  int v18; // ecx
  __int64 v20; // [rsp+0h] [rbp-40h] BYREF
  __int64 v21; // [rsp+8h] [rbp-38h] BYREF
  __int64 v22; // [rsp+10h] [rbp-30h] BYREF
  __int64 v23; // [rsp+18h] [rbp-28h] BYREF
  __int64 v24; // [rsp+20h] [rbp-20h] BYREF
  __int64 v25; // [rsp+28h] [rbp-18h]
  unsigned __int64 v26; // [rsp+30h] [rbp-10h] BYREF
  __int64 v27; // [rsp+38h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+40h] [rbp+0h] BYREF

  v15 = __getcallerseflags();
  v26 = v15;
  v25 = 178;
  v24 = v11;
  v16 = _InterlockedExchange64(&v24, (__int64)&v24);
  v25 = 14368298;
  v24 = v10;
  v23 = v16;
  v22 = v27;
  v17 = v27;
  v21 = a1;
  v18 = _InterlockedExchange64(&v21, (__int64)&v23);
  v21 = v24;
  v20 = v12;
  _InterlockedExchange64(&v20, (__int64)&v22);
  v23 = v17;
  v20 = v13;
  _InterlockedExchange64(&v20, (__int64)&v20);
  v26 = v14;
  _InterlockedExchange64((volatile __int64 *)&v26, (__int64)&retaddr);
  return sub_1E5DD9A3581(v18, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}

