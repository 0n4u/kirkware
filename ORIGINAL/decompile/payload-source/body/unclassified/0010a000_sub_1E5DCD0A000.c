// RVA 0x10a000  size 36 B  kind function
// class -
// symbol sub_1E5DCD0A000  category unclassified
// body is Hex-Rays output, unmodified: 0010a000.c
// RVA 0x10A000  EA 0x1E5DCD0A000  size 36
// name sub_1E5DCD0A000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0A000(unsigned int a1)
{
  if ( a1 > 1 )
    return (2 * (unsigned int)sub_1E5DCD0A000(a1 - 1)) | 1;
  else
    return 1;
}

