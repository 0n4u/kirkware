// RVA 0x3e79b0  size 71 B  kind function
// class -
// symbol sub_1E5DCFE79B0  category unclassified
// body is Hex-Rays output, unmodified: 003e79b0.c
// RVA 0x3E79B0  EA 0x1E5DCFE79B0  size 71
// name sub_1E5DCFE79B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE79B0(__int64 a1, const char *a2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)(a1 + 344);
  if ( !v2 )
    return 0;
  while ( strcmp(a2, **(const char ***)v2) )
  {
    v2 = *(_QWORD *)(v2 + 8);
    if ( !v2 )
      return 0;
  }
  return v2;
}

