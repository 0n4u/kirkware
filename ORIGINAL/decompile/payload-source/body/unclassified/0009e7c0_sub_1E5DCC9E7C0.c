// RVA 0x9e7c0  size 544 B  kind function
// class -
// symbol sub_1E5DCC9E7C0  category unclassified
// body is Hex-Rays output, unmodified: 0009e7c0.c
// RVA 0x9E7C0  EA 0x1E5DCC9E7C0  size 544
// name sub_1E5DCC9E7C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9E7C0(__int64 a1)
{
  int v2; // [rsp+30h] [rbp-148h]
  __int64 v3; // [rsp+78h] [rbp-100h]
  __int64 v4; // [rsp+80h] [rbp-F8h]
  double (__fastcall *v5)(__int64); // [rsp+98h] [rbp-E0h]
  __int64 v6; // [rsp+A0h] [rbp-D8h] BYREF
  int v7; // [rsp+A8h] [rbp-D0h]
  int v8; // [rsp+ACh] [rbp-CCh]
  _BYTE v9[32]; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v10[32]; // [rsp+D0h] [rbp-A8h] BYREF
  _QWORD v11[4]; // [rsp+F0h] [rbp-88h] BYREF
  _BYTE v12[32]; // [rsp+110h] [rbp-68h] BYREF
  _BYTE v13[72]; // [rsp+130h] [rbp-48h] BYREF

  sub_1E5DCC52D50(v11, a1, 1u);
  v2 = (int)qword_1E5DD3EA108(a1, 2);
  qword_1E5DD3EA278(a1, 3, 6);
  v6 = a1;
  v7 = sub_1E5DCC53060(a1, 3);
  v8 = v2;
  v3 = sub_1E5DCC572C0((__int64)v12, a1);
  v4 = sub_1E5DCCCCD40(v13, &v6);
  sub_1E5DCC0CA20((__int64)v10, (__int64)"advanced");
  sub_1E5DCC0CA20((__int64)v9, (__int64)"playerlist");
  sub_1E5DCD8CB50((unsigned int)v9, (unsigned int)v10, (unsigned int)v11, v2, v4, v3);
  std::string::_string(v9);
  std::string::_string(v10);
  std::string::_string(v12);
  v5 = qword_1E5DD3EA590;
  sub_1E5DCCCEC70(&qword_1E5DD3D5FB8);
  v5(a1);
  std::string::_string(v11);
  return 1;
}

