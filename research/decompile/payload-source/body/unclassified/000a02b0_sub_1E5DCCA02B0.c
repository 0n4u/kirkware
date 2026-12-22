// RVA 0xa02b0  size 113 B  kind function
// class -
// symbol sub_1E5DCCA02B0  category unclassified
// body is Hex-Rays output, unmodified: 000a02b0.c
// RVA 0xA02B0  EA 0x1E5DCCA02B0  size 113
// name sub_1E5DCCA02B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA02B0(__int64 a1, __int64 *a2)
{
  void **v3; // [rsp+30h] [rbp-38h]
  _BYTE v4[48]; // [rsp+38h] [rbp-30h] BYREF

  v3 = (void **)sub_1E5DCC0E560((__int64)v4, a2, (__int64)&unk_1E5DD2643D4);
  sub_1E5DCC35A60(a1, v3, "child_open");
  std::string::_string(v4);
  return a1;
}

