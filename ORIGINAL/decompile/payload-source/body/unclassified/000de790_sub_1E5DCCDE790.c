// RVA 0xde790  size 89 B  kind function
// class -
// symbol sub_1E5DCCDE790  category unclassified
// body is Hex-Rays output, unmodified: 000de790.c
// RVA 0xDE790  EA 0x1E5DCCDE790  size 89
// name sub_1E5DCCDE790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCDE790(__int64 a1)
{
  __int128 v2; // xmm0
  __int128 v3; // [rsp+8h] [rbp-30h]
  __int128 v4; // [rsp+18h] [rbp-20h]

  v3 = 0;
  WORD4(v3) = 114;
  *(_WORD *)a1 = 303;
  *((_QWORD *)&v2 + 1) = *((_QWORD *)&v3 + 1);
  *(_QWORD *)&v4 = 9;
  *((_QWORD *)&v4 + 1) = 15;
  *(double *)&v2 = 3.171051028683351e180;
  *(_OWORD *)(a1 + 8) = v2;
  *(_OWORD *)(a1 + 24) = v4;
  return a1;
}

