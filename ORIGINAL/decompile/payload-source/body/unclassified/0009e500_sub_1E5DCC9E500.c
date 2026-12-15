// RVA 0x9e500  size 363 B  kind function
// class -
// symbol sub_1E5DCC9E500  category unclassified
// body is Hex-Rays output, unmodified: 0009e500.c
// RVA 0x9E500  EA 0x1E5DCC9E500  size 363
// name sub_1E5DCC9E500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9E500(__int64 a1)
{
  float v1; // xmm0_4
  int v2; // r9d
  float v4; // [rsp+30h] [rbp-C8h] BYREF
  int v5; // [rsp+34h] [rbp-C4h] BYREF
  float v6[2]; // [rsp+38h] [rbp-C0h] BYREF
  unsigned int v7; // [rsp+40h] [rbp-B8h]
  double (__fastcall *v8)(_QWORD, _QWORD); // [rsp+48h] [rbp-B0h]
  __int64 v9; // [rsp+50h] [rbp-A8h]
  __int64 v10; // [rsp+58h] [rbp-A0h]
  __int64 v11; // [rsp+60h] [rbp-98h]
  _QWORD v12[4]; // [rsp+68h] [rbp-90h] BYREF
  _QWORD v13[4]; // [rsp+88h] [rbp-70h] BYREF
  _QWORD v14[4]; // [rsp+A8h] [rbp-50h] BYREF
  _BYTE v15[48]; // [rsp+C8h] [rbp-30h] BYREF

  sub_1E5DCC52D50(v14, a1, 1u);
  sub_1E5DCC52D50(v13, a1, 2u);
  sub_1E5DCC52D50(v12, a1, 3u);
  v8 = qword_1E5DD3EA108;
  v1 = qword_1E5DD3EA108(a1, 4);
  v4 = v1;
  v5 = 1157234688;
  v6[0] = 20.0;
  v4 = *clamp_ref_e540(&v4, v6, (float *)&v5);
  v9 = sub_1E5DCC572C0((__int64)v15, a1);
  v10 = v9;
  v11 = v9;
  v6[1] = v4;
  sub_1E5DCD8F520((unsigned int)v14, (unsigned int)v12, (unsigned int)v13, v2, v9);
  std::string::_string(v15);
  v7 = 0;
  std::string::_string(v12);
  std::string::_string(v13);
  std::string::_string(v14);
  return v7;
}

