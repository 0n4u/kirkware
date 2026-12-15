// RVA 0x490d40  size 63 B  kind function
// class -
// symbol sub_1E5DD090D40  category unclassified
// body is Hex-Rays output, unmodified: 00490d40.c
// RVA 0x490D40  EA 0x1E5DD090D40  size 63
// name sub_1E5DD090D40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD090D40(unsigned int *a1)
{
  unsigned int v1; // edx
  unsigned int v2; // eax

  v1 = a1[5];
  if ( v1 > 4 )
    return -1;
  v2 = a1[6];
  if ( v2 > 4 || v1 + v2 > 4 || a1[7] > 4 )
    return -1;
  else
    return sub_1E5DD094E20(*a1) + 28352;
}

