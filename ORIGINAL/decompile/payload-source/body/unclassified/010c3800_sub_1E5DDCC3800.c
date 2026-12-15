// RVA 0x10c3800  size 214 B  kind function
// class -
// symbol sub_1E5DDCC3800  category unclassified
// body is Hex-Rays output, unmodified: 010c3800.c
// RVA 0x10C3800  EA 0x1E5DDCC3800  size 214
// name sub_1E5DDCC3800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDCC3800(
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
  __int64 v10; // r9
  __int64 v11; // [rsp+8h] [rbp-18h] BYREF
  __int64 v12; // [rsp+10h] [rbp-10h]
  __int64 var8[2]; // [rsp+18h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+8h] BYREF
  __int64 v15; // [rsp+30h] [rbp+10h]

  _InterlockedExchange64(var8, (__int64)&retaddr);
  var8[0] = v15;
  v12 = v15;
  v11 = v15;
  _InterlockedExchange64(&v11, (__int64)var8);
  v12 = var8[0];
  v11 = a4;
  v10 = _InterlockedExchange64(&v11, (__int64)var8);
  var8[1] = 3382240;
  sub_1E5DD9A3581(a1, a2, a3, v10, a5, a6, a7, a8, a9, a10);
}

