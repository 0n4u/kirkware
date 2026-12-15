// RVA 0xb96b0  size 419 B  kind function
// class -
// symbol sub_1E5DCCB96B0  category unclassified
// body is Hex-Rays output, unmodified: 000b96b0.c
// RVA 0xB96B0  EA 0x1E5DCCB96B0  size 419
// name sub_1E5DCCB96B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB96B0(__int64 a1)
{
  unsigned int v2; // [rsp+20h] [rbp-128h]
  unsigned int v3; // [rsp+38h] [rbp-110h] BYREF
  _QWORD *v4; // [rsp+40h] [rbp-108h]
  _QWORD *v5; // [rsp+48h] [rbp-100h]
  const void **v6; // [rsp+50h] [rbp-F8h]
  const void **v7; // [rsp+58h] [rbp-F0h]
  void **v8; // [rsp+60h] [rbp-E8h]
  void **v9; // [rsp+68h] [rbp-E0h]
  __int64 v10; // [rsp+70h] [rbp-D8h]
  __int64 v11; // [rsp+78h] [rbp-D0h]
  _QWORD *v12; // [rsp+80h] [rbp-C8h]
  __int64 v13; // [rsp+88h] [rbp-C0h]
  char *v14; // [rsp+90h] [rbp-B8h]
  _QWORD *v15; // [rsp+98h] [rbp-B0h]
  _BYTE v16[32]; // [rsp+A0h] [rbp-A8h] BYREF
  _BYTE v17[32]; // [rsp+C0h] [rbp-88h] BYREF
  _QWORD v18[4]; // [rsp+E0h] [rbp-68h] BYREF
  _QWORD v19[4]; // [rsp+100h] [rbp-48h] BYREF
  char v20; // [rsp+120h] [rbp-28h] BYREF

  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)qword_1E5DD76BCF8 + 16LL))(qword_1E5DD76BCF8, &v3);
  v2 = sub_1E5DCC93440(&v3);
  v14 = &v20;
  v4 = sub_1E5DCC17160(v19, v2 / 2);
  v5 = v4;
  v12 = v4;
  v6 = (const void **)sub_1E5DCC17160(v18, v2 % 2);
  v7 = v6;
  v8 = (void **)sub_1E5DCC6ABC0((__int64)v17, "STEAM_0:", v6);
  v9 = v8;
  v10 = sub_1E5DCC35A60((__int64)v16, v8, ":");
  v11 = v10;
  v13 = v10;
  v15 = (_QWORD *)sub_1E5DCC5FA60((__int64)v14, v10, (__int64)v12);
  sub_1E5DCC55850(a1, v15);
  std::string::_string(v16);
  std::string::_string(v17);
  std::string::_string(v18);
  std::string::_string(v19);
  return 1;
}

