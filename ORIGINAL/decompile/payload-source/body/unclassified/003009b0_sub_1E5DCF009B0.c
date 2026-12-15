// RVA 0x3009b0  size 56 B  kind function
// class -
// symbol sub_1E5DCF009B0  category unclassified
// body is Hex-Rays output, unmodified: 003009b0.c
// RVA 0x3009B0  EA 0x1E5DCF009B0  size 56
// name sub_1E5DCF009B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF009B0(char *a1, unsigned int a2)
{
  char v2; // r8
  unsigned int v4; // ecx

  v2 = *a1;
  if ( !*a1 || v2 == -112 || v2 == -52 )
  {
    v4 = 1;
    if ( a2 <= 1 )
      return 1;
    while ( a1[v4] == v2 )
    {
      if ( ++v4 >= a2 )
        return 1;
    }
  }
  return 0;
}

