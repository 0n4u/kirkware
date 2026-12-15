// RVA 0xa12c0  size 379 B  kind function
// class -
// symbol sub_1E5DCCA12C0  category unclassified
// body is Hex-Rays output, unmodified: 000a12c0.c
// RVA 0xA12C0  EA 0x1E5DCCA12C0  size 379
// name sub_1E5DCCA12C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA12C0(__int64 a1, __int64 *a2, _QWORD *a3, _DWORD *a4)
{
  void *v4; // rax
  _DWORD v6[4]; // [rsp+24h] [rbp-A4h] BYREF
  void **v7; // [rsp+38h] [rbp-90h]
  void **v8; // [rsp+40h] [rbp-88h]
  _BYTE *v9; // [rsp+48h] [rbp-80h]
  __int64 v10; // [rsp+50h] [rbp-78h]
  __int64 v11; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v13[32]; // [rsp+70h] [rbp-58h] BYREF
  _BYTE v14[56]; // [rsp+90h] [rbp-38h] BYREF

  sub_1E5DCC29AA0(&v11, a1);
  v6[0] = *a4;
  v6[1] = a4[1];
  v6[2] = a4[2];
  v6[3] = a4[3];
  qmemcpy(v12, v6, sizeof(v12));
  v10 = a1 + 424;
  v7 = (void **)sub_1E5DCC0E560((__int64)v14, a2, (__int64)&unk_1E5DD2643D4);
  v8 = v7;
  sub_1E5DCC5F9F0((__int64)v13, v7, a3);
  std::string::_string(v14);
  v9 = v13;
  v4 = (void *)sub_1E5DCCCDF50(v10, v13);
  qmemcpy(v4, v12, 0x10u);
  std::string::_string(v13);
  return sub_1E5DCC29A90(&v11);
}

