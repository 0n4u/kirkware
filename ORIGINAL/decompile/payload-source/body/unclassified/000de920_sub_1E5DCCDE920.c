// RVA 0xde920  size 98 B  kind function
// class -
// symbol sub_1E5DCCDE920  category unclassified
// body is Hex-Rays output, unmodified: 000de920.c
// RVA 0xDE920  EA 0x1E5DCCDE920  size 98
// name sub_1E5DCCDE920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCDE920(__int64 a1)
{
  __int128 v2; // xmm0
  __int128 v3; // [rsp+18h] [rbp-20h]

  *(_WORD *)a1 = 400;
  *((_QWORD *)&v2 + 1) = 7631717;
  *(_QWORD *)&v3 = 11;
  *((_QWORD *)&v3 + 1) = 15;
  *(double *)&v2 = 5.223965765757742e257;
  *(_OWORD *)(a1 + 8) = v2;
  *(_OWORD *)(a1 + 24) = v3;
  return a1;
}

