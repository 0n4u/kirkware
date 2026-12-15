// RVA 0xed120  size 148 B  kind function
// class -
// symbol sub_1E5DCCED120  category unclassified
// body is Hex-Rays output, unmodified: 000ed120.c
// RVA 0xED120  EA 0x1E5DCCED120  size 148
// name sub_1E5DCCED120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCED120(__int64 a1)
{
  __int64 v2; // [rsp+28h] [rbp-70h]
  _QWORD *v3; // [rsp+38h] [rbp-60h]
  __int64 v4; // [rsp+40h] [rbp-58h]
  _QWORD v5[4]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v6[48]; // [rsp+68h] [rbp-30h] BYREF

  v2 = sub_1E5DCC0CA20((__int64)v6, (__int64)"socket");
  v4 = sub_1E5DCC580A0(a1, 1u, v2);
  v3 = sub_1E5DCC52D50(v5, a1, 2u);
  sub_1E5DCCE8240(v4, (__int64)v3);
  std::string::_string(v5);
  return 0;
}

