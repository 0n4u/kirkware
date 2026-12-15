// RVA 0xb81a0  size 126 B  kind function
// class -
// symbol sub_1E5DCCB81A0  category unclassified
// body is Hex-Rays output, unmodified: 000b81a0.c
// RVA 0xB81A0  EA 0x1E5DCCB81A0  size 126
// name sub_1E5DCCB81A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB81A0(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v3; // [rsp+30h] [rbp-68h]
  _QWORD *v4; // [rsp+40h] [rbp-58h]
  _BYTE v5[32]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v6[48]; // [rsp+68h] [rbp-30h] BYREF

  v3 = (_QWORD *)sub_1E5DCC8E6F0((__int64)v5);
  v1 = sub_1E5DCC0F3C0(v3);
  v4 = (_QWORD *)sub_1E5DCC0CA20((__int64)v6, (__int64)v1);
  sub_1E5DCC55850(a1, v4);
  std::string::_string(v5);
  return 1;
}

