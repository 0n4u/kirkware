// RVA 0xde2a0  size 81 B  kind function
// class -
// symbol sub_1E5DCCDE2A0  category unclassified
// body is Hex-Rays output, unmodified: 000de2a0.c
// RVA 0xDE2A0  EA 0x1E5DCCDE2A0  size 81
// name sub_1E5DCCDE2A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCDE2A0(__int64 a1)
{
  __int128 v2; // [rsp+18h] [rbp-20h]

  *(_WORD *)a1 = 100;
  *(_QWORD *)&v2 = 8;
  *((_QWORD *)&v2 + 1) = 15;
  *(_OWORD *)(a1 + 8) = 0x65756E69746E6F43uLL;
  *(_OWORD *)(a1 + 24) = v2;
  return a1;
}

