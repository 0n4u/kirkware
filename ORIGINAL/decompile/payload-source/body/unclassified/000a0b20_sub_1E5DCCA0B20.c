// RVA 0xa0b20  size 224 B  kind function
// class -
// symbol sub_1E5DCCA0B20  category unclassified
// body is Hex-Rays output, unmodified: 000a0b20.c
// RVA 0xA0B20  EA 0x1E5DCCA0B20  size 224
// name sub_1E5DCCA0B20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA0B20(__int64 a1, __int64 *a2, _QWORD *a3, char a4)
{
  void **v5; // [rsp+30h] [rbp-68h]
  __int64 v6; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v7[32]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v8[40]; // [rsp+70h] [rbp-28h] BYREF

  sub_1E5DCC29AA0(&v6, a1);
  v5 = (void **)sub_1E5DCC0E560((__int64)v8, a2, (__int64)&unk_1E5DD2643D4);
  sub_1E5DCC5F9F0((__int64)v7, v5, a3);
  std::string::_string(v8);
  *(_BYTE *)sub_1E5DCC0F340(a1 + 104, (__int64)v7) = a4;
  std::string::_string(v7);
  return sub_1E5DCC29A90(&v6);
}

