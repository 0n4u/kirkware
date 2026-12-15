// RVA 0x4968b0  size 70 B  kind function
// class -
// symbol sub_1E5DD0968B0  category unclassified
// body is Hex-Rays output, unmodified: 004968b0.c
// RVA 0x4968B0  EA 0x1E5DD0968B0  size 70
// name sub_1E5DD0968B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0968B0(_DWORD *a1, _BYTE *a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // eax

  v2 = a1[5];
  if ( v2 > 4 )
    return 1;
  v3 = a1[6];
  if ( v3 > 4 || v2 + v3 > 4 || a1[7] > 4u )
    return 1;
  *a2 = v2 + 9 * (*((_BYTE *)a1 + 24) + 5 * *((_BYTE *)a1 + 28));
  return 0;
}

