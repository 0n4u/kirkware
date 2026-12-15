// RVA 0x59960  size 74 B  kind function
// class -
// symbol sub_1E5DCC59960  category unclassified
// body is Hex-Rays output, unmodified: 00059960.c
// RVA 0x59960  EA 0x1E5DCC59960  size 74
// name sub_1E5DCC59960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC59960(__int64 a1)
{
  _QWORD *v2; // [rsp+28h] [rbp-40h]
  __int64 v3; // [rsp+30h] [rbp-38h]
  _BYTE v4[48]; // [rsp+38h] [rbp-30h] BYREF

  v2 = (_QWORD *)sub_1E5DCC0F400((__int64)v4, a1);
  v3 = LookupStringKeyedValue(v2);
  std::string::_string(a1);
  return v3;
}

