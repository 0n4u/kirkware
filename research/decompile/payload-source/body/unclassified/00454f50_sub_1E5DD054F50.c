// RVA 0x454f50  size 155 B  kind function
// class -
// symbol sub_1E5DD054F50  category unclassified
// body is Hex-Rays output, unmodified: 00454f50.c
// RVA 0x454F50  EA 0x1E5DD054F50  size 155
// name sub_1E5DD054F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD054F50(int a1)
{
  unsigned int v1; // r9d
  int v2; // ecx

  v1 = (unsigned int)-(a1 ^ 0x41) >> 8;
  v2 = (unsigned __int8)((a1 - 65) & ~(((a1 - 65) | (unsigned int)(90 - a1)) >> 8)
                       | (a1 + 4) & ~(((57 - a1) | (unsigned int)(a1 - 48)) >> 8)
                       | (a1 - 71) & ~(((122 - a1) | (unsigned int)(a1 - 97)) >> 8)
                       | ~((unsigned __int16)-(a1 ^ 0x2F) >> 8) & 0x3F
                       | ~((unsigned __int16)-(a1 ^ 0x2B) >> 8) & 0x3E);
  return v2 | ~((unsigned int)-v2 >> 8) & (unsigned __int8)v1;
}

