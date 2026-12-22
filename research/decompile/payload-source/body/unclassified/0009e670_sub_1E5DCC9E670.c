// RVA 0x9e670  size 323 B  kind function
// class -
// symbol sub_1E5DCC9E670  category unclassified
// body is Hex-Rays output, unmodified: 0009e670.c
// RVA 0x9E670  EA 0x1E5DCC9E670  size 323
// name sub_1E5DCC9E670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9E670(__int64 a1)
{
  int v2; // [rsp+30h] [rbp-B8h]
  __int64 v3; // [rsp+50h] [rbp-98h]
  double (__fastcall *v4)(__int64); // [rsp+58h] [rbp-90h]
  _BYTE v5[32]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v6[32]; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v7[4]; // [rsp+A0h] [rbp-48h] BYREF
  _BYTE v8[40]; // [rsp+C0h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v7, a1, 1u);
  v2 = (int)qword_1E5DD3EA108(a1, 2);
  v3 = sub_1E5DCC572C0((__int64)v8, a1);
  sub_1E5DCC0CA20((__int64)v6, (__int64)"advanced");
  sub_1E5DCC0CA20((__int64)v5, (__int64)"playerlist");
  sub_1E5DCD8C5E0((unsigned int)v5, (unsigned int)v6, (unsigned int)v7, v2, v3);
  std::string::_string(v5);
  std::string::_string(v6);
  std::string::_string(v8);
  v4 = qword_1E5DD3EA590;
  sub_1E5DCCCEC70(&qword_1E5DD3D5FB8);
  v4(a1);
  std::string::_string(v7);
  return 1;
}

