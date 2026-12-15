// RVA 0x3e9960  size 31 B  kind function
// class -
// symbol sub_1E5DCFE9960  category unclassified
// body is Hex-Rays output, unmodified: 003e9960.c
// RVA 0x3E9960  EA 0x1E5DCFE9960  size 31
// name sub_1E5DCFE9960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE9960(char a1, _QWORD *a2)
{
  if ( a2[1] >= a2[2] )
    return 1;
  *(_BYTE *)(*a2)++ = a1;
  ++a2[1];
  return 0;
}

