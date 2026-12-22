// RVA 0xa1880  size 256 B  kind function
// class -
// symbol sub_1E5DCCA1880  category unclassified
// body is Hex-Rays output, unmodified: 000a1880.c
// RVA 0xA1880  EA 0x1E5DCCA1880  size 256
// name sub_1E5DCCA1880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCCA1880(__int64 a1, __int64 *a2, _QWORD *a3, int a4, ...)
{
  __int64 v4; // rax
  void **v6; // [rsp+30h] [rbp-78h]
  _BYTE v7[8]; // [rsp+48h] [rbp-60h] BYREF
  __int64 v8; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v9[32]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v10[48]; // [rsp+78h] [rbp-30h] BYREF
  int v14; // [rsp+C8h] [rbp+20h] BYREF
  va_list va; // [rsp+D0h] [rbp+28h] BYREF

  va_start(va, a4);
  v14 = a4;
  sub_1E5DCC29AA0(&v8, a1);
  sub_1E5DCCCD0E0(v7, &v14, va);
  v6 = (void **)sub_1E5DCC0E560((__int64)v10, a2, (__int64)&unk_1E5DD2643D4);
  sub_1E5DCC5F9F0((__int64)v9, v6, a3);
  std::string::_string(v10);
  v4 = sub_1E5DCCCDF30(a1 + 552, v9);
  sub_1E5DCCCD0D0(v4, v7);
  std::string::_string(v9);
  return sub_1E5DCC29A90(&v8);
}

