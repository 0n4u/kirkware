// RVA 0xb89b0  size 176 B  kind function
// class -
// symbol sub_1E5DCCB89B0  category unclassified
// body is Hex-Rays output, unmodified: 000b89b0.c
// RVA 0xB89B0  EA 0x1E5DCCB89B0  size 176
// name sub_1E5DCCB89B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB89B0(__int64 a1)
{
  int v1; // eax
  unsigned __int8 v3; // [rsp+20h] [rbp-48h]
  _BYTE v4[8]; // [rsp+30h] [rbp-38h] BYREF
  __m128 (__fastcall *v5)(_QWORD, _QWORD); // [rsp+38h] [rbp-30h]
  _QWORD v6[5]; // [rsp+40h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v6, a1, 1u);
  v1 = sub_1E5DCC28F30((char *)v6, nullptr, 0xAu);
  sub_1E5DCC93400((__int64)v4, v1, 1, 1);
  v3 = sub_1E5DCEA68E0(v4);
  v5 = qword_1E5DD3EA598;
  qword_1E5DD3EA598(a1, v3);
  std::string::_string(v6);
  return 1;
}

