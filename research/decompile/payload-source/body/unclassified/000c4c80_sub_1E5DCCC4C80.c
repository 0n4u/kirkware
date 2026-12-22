// RVA 0xc4c80  size 145 B  kind function
// class -
// symbol sub_1E5DCCC4C80  category unclassified
// body is Hex-Rays output, unmodified: 000c4c80.c
// RVA 0xC4C80  EA 0x1E5DCCC4C80  size 145
// name sub_1E5DCCC4C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC4C80(__int64 a1)
{
  void **v2; // [rsp+30h] [rbp-68h]
  _QWORD *v3; // [rsp+48h] [rbp-50h]
  _QWORD v4[4]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v5[40]; // [rsp+70h] [rbp-28h] BYREF

  v2 = (void **)sub_1E5DCC52D50(v4, a1, 1u);
  v3 = (_QWORD *)sub_1E5DCC35A60((__int64)v5, v2, "\n");
  sub_1E5DCC290B0(qword_1E5DD3EA8A8, v3);
  std::string::_string(v4);
  return 0;
}

