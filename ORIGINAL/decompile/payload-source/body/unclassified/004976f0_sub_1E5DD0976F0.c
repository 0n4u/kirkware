// RVA 0x4976f0  size 151 B  kind function
// class -
// symbol sub_1E5DD0976F0  category unclassified
// body is Hex-Rays output, unmodified: 004976f0.c
// RVA 0x4976F0  EA 0x1E5DD0976F0  size 151
// name sub_1E5DD0976F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0976F0(unsigned int *a1, _BYTE *a2)
{
  unsigned int v3; // eax
  int v4; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  int v7; // ecx
  unsigned int v8; // ecx

  if ( !a1 )
    return 11;
  v3 = *a1;
  v4 = 4096;
  if ( v3 > 0x1000 )
    v4 = v3;
  v5 = ((((unsigned int)(v4 - 1) >> 2) | (v4 - 1)) >> 3) | ((unsigned int)(v4 - 1) >> 2) | (v4 - 1);
  v6 = (((v5 >> 4) | v5) >> 8) | (v5 >> 4) | v5;
  v7 = HIWORD(v6) | v6;
  if ( v7 == -1 )
  {
    *a2 = 40;
    return 0;
  }
  else
  {
    v8 = v7 + 1;
    if ( v8 >= 0x2000 )
    {
      if ( v8 >= 0x2000000 )
        *a2 = byte_1E5DD1CFE40[(unsigned __int64)v8 >> 24] + 24;
      else
        *a2 = byte_1E5DD1CFE40[(unsigned __int64)v8 >> 12];
      return 0;
    }
    else
    {
      *a2 = byte_1E5DD1CFE40[v8] - 24;
      return 0;
    }
  }
}

