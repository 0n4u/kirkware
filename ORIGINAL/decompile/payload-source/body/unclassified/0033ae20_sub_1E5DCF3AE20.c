// RVA 0x33ae20  size 983 B  kind function
// class -
// symbol sub_1E5DCF3AE20  category unclassified
// body is Hex-Rays output, unmodified: 0033ae20.c
// RVA 0x33AE20  EA 0x1E5DCF3AE20  size 983
// name sub_1E5DCF3AE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCF3AE20(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _BYTE *v3; // rax
  _QWORD *v4; // rax
  void **v6; // [rsp+30h] [rbp-298h]
  void **v7; // [rsp+40h] [rbp-288h]
  void **v8; // [rsp+60h] [rbp-268h]
  void **v9; // [rsp+70h] [rbp-258h]
  void **v10; // [rsp+90h] [rbp-238h]
  _QWORD *v11; // [rsp+A0h] [rbp-228h]
  void **v12; // [rsp+B0h] [rbp-218h]
  void **v13; // [rsp+C0h] [rbp-208h]
  void **v14; // [rsp+E0h] [rbp-1E8h]
  void **v15; // [rsp+F0h] [rbp-1D8h]
  void **v16; // [rsp+110h] [rbp-1B8h]
  _QWORD *v17; // [rsp+118h] [rbp-1B0h]
  _QWORD v18[4]; // [rsp+120h] [rbp-1A8h] BYREF
  _BYTE v19[32]; // [rsp+140h] [rbp-188h] BYREF
  _BYTE v20[32]; // [rsp+160h] [rbp-168h] BYREF
  _BYTE v21[32]; // [rsp+180h] [rbp-148h] BYREF
  _BYTE v22[32]; // [rsp+1A0h] [rbp-128h] BYREF
  _BYTE v23[32]; // [rsp+1C0h] [rbp-108h] BYREF
  _BYTE v24[32]; // [rsp+1E0h] [rbp-E8h] BYREF
  _BYTE v25[32]; // [rsp+200h] [rbp-C8h] BYREF
  _BYTE v26[32]; // [rsp+220h] [rbp-A8h] BYREF
  _BYTE v27[32]; // [rsp+240h] [rbp-88h] BYREF
  _BYTE v28[32]; // [rsp+260h] [rbp-68h] BYREF
  _BYTE v29[32]; // [rsp+280h] [rbp-48h] BYREF
  _BYTE v30[40]; // [rsp+2A0h] [rbp-28h] BYREF

  sub_1E5DCC572C0((__int64)v18, a1);
  v6 = (void **)sub_1E5DCC0CA20((__int64)v24, (__int64)"[");
  v7 = (void **)sub_1E5DCC5F9F0((__int64)v23, v6, v18);
  v8 = (void **)sub_1E5DCC35A60((__int64)v22, v7, "] iot ");
  v9 = (void **)sub_1E5DCC5F9F0((__int64)v21, v8, a2);
  v10 = (void **)sub_1E5DCC35A60((__int64)v20, v9, " failed: ");
  v11 = (_QWORD *)sub_1E5DCC5F9F0((__int64)v19, v10, a3);
  v3 = sub_1E5DCC0F3C0(v11);
  sub_1E5DCE826E0(v3, 2);
  std::string::_string(v19);
  std::string::_string(v20);
  std::string::_string(v21);
  std::string::_string(v22);
  std::string::_string(v23);
  std::string::_string(v24);
  v12 = (void **)sub_1E5DCC0CA20((__int64)v30, (__int64)"[");
  v13 = (void **)sub_1E5DCC5F9F0((__int64)v29, v12, v18);
  v14 = (void **)sub_1E5DCC35A60((__int64)v28, v13, "] iot ");
  v15 = (void **)sub_1E5DCC5F9F0((__int64)v27, v14, a2);
  v16 = (void **)sub_1E5DCC35A60((__int64)v26, v15, " failed: ");
  v17 = (_QWORD *)sub_1E5DCC5F9F0((__int64)v25, v16, a3);
  v4 = sub_1E5DCC0F3C0(v17);
  sub_1E5DCE7CD20((__int64)v4, 2u);
  std::string::_string(v25);
  std::string::_string(v26);
  std::string::_string(v27);
  std::string::_string(v28);
  std::string::_string(v29);
  std::string::_string(v30);
  std::string::_string(v18);
  std::string::_string(a2);
  return std::string::_string(a3);
}

