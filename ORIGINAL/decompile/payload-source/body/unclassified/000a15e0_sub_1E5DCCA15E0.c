// RVA 0xa15e0  size 233 B  kind function
// class -
// symbol sub_1E5DCCA15E0  category unclassified
// body is Hex-Rays output, unmodified: 000a15e0.c
// RVA 0xA15E0  EA 0x1E5DCCA15E0  size 233
// name sub_1E5DCCA15E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA15E0(__int64 a1, __int64 *a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  void **v8; // [rsp+30h] [rbp-68h]
  __int64 v9; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v10[32]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v11[40]; // [rsp+70h] [rbp-28h] BYREF

  sub_1E5DCC29AA0(&v9, a1);
  v8 = (void **)sub_1E5DCC0E560((__int64)v11, a2, (__int64)&unk_1E5DD2643D4);
  sub_1E5DCC5F9F0((__int64)v10, v8, a3);
  std::string::_string(v11);
  v4 = (_QWORD *)sub_1E5DCCCF5D0(a1 + 488, v10);
  sub_1E5DCC2A060(v4, a4, v5, v6);
  std::string::_string(v10);
  return sub_1E5DCC29A90(&v9);
}

