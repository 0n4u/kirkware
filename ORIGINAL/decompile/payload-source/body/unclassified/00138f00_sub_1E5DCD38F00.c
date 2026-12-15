// RVA 0x138f00  size 130 B  kind function
// class -
// symbol sub_1E5DCD38F00  category unclassified
// body is Hex-Rays output, unmodified: 00138f00.c
// RVA 0x138F00  EA 0x1E5DCD38F00  size 130
// name sub_1E5DCD38F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD38F00(__int64 a1, _BYTE *a2)
{
  unsigned __int16 v3; // ax
  int v4; // ecx

  v3 = sub_1E5DCD2F1F0(a1);
  *a2 = (char)-((v3 >> 10) & 0x1F) / 31;
  v4 = 255 * (v3 & 0x1F);
  a2[1] = (char)-((v3 >> 5) & 0x1F) / 31;
  a2[2] = v4 / 31;
  return (unsigned int)((unsigned __int64)(2216757315LL * v4) >> 32) >> 31;
}

