// RVA 0xe9b58a  size 365 B  kind function
// class -
// symbol sub_1E5DDA9B58A  category unclassified
// body is Hex-Rays output, unmodified: 00e9b58a.c
// RVA 0xE9B58A  EA 0x1E5DDA9B58A  size 365
// name sub_1E5DDA9B58A
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DDA9B58A(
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
  __int64 v11; // rbp
  unsigned __int64 v12; // kr00_8
  __int64 v13; // rbp
  __int64 v14; // [rsp+8h] [rbp-28h] BYREF
  __int64 v15; // [rsp+10h] [rbp-20h] BYREF
  __int64 v16; // [rsp+18h] [rbp-18h]
  __int64 v17; // [rsp+20h] [rbp-10h]
  unsigned __int64 v18; // [rsp+28h] [rbp-8h]

  v12 = __getcallerseflags();
  v18 = v12;
  v17 = 183;
  v16 = 15143958;
  v15 = 1979424808;
  v14 = v11;
  v13 = _InterlockedExchange64(&v14, (__int64)&v14);
  v16 = v10;
  v15 = v13;
  _InterlockedExchange64(&v15, (__int64)&v15);
  sub_1E5DD9A3581(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}

