// RVA 0x432d10  size 45 B  kind function
// class -
// symbol sub_1E5DD032D10  category unclassified
// body is Hex-Rays output, unmodified: 00432d10.c
// RVA 0x432D10  EA 0x1E5DD032D10  size 45
// name sub_1E5DD032D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD032D10(__int64 a1)
{
  bool v1; // zf

  v1 = *(_BYTE *)(a1 + 4946) == 4;
  *(_QWORD *)(a1 + 4456) = *(_QWORD *)(a1 + 608);
  *(_QWORD *)(a1 + 4464) = *(_QWORD *)(a1 + 528);
  *(_BYTE *)(a1 + 4969) = v1;
  return v1;
}

