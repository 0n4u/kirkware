// RVA 0xed640  size 184 B  kind function
// class -
// symbol sub_1E5DCCED640  category unclassified
// body is Hex-Rays output, unmodified: 000ed640.c
// RVA 0xED640  EA 0x1E5DCCED640  size 184
// name sub_1E5DCCED640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCED640(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp-88h]
  __int64 v3; // [rsp+40h] [rbp-78h]
  _QWORD *v4; // [rsp+48h] [rbp-70h]
  _QWORD v5[4]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v6[32]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v7[40]; // [rsp+90h] [rbp-28h] BYREF

  v2 = sub_1E5DCC0CA20((__int64)v6, (__int64)"socket");
  v3 = sub_1E5DCC580A0(a1, 1u, v2);
  sub_1E5DCC52D50(v5, a1, 2u);
  v4 = (_QWORD *)sub_1E5DCCE7F40(v3, (__int64)v7, (__int64)v5);
  sub_1E5DCC55850(a1, v4);
  std::string::_string(v5);
  return 1;
}

