// RVA 0x105420  size 32 B  kind function
// class -
// symbol sub_1E5DCD05420  category unclassified
// body is Hex-Rays output, unmodified: 00105420.c
// RVA 0x105420  EA 0x1E5DCD05420  size 32
// name sub_1E5DCD05420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD05420(unsigned int a1)
{
  if ( a1 > 1 )
    return (2 * sub_1E5DCD05420(a1 - 1)) | 1;
  else
    return 1;
}

