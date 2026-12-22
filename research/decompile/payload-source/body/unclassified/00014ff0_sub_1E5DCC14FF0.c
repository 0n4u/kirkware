// RVA 0x14ff0  size 19 B  kind function
// class -
// symbol sub_1E5DCC14FF0  category unclassified
// body is Hex-Rays output, unmodified: 00014ff0.c
// RVA 0x14FF0  EA 0x1E5DCC14FF0  size 19
// name sub_1E5DCC14FF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *__fastcall sub_1E5DCC14FF0(int *a1, int *a2, _DWORD *a3)
{
  int v3; // eax

  v3 = *a1;
  if ( *a1 < *a2 )
    a1 = a2;
  if ( *a3 < v3 )
    return a3;
  return a1;
}

