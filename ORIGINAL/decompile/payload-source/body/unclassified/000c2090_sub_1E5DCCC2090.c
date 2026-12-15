// RVA 0xc2090  size 128 B  kind function
// class -
// symbol sub_1E5DCCC2090  category unclassified
// body is Hex-Rays output, unmodified: 000c2090.c
// RVA 0xC2090  EA 0x1E5DCCC2090  size 128
// name sub_1E5DCCC2090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC2090(__int64 a1)
{
  unsigned __int8 v1; // al
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v4; // [rsp+30h] [rbp-38h]
  __m128 (__fastcall *v5)(__int64, _QWORD); // [rsp+38h] [rbp-30h]
  _BYTE v6[40]; // [rsp+40h] [rbp-28h] BYREF

  v3[0] = 0;
  v3[1] = qword_1E5DD3EA2D8;
  v4 = qword_1E5DD3EA2D8(a1, 1, v3);
  v5 = qword_1E5DD3EA598;
  sub_1E5DCC0CA20((__int64)v6, v4);
  v1 = sub_1E5DCD9F7B0(v6);
  v5(a1, v1);
  std::string::_string(v6);
  return 1;
}

