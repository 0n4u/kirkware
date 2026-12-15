// RVA 0xed4f0  size 187 B  kind function
// class -
// symbol sub_1E5DCCED4F0  category unclassified
// body is Hex-Rays output, unmodified: 000ed4f0.c
// RVA 0xED4F0  EA 0x1E5DCCED4F0  size 187
// name sub_1E5DCCED4F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCED4F0(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp-78h]
  __int64 v3; // [rsp+38h] [rbp-70h]
  _QWORD v4[4]; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v5[4]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v6[40]; // [rsp+80h] [rbp-28h] BYREF

  v2 = sub_1E5DCC0CA20((__int64)v6, (__int64)"socket");
  v3 = sub_1E5DCC580A0(a1, 1u, v2);
  sub_1E5DCC52D50(v5, a1, 2u);
  sub_1E5DCC52D50(v4, a1, 3u);
  sub_1E5DCCE7E70(v3, (__int64)v5, (__int64)v4);
  std::string::_string(v4);
  std::string::_string(v5);
  return 0;
}

