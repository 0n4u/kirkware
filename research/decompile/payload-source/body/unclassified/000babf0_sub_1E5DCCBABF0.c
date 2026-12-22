// RVA 0xbabf0  size 121 B  kind function
// class -
// symbol sub_1E5DCCBABF0  category unclassified
// body is Hex-Rays output, unmodified: 000babf0.c
// RVA 0xBABF0  EA 0x1E5DCCBABF0  size 121
// name sub_1E5DCCBABF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBABF0(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-18h]
  double (__fastcall *v3)(__int64); // [rsp+28h] [rbp-10h]

  v2 = sub_1E5DCCBA5D0(a1, 1u);
  v3 = qword_1E5DD3EA590;
  sub_1E5DCC0EAB0(*(_QWORD *)(v2 + 24) + 32LL);
  v3(a1);
  return 1;
}

