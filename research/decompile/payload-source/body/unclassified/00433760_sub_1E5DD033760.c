// RVA 0x433760  size 63 B  kind function
// class -
// symbol sub_1E5DD033760  category unclassified
// body is Hex-Rays output, unmodified: 00433760.c
// RVA 0x433760  EA 0x1E5DD033760  size 63
// name sub_1E5DD033760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD033760(int a1, char a2, int a3, char a4, char a5)
{
  int v5; // r10d

  v5 = -1;
  if ( (a2 & 2) != 0 )
    v5 = 1;
  return sub_1E5DD033D10(a1, 2 * (a2 & 1u) - 1, a3, 0, v5, a4, a5);
}

