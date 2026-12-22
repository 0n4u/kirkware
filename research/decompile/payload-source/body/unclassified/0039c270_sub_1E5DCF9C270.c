// RVA 0x39c270  size 29 B  kind function
// class -
// symbol sub_1E5DCF9C270  category unclassified
// body is Hex-Rays output, unmodified: 0039c270.c
// RVA 0x39C270  EA 0x1E5DCF9C270  size 29
// name sub_1E5DCF9C270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9C270(_DWORD *a1, _DWORD *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // ecx

  v2 = a1[1] | (*a1 << 16);
  v3 = a2[1] | (*a2 << 16);
  if ( v2 <= v3 )
    return (unsigned int)-(v2 < v3);
  else
    return 1;
}

