// RVA 0x9dd50  size 326 B  kind function
// class -
// symbol sub_1E5DCC9DD50  category unclassified
// body is Hex-Rays output, unmodified: 0009dd50.c
// RVA 0x9DD50  EA 0x1E5DCC9DD50  size 326
// name sub_1E5DCC9DD50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9DD50(__int64 a1)
{
  __int64 v2; // [rsp+40h] [rbp-B8h]
  double (__fastcall *v3)(__int64); // [rsp+48h] [rbp-B0h]
  _QWORD v4[4]; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v5[4]; // [rsp+70h] [rbp-88h] BYREF
  _QWORD v6[4]; // [rsp+90h] [rbp-68h] BYREF
  _QWORD v7[4]; // [rsp+B0h] [rbp-48h] BYREF
  _BYTE v8[40]; // [rsp+D0h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v7, a1, 1u);
  sub_1E5DCC52D50(v6, a1, 2u);
  sub_1E5DCC52D50(v5, a1, 3u);
  sub_1E5DCC52D50(v4, a1, 4u);
  v2 = sub_1E5DCC572C0((__int64)v8, a1);
  sub_1E5DCD8DB40((unsigned int)v7, (unsigned int)v6, (unsigned int)v5, (unsigned int)v4, v2);
  std::string::_string(v8);
  v3 = qword_1E5DD3EA590;
  sub_1E5DCCCEC70(&qword_1E5DD3D5FB8);
  v3(a1);
  std::string::_string(v4);
  std::string::_string(v5);
  std::string::_string(v6);
  std::string::_string(v7);
  return 1;
}

