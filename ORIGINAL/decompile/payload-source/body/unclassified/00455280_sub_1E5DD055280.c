// RVA 0x455280  size 113 B  kind function
// class -
// symbol sub_1E5DD055280  category unclassified
// body is Hex-Rays output, unmodified: 00455280.c
// RVA 0x455280  EA 0x1E5DD055280  size 113
// name sub_1E5DD055280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD055280(unsigned __int64 a1, unsigned int a2)
{
  sub_1E5DD055270(a2);
  return ((a1 % 3) & 1 | (((a1 % 3) & 2) != 0)) * (4 - ((3 * (a1 / 3) - a1 + 3) & -((a2 >> 1) & 1))) + 4 * (a1 / 3) + 1;
}

