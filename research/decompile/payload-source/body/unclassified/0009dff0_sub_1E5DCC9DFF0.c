// RVA 0x9dff0  size 437 B  kind function
// class -
// symbol sub_1E5DCC9DFF0  category unclassified
// body is Hex-Rays output, unmodified: 0009dff0.c
// RVA 0x9DFF0  EA 0x1E5DCC9DFF0  size 437
// name sub_1E5DCC9DFF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9DFF0(__int64 a1)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  float v4; // [rsp+44h] [rbp-E4h]
  __int64 v5; // [rsp+68h] [rbp-C0h]
  double (__fastcall *v6)(__int64); // [rsp+70h] [rbp-B8h]
  _QWORD v7[4]; // [rsp+78h] [rbp-B0h] BYREF
  _QWORD v8[4]; // [rsp+98h] [rbp-90h] BYREF
  _QWORD v9[4]; // [rsp+B8h] [rbp-70h] BYREF
  _QWORD v10[4]; // [rsp+D8h] [rbp-50h] BYREF
  _BYTE v11[48]; // [rsp+F8h] [rbp-30h] BYREF

  sub_1E5DCC52D50(v10, a1, 1u);
  sub_1E5DCC52D50(v9, a1, 2u);
  sub_1E5DCC52D50(v8, a1, 3u);
  v1 = qword_1E5DD3EA108(a1, 4);
  v4 = v1;
  v2 = qword_1E5DD3EA108(a1, 5);
  sub_1E5DCC52D50(v7, a1, 6u);
  v5 = sub_1E5DCC572C0((__int64)v11, a1);
  sub_1E5DCD8D600((unsigned int)v10, (unsigned int)v9, (unsigned int)v8, (unsigned int)v7, LODWORD(v4), LODWORD(v2), v5);
  std::string::_string(v11);
  v6 = qword_1E5DD3EA590;
  sub_1E5DCCCEC70(&qword_1E5DD3D5FB8);
  v6(a1);
  std::string::_string(v7);
  std::string::_string(v8);
  std::string::_string(v9);
  std::string::_string(v10);
  return 1;
}

