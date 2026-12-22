// RVA 0xc9c40  size 309 B  kind function
// class -
// symbol sub_1E5DCCC9C40  category unclassified
// body is Hex-Rays output, unmodified: 000c9c40.c
// RVA 0xC9C40  EA 0x1E5DCCC9C40  size 309
// name sub_1E5DCCC9C40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC9C40(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // [rsp+30h] [rbp-E8h] BYREF
  int v4; // [rsp+38h] [rbp-E0h]
  _QWORD v5[4]; // [rsp+40h] [rbp-D8h] BYREF
  _QWORD v6[4]; // [rsp+60h] [rbp-B8h] BYREF
  _BYTE v7[32]; // [rsp+80h] [rbp-98h] BYREF
  _BYTE v8[32]; // [rsp+A0h] [rbp-78h] BYREF
  _BYTE v9[88]; // [rsp+C0h] [rbp-58h] BYREF

  sub_1E5DCC52D50(v6, a1, 1u);
  sub_1E5DCC52D50(v5, a1, 2u);
  qword_1E5DD3EA278(a1, 3, 6);
  v3 = a1;
  v4 = sub_1E5DCC53060(a1, 3);
  sub_1E5DCC0F400((__int64)v7, (__int64)v6);
  sub_1E5DCC0F400((__int64)v8, (__int64)v5);
  sub_1E5DCCCDA60(v9, &v3);
  v9[64] = 1;
  sub_1E5DCE80D90(v7);
  sub_1E5DCC2FAA0((__int64)v9, v1);
  std::string::_string(v8);
  std::string::_string(v7);
  std::string::_string(v5);
  std::string::_string(v6);
  return 0;
}

