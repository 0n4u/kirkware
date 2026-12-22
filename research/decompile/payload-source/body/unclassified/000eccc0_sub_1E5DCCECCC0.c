// RVA 0xeccc0  size 317 B  kind function
// class -
// symbol sub_1E5DCCECCC0  category unclassified
// body is Hex-Rays output, unmodified: 000eccc0.c
// RVA 0xECCC0  EA 0x1E5DCCECCC0  size 317
// name sub_1E5DCCECCC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCECCC0(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp-F8h]
  __int64 v3; // [rsp+60h] [rbp-C8h]
  __int64 v4; // [rsp+68h] [rbp-C0h]
  __int64 v5; // [rsp+70h] [rbp-B8h]
  _QWORD v6[4]; // [rsp+78h] [rbp-B0h] BYREF
  _QWORD v7[4]; // [rsp+98h] [rbp-90h] BYREF
  _BYTE v8[32]; // [rsp+B8h] [rbp-70h] BYREF
  _BYTE v9[32]; // [rsp+D8h] [rbp-50h] BYREF
  _BYTE v10[48]; // [rsp+F8h] [rbp-30h] BYREF

  v2 = sub_1E5DCC0CA20((__int64)v8, (__int64)"socket");
  v5 = sub_1E5DCC580A0(a1, 1u, v2);
  sub_1E5DCC52D50(v7, a1, 2u);
  sub_1E5DCC52D50(v6, a1, 3u);
  sub_1E5DCC52F70(a1, 4u);
  v3 = sub_1E5DCC0F400((__int64)v9, (__int64)v6);
  v4 = sub_1E5DCC0F400((__int64)v10, (__int64)v7);
  sub_1E5DCCECAF0(v5, v4, v3, 4);
  std::string::_string(v6);
  std::string::_string(v7);
  return 0;
}

