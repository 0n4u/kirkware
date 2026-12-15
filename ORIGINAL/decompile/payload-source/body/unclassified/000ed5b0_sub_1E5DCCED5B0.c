// RVA 0xed5b0  size 143 B  kind function
// class -
// symbol sub_1E5DCCED5B0  category unclassified
// body is Hex-Rays output, unmodified: 000ed5b0.c
// RVA 0xED5B0  EA 0x1E5DCCED5B0  size 143
// name sub_1E5DCCED5B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCED5B0(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp-58h]
  __int64 v3; // [rsp+38h] [rbp-50h]
  _QWORD v4[4]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v5[40]; // [rsp+60h] [rbp-28h] BYREF

  v2 = sub_1E5DCC0CA20((__int64)v5, (__int64)"socket");
  v3 = sub_1E5DCC580A0(a1, 1u, v2);
  sub_1E5DCC52D50(v4, a1, 2u);
  sub_1E5DCCE7EE0(v3, (__int64)v4);
  std::string::_string(v4);
  return 0;
}

