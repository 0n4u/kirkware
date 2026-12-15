// RVA 0xb95c0  size 235 B  kind function
// class -
// symbol sub_1E5DCCB95C0  category unclassified
// body is Hex-Rays output, unmodified: 000b95c0.c
// RVA 0xB95C0  EA 0x1E5DCCB95C0  size 235
// name sub_1E5DCCB95C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB95C0(__int64 a1)
{
  unsigned int v2; // [rsp+20h] [rbp-B8h]
  unsigned int v3; // [rsp+30h] [rbp-A8h] BYREF
  const void **v4; // [rsp+38h] [rbp-A0h]
  const void **v5; // [rsp+40h] [rbp-98h]
  void **v6; // [rsp+48h] [rbp-90h]
  void **v7; // [rsp+50h] [rbp-88h]
  char *v8; // [rsp+58h] [rbp-80h]
  _QWORD *v9; // [rsp+60h] [rbp-78h]
  _BYTE v10[32]; // [rsp+68h] [rbp-70h] BYREF
  _QWORD v11[4]; // [rsp+88h] [rbp-50h] BYREF
  char v12; // [rsp+A8h] [rbp-30h] BYREF

  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)qword_1E5DD76BCF8 + 16LL))(qword_1E5DD76BCF8, &v3);
  v2 = sub_1E5DCC93440(&v3);
  v8 = &v12;
  v4 = (const void **)sub_1E5DCC6BC60(v11, v2);
  v5 = v4;
  v6 = (void **)sub_1E5DCC6ABC0((__int64)v10, "[U:1:", v4);
  v7 = v6;
  v9 = (_QWORD *)sub_1E5DCC35A60((__int64)v8, v6, byte_1E5DD263FF0);
  sub_1E5DCC55850(a1, v9);
  std::string::_string(v10);
  std::string::_string(v11);
  return 1;
}

