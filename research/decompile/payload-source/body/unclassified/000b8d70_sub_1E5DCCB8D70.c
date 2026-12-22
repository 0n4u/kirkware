// RVA 0xb8d70  size 183 B  kind function
// class -
// symbol sub_1E5DCCB8D70  category unclassified
// body is Hex-Rays output, unmodified: 000b8d70.c
// RVA 0xB8D70  EA 0x1E5DCCB8D70  size 183
// name sub_1E5DCCB8D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB8D70(__int64 a1)
{
  int v1; // eax
  bool v3; // [rsp+20h] [rbp-48h]
  __int64 v4[2]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v5[5]; // [rsp+40h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v5, a1, 1u);
  v1 = sub_1E5DCC28F30((char *)v5, nullptr, 0xAu);
  sub_1E5DCC93400((__int64)v4, v1, 1, 1);
  v3 = sub_1E5DCC291C0((__int64)&unk_1E5DD76CBD0, v4[0]);
  v4[1] = (__int64)qword_1E5DD3EA598;
  qword_1E5DD3EA598(a1, v3);
  std::string::_string(v5);
  return 1;
}

