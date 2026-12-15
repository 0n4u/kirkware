// RVA 0x564ea0  size 364 B  kind function
// class -
// symbol sub_1E5DD164EA0  category unclassified
// body is Hex-Rays output, unmodified: 00564ea0.c
// RVA 0x564EA0  EA 0x1E5DD164EA0  size 364
// name sub_1E5DD164EA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD164EA0(unsigned __int8 *a1, int a2, __int16 a3)
{
  int v4; // ecx
  unsigned __int8 v5; // r10
  unsigned __int8 v7; // dl
  unsigned int v8; // ecx
  unsigned __int8 v9; // dl
  unsigned __int8 v10; // r8
  unsigned int v11; // ecx
  unsigned __int8 v12; // dl
  unsigned __int8 v13; // r8
  unsigned __int8 v14; // r9
  unsigned int v15; // ecx

  v4 = (a3 & 0x7FFF) - (a3 & 0x8000);
  v5 = *a1;
  if ( *a1 < 0x80u )
  {
    *a1 = (a3 + v5) & 0x7F;
    return 1;
  }
  if ( v5 < 0xC0u )
    return 1;
  if ( v5 >= 0xE0u )
  {
    if ( v5 >= 0xF0u )
    {
      if ( v5 >= 0xF8u )
        return 1;
      if ( a2 >= 4 )
      {
        v12 = a1[1];
        v13 = a1[2];
        v14 = a1[3];
        v15 = (v14 & 0x3F | ((v13 & 0x3F | ((v12 & 0x3F | ((v5 & 7) << 6)) << 6)) << 6)) + v4;
        *a1 = (v15 >> 18) & 7 | 0xF0;
        a1[1] = v12 ^ (v12 ^ (v15 >> 12)) & 0x3F;
        a1[2] = v13 ^ (v13 ^ (v15 >> 6)) & 0x3F;
        a1[3] = v14 ^ (v15 ^ v14) & 0x3F;
        return 4;
      }
    }
    else if ( a2 >= 3 )
    {
      v9 = a1[1];
      v10 = a1[2];
      v11 = (v10 & 0x3F | ((v9 & 0x3F | ((v5 & 0xF) << 6)) << 6)) + v4;
      *a1 = (v11 >> 12) & 0xF | 0xE0;
      a1[1] = v9 ^ (v9 ^ (v11 >> 6)) & 0x3F;
      a1[2] = v10 ^ (v11 ^ v10) & 0x3F;
      return 3;
    }
    return (unsigned int)a2;
  }
  if ( a2 < 2 )
    return 1;
  v7 = a1[1];
  v8 = (v7 & 0x3F | ((v5 & 0x1F) << 6)) + v4;
  *a1 = (v8 >> 6) & 0x1F | 0xC0;
  a1[1] = v7 ^ (v8 ^ v7) & 0x3F;
  return 2;
}

