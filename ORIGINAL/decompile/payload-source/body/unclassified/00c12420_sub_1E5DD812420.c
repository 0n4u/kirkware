// RVA 0xc12420  size 38 B  kind function
// class -
// symbol sub_1E5DD812420  category unclassified
// body is Hex-Rays output, unmodified: 00c12420.c
// RVA 0xC12420  EA 0x1E5DD812420  size 38
// name sub_1E5DD812420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD812420(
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
  int v10; // ecx
  __int64 vars0; // [rsp+0h] [rbp+0h] BYREF
  __int64 retaddr; // [rsp+8h] [rbp+8h]
  __int64 v14; // [rsp+10h] [rbp+10h] BYREF

  v10 = retaddr;
  _InterlockedExchange64(&vars0, (__int64)&v14);
  retaddr = 268453615;
  return sub_1E5DD9A3581(v10, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}

