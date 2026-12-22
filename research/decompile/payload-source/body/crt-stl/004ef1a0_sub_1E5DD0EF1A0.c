// RVA 0x4ef1a0  size 54 B  kind function
// class -
// symbol sub_1E5DD0EF1A0  category crt-stl
// body is Hex-Rays output, unmodified: 004ef1a0.c
// RVA 0x4EF1A0  EA 0x1E5DD0EF1A0  size 54
// name sub_1E5DD0EF1A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EF1A0(char *a1, char *a2)
{
  int v3; // ecx
  unsigned int v4; // eax
  signed __int64 v5; // r8

  v3 = *(unsigned __int16 *)a2;
  v4 = *(unsigned __int16 *)a1 - v3;
  if ( !v4 )
  {
    v5 = a1 - a2;
    do
    {
      if ( !(_WORD)v3 )
        break;
      v3 = *((unsigned __int16 *)a2 + 1);
      a2 += 2;
      v4 = *(unsigned __int16 *)&a2[v5] - v3;
    }
    while ( !v4 );
  }
  return ((int)v4 > 0) - (v4 >> 31);
}

