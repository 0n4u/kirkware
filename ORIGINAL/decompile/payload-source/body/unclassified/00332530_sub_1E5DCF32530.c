// RVA 0x332530  size 1535 B  kind function
// class -
// symbol sub_1E5DCF32530  category unclassified
// body is Hex-Rays output, unmodified: 00332530.c
// RVA 0x332530  EA 0x1E5DCF32530  size 1535
// name sub_1E5DCF32530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DCF32530(
        int a1,
        int a2,
        __int64 a3,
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
  unsigned __int64 v14; // kr00_8
  unsigned __int64 v15; // rsi
  __int64 v16; // rsi
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rbx
  int v20; // r8d
  __int64 v22; // [rsp+18h] [rbp-120h] BYREF
  __int64 v23; // [rsp+20h] [rbp-118h]
  unsigned __int64 v24; // [rsp+28h] [rbp-110h]
  __int64 v25; // [rsp+30h] [rbp-108h] BYREF
  __int64 v26; // [rsp+38h] [rbp-100h] BYREF
  __int64 v27; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-F0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-E8h]
  __int64 v30; // [rsp+58h] [rbp-E0h]
  __int64 v31; // [rsp+68h] [rbp-D0h]
  __int64 vars0; // [rsp+1C8h] [rbp+90h]

  v14 = __readeflags();
  v24 = v14;
  v22 = v12;
  v15 = v12 ^ (unsigned __int64)&v22;
  v22 ^= v15;
  v16 = v22 ^ v15;
  v23 = 16802468;
  v22 = v11;
  v17 = _InterlockedExchange64(&v22, (__int64)&v22);
  v23 = v10;
  v22 = v16;
  _InterlockedExchange64(&v22, (__int64)&v22);
  v28 = v17;
  v27 = v31;
  v18 = v31;
  v26 = 0;
  _InterlockedExchange64(&v26, (__int64)&v28);
  v26 = v29;
  v19 = v29;
  v25 = a3;
  v20 = _InterlockedExchange64(&v25, (__int64)&v27);
  v28 = v18;
  v24 = v19;
  v30 = v19;
  v25 = v13;
  _InterlockedExchange64(&v25, (__int64)&v27);
  vars0 = 3351890;
  return sub_1E5DD9A3581(a1, a2, v20, a4, a5, a6, a7, a8, a9, a10);
}

