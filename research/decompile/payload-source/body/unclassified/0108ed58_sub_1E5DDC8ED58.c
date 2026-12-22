// RVA 0x108ed58  size 120 B  kind function
// class -
// symbol sub_1E5DDC8ED58  category unclassified
// body is Hex-Rays output, unmodified: 0108ed58.c
// RVA 0x108ED58  EA 0x1E5DDC8ED58  size 120
// name sub_1E5DDC8ED58
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDC8ED58(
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
  __int64 v10; // r13
  __int64 v11; // [rsp+0h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+8h] [rbp+0h]
  __int64 retaddr; // [rsp+10h] [rbp+8h] BYREF

  _InterlockedExchange64(&v11, (__int64)&retaddr);
  vars0 = retaddr;
  v11 = v10;
  _InterlockedExchange64(&v11, (__int64)&retaddr);
  vars0 = 3382240;
  sub_1E5DD9A3581(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}

