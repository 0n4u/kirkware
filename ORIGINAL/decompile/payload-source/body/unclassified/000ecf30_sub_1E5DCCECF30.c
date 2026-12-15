// RVA 0xecf30  size 88 B  kind function
// class -
// symbol sub_1E5DCCECF30  category unclassified
// body is Hex-Rays output, unmodified: 000ecf30.c
// RVA 0xECF30  EA 0x1E5DCCECF30  size 88
// name sub_1E5DCCECF30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCECF30(__int64 a1)
{
  __int64 v2; // [rsp+28h] [rbp-40h]
  __int64 v3; // [rsp+30h] [rbp-38h]
  _BYTE v4[48]; // [rsp+38h] [rbp-30h] BYREF

  v2 = sub_1E5DCC0CA20((__int64)v4, (__int64)"socket");
  v3 = sub_1E5DCC580A0(a1, 1u, v2);
  sub_1E5DCCE8100(v3);
  return 0;
}

