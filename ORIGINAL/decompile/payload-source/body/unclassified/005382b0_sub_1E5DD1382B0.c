// RVA 0x5382b0  size 59 B  kind function
// class -
// symbol sub_1E5DD1382B0  category unclassified
// body is Hex-Rays output, unmodified: 005382b0.c
// RVA 0x5382B0  EA 0x1E5DD1382B0  size 59
// name sub_1E5DD1382B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1382B0(__int16 a1)
{
  int v1; // r8d
  __int64 v2; // rdx
  __int16 v3; // ax

  v1 = 0;
  v2 = 0;
  v3 = 25;
  while ( v3 != a1 )
  {
    ++v2;
    ++v1;
    v3 = word_1E5DD218190[6 * v2];
    if ( !v3 )
      return 0;
  }
  return *(unsigned int *)&word_1E5DD218190[6 * v1 + 2];
}

