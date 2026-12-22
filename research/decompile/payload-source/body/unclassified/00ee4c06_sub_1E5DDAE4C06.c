// RVA 0xee4c06  size 314 B  kind function
// class -
// symbol sub_1E5DDAE4C06  category unclassified
// body is Hex-Rays output, unmodified: 00ee4c06.c
// RVA 0xEE4C06  EA 0x1E5DDAE4C06  size 314
// name sub_1E5DDAE4C06
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDAE4C06(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10)
{
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rbp
  __int64 v13; // rax
  __int64 v14; // [rsp+0h] [rbp-20h] BYREF
  __int64 v15; // [rsp+8h] [rbp-18h] BYREF
  __int64 v16; // [rsp+10h] [rbp-10h]
  __int64 v17; // [rsp+18h] [rbp-8h]

  *(_DWORD *)(v10 + 2 * v12 + 2136993681) += v11;
  v17 = 178;
  v16 = a1;
  v15 = v10;
  v13 = _InterlockedExchange64(&v15, (__int64)&v15);
  v17 = 16777473;
  v16 = v13;
  v15 = v11;
  v14 = 16777473;
  _InterlockedExchange64(&v14, (__int64)&v14);
  sub_1E5DD9A3581(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}

