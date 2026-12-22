// RVA 0xf6160  size 129 B  kind function
// class -
// symbol sub_1E5DCCF6160  category unclassified
// body is Hex-Rays output, unmodified: 000f6160.c
// RVA 0xF6160  EA 0x1E5DCCF6160  size 129
// name sub_1E5DCCF6160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF6160(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp-48h]
  __int64 v3; // [rsp+38h] [rbp-40h]
  _BYTE v4[48]; // [rsp+48h] [rbp-30h] BYREF

  v2 = sub_1E5DCC0CA20((__int64)v4, (__int64)"serve");
  v3 = sub_1E5DCC580A0(a1, 1u, v2);
  qword_1E5DD3EA598(a1, *(unsigned __int8 *)(v3 + 184));
  return 1;
}

