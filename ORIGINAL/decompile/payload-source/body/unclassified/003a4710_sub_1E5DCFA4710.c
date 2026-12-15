// RVA 0x3a4710  size 48 B  kind function
// class -
// symbol sub_1E5DCFA4710  category unclassified
// body is Hex-Rays output, unmodified: 003a4710.c
// RVA 0x3A4710  EA 0x1E5DCFA4710  size 48
// name sub_1E5DCFA4710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA4710(__int64 a1, __int64 a2)
{
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 272);
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 288);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a1 + 304);
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(a1 + 320);
  return 0;
}

