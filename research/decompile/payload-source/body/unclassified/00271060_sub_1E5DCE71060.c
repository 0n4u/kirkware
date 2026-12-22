// RVA 0x271060  size 70 B  kind function
// class -
// symbol sub_1E5DCE71060  category unclassified
// body is Hex-Rays output, unmodified: 00271060.c
// RVA 0x271060  EA 0x1E5DCE71060  size 70
// name sub_1E5DCE71060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE71060(_QWORD *a1)
{
  char v1; // bl

  ++a1[16];
  if ( (*(_DWORD *)(*a1 + 40LL) & 0x2000) != 0 )
    v1 = 0;
  else
    v1 = ((*(_DWORD *)(*a1 + 40LL) & 0x1000) != 0) + 1;
  *(_BYTE *)(sub_1E5DCE6F290(a1, 5, 0x18u) + 16) = v1;
  return 1;
}

