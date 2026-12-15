// RVA 0x3b4640  size 22 B  kind function
// class -
// symbol sub_1E5DCFB4640  category unclassified
// body is Hex-Rays output, unmodified: 003b4640.c
// RVA 0x3B4640  EA 0x1E5DCFB4640  size 22
// name sub_1E5DCFB4640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB4640(int a1)
{
  unsigned int v1; // ecx

  v1 = a1 ^ (a1 << 13) ^ ((a1 ^ (unsigned int)(a1 << 13)) >> 17);
  return v1 ^ (32 * v1);
}

