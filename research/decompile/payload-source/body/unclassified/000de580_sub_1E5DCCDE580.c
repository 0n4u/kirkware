// RVA 0xde580  size 97 B  kind function
// class -
// symbol sub_1E5DCCDE580  category unclassified
// body is Hex-Rays output, unmodified: 000de580.c
// RVA 0xDE580  EA 0x1E5DCCDE580  size 97
// name sub_1E5DCCDE580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCDE580(__int64 a1)
{
  __int128 v2; // xmm0
  __int128 v3; // [rsp+18h] [rbp-20h]

  *(_WORD *)a1 = 205;
  *((_QWORD *)&v2 + 1) = 0x746E65746ELL;
  *(_QWORD *)&v3 = 13;
  *((_QWORD *)&v3 + 1) = 15;
  *(double *)&v2 = 9.062092862114206e227;
  *(_OWORD *)(a1 + 8) = v2;
  *(_OWORD *)(a1 + 24) = v3;
  return a1;
}

