// RVA 0xdf140  size 103 B  kind function
// class -
// symbol sub_1E5DCCDF140  category unclassified
// body is Hex-Rays output, unmodified: 000df140.c
// RVA 0xDF140  EA 0x1E5DCCDF140  size 103
// name sub_1E5DCCDF140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCDF140(__int64 a1)
{
  __int128 v2; // xmm0
  __int128 v3; // [rsp+18h] [rbp-20h]

  *(_WORD *)a1 = 501;
  *((_QWORD *)&v2 + 1) = 0x6465746E656D65LL;
  *(_QWORD *)&v3 = 15;
  *((_QWORD *)&v3 + 1) = 15;
  *(double *)&v2 = 2.212037403157045e214;
  *(_OWORD *)(a1 + 8) = v2;
  *(_OWORD *)(a1 + 24) = v3;
  return a1;
}

