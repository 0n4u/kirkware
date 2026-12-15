// RVA 0xba9a0  size 136 B  kind function
// class -
// symbol sub_1E5DCCBA9A0  category unclassified
// body is Hex-Rays output, unmodified: 000ba9a0.c
// RVA 0xBA9A0  EA 0x1E5DCCBA9A0  size 136
// name sub_1E5DCCBA9A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBA9A0(__int64 a1)
{
  unsigned int v2; // [rsp+20h] [rbp-38h]
  int v3; // [rsp+24h] [rbp-34h]
  __int64 v4; // [rsp+38h] [rbp-20h]

  v4 = sub_1E5DCCBA5D0(a1, 1u);
  v3 = qword_1E5DD3EA2A0(a1, 2);
  v2 = qword_1E5DD3EA2A0(a1, 3);
  sub_1E5DCC154C0(*(_QWORD *)(v4 + 24) + 32LL, v3, v2);
  return 0;
}

