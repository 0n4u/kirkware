// RVA 0x493e10  size 238 B  kind function
// class -
// symbol sub_1E5DD093E10  category unclassified
// body is Hex-Rays output, unmodified: 00493e10.c
// RVA 0x493E10  EA 0x1E5DD093E10  size 238
// name sub_1E5DD093E10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD093E10(__int64 a1, int a2, char a3, __int64 a4, unsigned __int64 a5)
{
  __int64 v5; // r11
  unsigned __int8 *i; // r10
  int v8; // ecx
  unsigned __int8 v9; // dl
  int v10; // eax
  unsigned int v11; // eax
  int v12; // eax

  v5 = 0;
  if ( a5 >= 4 )
  {
    for ( i = (unsigned __int8 *)(a4 + 1); (unsigned __int64)&i[3 - a4] <= a5; i += 4 )
    {
      v8 = *(i - 1);
      if ( (_BYTE)v8 == 64 )
      {
        v9 = *i;
        if ( (*i & 0xC0) == 0 )
          goto LABEL_8;
      }
      else if ( (_BYTE)v8 == 127 )
      {
        v9 = *i;
        if ( (*i & 0xC0) == 0xC0 )
        {
LABEL_8:
          v10 = 4 * (i[2] | ((i[1] | ((v9 | (v8 << 8)) << 8)) << 8));
          if ( a3 )
            v11 = a2 + v5 + v10;
          else
            v11 = v10 - v5 - a2;
          i[2] = v11 >> 2;
          v12 = (v11 >> 2) & 0x3FFFFF | (((unsigned __int8)-(HIBYTE(v11) & 1) | 0x100) << 22);
          *i = BYTE2(v12);
          i[1] = BYTE1(v12);
          *(i - 1) = HIBYTE(v12);
        }
      }
      v5 += 4;
    }
  }
  return v5;
}

