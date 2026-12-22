// RVA 0x9d890  size 464 B  kind function
// class -
// symbol sub_1E5DCC9D890  category unclassified
// body is Hex-Rays output, unmodified: 0009d890.c
// RVA 0x9D890  EA 0x1E5DCC9D890  size 464
// name sub_1E5DCC9D890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9D890(__int64 a1)
{
  __int64 v2; // [rsp+60h] [rbp-108h]
  int v3; // [rsp+68h] [rbp-100h]
  double (__fastcall *v4)(__int64); // [rsp+80h] [rbp-E8h]
  __int64 v5; // [rsp+88h] [rbp-E0h] BYREF
  int v6; // [rsp+90h] [rbp-D8h]
  _QWORD v7[4]; // [rsp+98h] [rbp-D0h] BYREF
  _QWORD v8[4]; // [rsp+B8h] [rbp-B0h] BYREF
  _QWORD v9[4]; // [rsp+D8h] [rbp-90h] BYREF
  _BYTE v10[32]; // [rsp+F8h] [rbp-70h] BYREF
  _BYTE v11[80]; // [rsp+118h] [rbp-50h] BYREF

  sub_1E5DCC52D50(v9, a1, 1u);
  sub_1E5DCC52D50(v8, a1, 2u);
  sub_1E5DCC52D50(v7, a1, 3u);
  qword_1E5DD3EA278(a1, 4, 6);
  v5 = a1;
  v6 = sub_1E5DCC53060(a1, 4);
  v2 = sub_1E5DCC572C0((__int64)v10, a1);
  v3 = sub_1E5DCCCCD10(v11, &v5);
  sub_1E5DCD8D0C0((unsigned int)v9, (unsigned int)v8, (unsigned int)v7, v3, v2);
  std::string::_string(v10);
  v4 = qword_1E5DD3EA590;
  sub_1E5DCCCEC70(&qword_1E5DD3D5FB8);
  v4(a1);
  std::string::_string(v7);
  std::string::_string(v8);
  std::string::_string(v9);
  return 1;
}

