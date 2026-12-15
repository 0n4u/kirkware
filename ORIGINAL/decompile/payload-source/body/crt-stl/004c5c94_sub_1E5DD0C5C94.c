// RVA 0x4c5c94  size 53 B  kind function
// class -
// symbol sub_1E5DD0C5C94  category crt-stl
// body is Hex-Rays output, unmodified: 004c5c94.c
// RVA 0x4C5C94  EA 0x1E5DD0C5C94  size 53
// name sub_1E5DD0C5C94
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD0C5C94(char a1, unsigned __int64 a2)
{
  if ( (a1 & 4) == 0 )
  {
    if ( (a1 & 1) == 0 )
      return 0;
    if ( (a1 & 2) == 0 )
      return a2 > 0x7FFFFFFFFFFFFFFFLL;
    if ( a2 <= 0x8000000000000000uLL )
      return 0;
  }
  return 1;
}

