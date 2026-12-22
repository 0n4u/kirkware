// RVA 0xe34790  size 183 B  kind function
// class -
// symbol sub_1E5DDA34790  category unclassified
// body is Hex-Rays output, unmodified: 00e34790.c
// RVA 0xE34790  EA 0x1E5DDA34790  size 183
// name sub_1E5DDA34790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA34790(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 var8[2]; // [rsp+0h] [rbp-8h] BYREF

  *(_BYTE *)(v6 + 4 * v5 + 60) += a1;
  _InterlockedExchange64(var8, (__int64)var8);
  var8[1] = 103438;
  sub_1E5DD99B581(a1, a2, a3, a4);
}

