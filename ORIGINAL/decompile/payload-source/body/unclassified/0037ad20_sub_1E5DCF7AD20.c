// RVA 0x37ad20  size 443 B  kind function
// class -
// symbol sub_1E5DCF7AD20  category unclassified
// body is Hex-Rays output, unmodified: 0037ad20.c
// RVA 0x37AD20  EA 0x1E5DCF7AD20  size 443
// name sub_1E5DCF7AD20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7AD20(int *a1)
{
  int v1; // ebx
  unsigned int v2; // r10d
  unsigned int v3; // r8d
  signed int v4; // r11d
  signed int v5; // ebx
  unsigned int v7; // r9d
  int v8; // eax
  int v9; // edi
  unsigned int v10; // r10d
  unsigned int v11; // r8d
  unsigned int v12; // r9d
  unsigned int v13; // esi
  int v14; // ebp
  int v15; // r9d
  __int64 v16; // kr00_8
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // edx

  v1 = a1[1];
  v2 = *a1;
  if ( *a1 < 0 )
    v2 = -v2;
  v3 = a1[1];
  v4 = (*a1 >> 31) & 0xFFFFFFFE;
  if ( v1 < 0 )
    v3 = -v1;
  v5 = (v1 >> 31) & 0xFFFFFFFE;
  if ( v2 )
  {
    if ( v3 )
    {
      v7 = v3 + (v2 >> 1);
      if ( v2 > v3 )
        v7 = v2 + (v3 >> 1);
      _BitScanReverse((unsigned int *)&v8, v7);
      v9 = 31 - v8 - (v7 >= 0xAAAAAAAA >> (31 - v8)) - 15;
      if ( v9 <= 0 )
      {
        v10 = v2 >> (15 - (31 - v8 - (v7 >= 0xAAAAAAAA >> (31 - v8))));
        v11 = v3 >> (15 - (31 - v8 - (v7 >= 0xAAAAAAAA >> (31 - v8))));
        v12 = v7 >> (15 - (31 - v8 - (v7 >= 0xAAAAAAAA >> (31 - v8))));
      }
      else
      {
        v10 = v2 << v9;
        v11 = v3 << v9;
        if ( v10 <= v11 )
          v12 = v11 + (v10 >> 1);
        else
          v12 = v10 + (v11 >> 1);
      }
      v13 = 0x10000 - v12;
      do
      {
        v14 = v10 + ((int)(v10 * v13) >> 16);
        v15 = v11 + ((int)(v11 * v13) >> 16);
        v16 = ((int)(v13 + 0x10000) >> 8) * ((v14 * v14 + v15 * v15) / -512);
        v17 = (WORD2(v16) + (int)v16) >> 16;
        v13 += v17;
      }
      while ( v17 > 0 );
      v18 = v14;
      if ( v4 < -1 )
        v18 = -v14;
      *a1 = v18;
      v19 = v15;
      if ( v5 < -1 )
        v19 = -v15;
      a1[1] = v19;
      v20 = (int)(v11 * v15 + v10 * v14) / 0x10000 + 0x10000;
      if ( v9 <= 0 )
        return (unsigned int)(v20 << -(char)v9);
      else
        return (unsigned int)((1 << (v9 - 1)) + v20) >> v9;
    }
    else
    {
      *a1 = (v4 + 1) << 16;
      return v2;
    }
  }
  else
  {
    if ( v3 )
      a1[1] = (v5 + 1) << 16;
    return v3;
  }
}

