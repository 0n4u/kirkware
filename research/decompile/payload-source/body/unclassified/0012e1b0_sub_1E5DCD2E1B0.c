// RVA 0x12e1b0  size 69 B  kind function
// class -
// symbol sub_1E5DCD2E1B0  category unclassified
// body is Hex-Rays output, unmodified: 0012e1b0.c
// RVA 0x12E1B0  EA 0x1E5DCD2E1B0  size 69
// name sub_1E5DCD2E1B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2E1B0(int a1, int a2)
{
  if ( (~a2 ^ ~a1) < 0 )
    return 1;
  if ( a1 >= 0 || a2 >= 0 )
    return a1 <= 0x7FFFFFFF - a2;
  return a1 >= (int)(0x80000000 - a2);
}

