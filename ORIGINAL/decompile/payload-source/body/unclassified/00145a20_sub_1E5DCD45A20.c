// RVA 0x145a20  size 124 B  kind function
// class -
// symbol sub_1E5DCD45A20  category unclassified
// body is Hex-Rays output, unmodified: 00145a20.c
// RVA 0x145A20  EA 0x1E5DCD45A20  size 124
// name sub_1E5DCD45A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD45A20(__int64 a1)
{
  BOOL v2; // [rsp+20h] [rbp-38h]
  __m128 (__fastcall *v3)(__int64, BOOL); // [rsp+28h] [rbp-30h]
  _QWORD v4[5]; // [rsp+30h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v4, a1, 1u);
  v3 = (__m128 (__fastcall *)(__int64, BOOL))qword_1E5DD3EA598;
  v2 = sub_1E5DCD3D050(qword_1E5DD769880, v4) != 0;
  v3(a1, v2);
  std::string::_string(v4);
  return 1;
}

