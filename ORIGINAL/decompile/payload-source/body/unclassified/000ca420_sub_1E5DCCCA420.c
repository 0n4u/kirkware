// RVA 0xca420  size 105 B  kind function
// class -
// symbol sub_1E5DCCCA420  category unclassified
// body is Hex-Rays output, unmodified: 000ca420.c
// RVA 0xCA420  EA 0x1E5DCCCA420  size 105
// name sub_1E5DCCCA420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCA420(__int64 a1)
{
  _QWORD *v1; // rax
  _BYTE v3[32]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v4[6]; // [rsp+48h] [rbp-30h] BYREF

  sub_1E5DCC52D50(v4, a1, 1u);
  v1 = sub_1E5DCC0F3C0(v4);
  sub_1E5DCC0CA20((__int64)v3, (__int64)v1);
  sub_1E5DCE80780(v3);
  std::string::_string(v3);
  std::string::_string(v4);
  return 0;
}

