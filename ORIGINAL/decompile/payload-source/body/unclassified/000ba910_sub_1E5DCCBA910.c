// RVA 0xba910  size 138 B  kind function
// class -
// symbol sub_1E5DCCBA910  category unclassified
// body is Hex-Rays output, unmodified: 000ba910.c
// RVA 0xBA910  EA 0x1E5DCCBA910  size 138
// name sub_1E5DCCBA910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBA910(__int64 a1)
{
  _QWORD *v2; // [rsp+30h] [rbp-48h]
  char *v3; // [rsp+38h] [rbp-40h]
  __int64 v4; // [rsp+40h] [rbp-38h]
  _QWORD v5[6]; // [rsp+48h] [rbp-30h] BYREF

  v4 = *(_QWORD *)(sub_1E5DCCBA5D0(a1, 1u) + 24) + 32LL;
  v2 = sub_1E5DCC52D50(v5, a1, 2u);
  v3 = (char *)sub_1E5DCC0F3C0(v2);
  sub_1E5DCC159C0(v4, v3);
  std::string::_string(v5);
  return 0;
}

