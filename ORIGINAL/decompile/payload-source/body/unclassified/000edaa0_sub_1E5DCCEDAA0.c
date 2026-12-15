// RVA 0xedaa0  size 112 B  kind function
// class -
// symbol sub_1E5DCCEDAA0  category unclassified
// body is Hex-Rays output, unmodified: 000edaa0.c
// RVA 0xEDAA0  EA 0x1E5DCCEDAA0  size 112
// name sub_1E5DCCEDAA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCEDAA0(__int64 a1)
{
  bool v1; // al
  __int64 v3; // [rsp+28h] [rbp-40h]
  __int64 v4; // [rsp+30h] [rbp-38h]
  __m128 (__fastcall *v5)(__int64, bool); // [rsp+38h] [rbp-30h]
  _BYTE v6[40]; // [rsp+40h] [rbp-28h] BYREF

  v3 = sub_1E5DCC0CA20((__int64)v6, (__int64)"socket");
  v4 = sub_1E5DCC580A0(a1, 1u, v3);
  v5 = (__m128 (__fastcall *)(__int64, bool))qword_1E5DD3EA598;
  v1 = sub_1E5DCCE8420(v4);
  v5(a1, v1);
  return 1;
}

