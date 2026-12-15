// RVA 0x72830  size 116 B  kind function
// class -
// symbol sub_1E5DCC72830  category unclassified
// body is Hex-Rays output, unmodified: 00072830.c
// RVA 0x72830  EA 0x1E5DCC72830  size 116
// name sub_1E5DCC72830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC72830(__int64 a1)
{
  _QWORD *v2; // [rsp+20h] [rbp-28h]

  sub_1E5DCC52F70(a1, 1u);
  v2 = (_QWORD *)sub_1E5DCC55920(a1, 1);
  sub_1E5DCC558B0(a1, *(_QWORD *)((*v2 & 0x7FFFFFFFFFFFLL) + 0x20) - 104LL, 0);
  return 1;
}

