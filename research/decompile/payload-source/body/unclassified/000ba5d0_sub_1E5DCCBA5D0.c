// RVA 0xba5d0  size 69 B  kind function
// class -
// symbol sub_1E5DCCBA5D0  category unclassified
// body is Hex-Rays output, unmodified: 000ba5d0.c
// RVA 0xBA5D0  EA 0x1E5DCCBA5D0  size 69
// name sub_1E5DCCBA5D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBA5D0(__int64 a1, unsigned int a2)
{
  __int64 v3; // [rsp+28h] [rbp-30h]
  _BYTE v4[40]; // [rsp+30h] [rbp-28h] BYREF

  v3 = sub_1E5DCC0CA20((__int64)v4, (__int64)"net.packet");
  return sub_1E5DCC580A0(a1, a2, v3);
}

