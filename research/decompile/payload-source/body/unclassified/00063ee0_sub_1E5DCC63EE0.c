// RVA 0x63ee0  size 79 B  kind function
// class -
// symbol sub_1E5DCC63EE0  category unclassified
// body is Hex-Rays output, unmodified: 00063ee0.c
// RVA 0x63EE0  EA 0x1E5DCC63EE0  size 79
// name sub_1E5DCC63EE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC63EE0()
{
  __int128 v1; // [rsp+20h] [rbp-28h] BYREF
  __int64 v2; // [rsp+30h] [rbp-18h]
  __int64 v3; // [rsp+38h] [rbp-10h]

  v2 = 3;
  v1 = 0;
  LOWORD(v1) = *(_WORD *)"bit";
  WORD1(v1) = (unsigned __int8)aBit[2];
  v3 = 15;
  return sub_1E5DCC599F0((__int64)&v1, (__int64)sub_1E5DCC63EB0);
}

