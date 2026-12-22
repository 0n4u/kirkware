// RVA 0x493ab0  size 220 B  kind function
// class -
// symbol sub_1E5DD093AB0  category unclassified
// body is Hex-Rays output, unmodified: 00493ab0.c
// RVA 0x493AB0  EA 0x1E5DD093AB0  size 220
// name sub_1E5DD093AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD093AB0(__int64 a1, int a2, char a3, __int64 a4, unsigned __int64 a5)
{
  __int64 v5; // r10
  unsigned __int64 i; // r11
  char v8; // cl
  char v9; // dl
  int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax

  v5 = 0;
  if ( a5 >= 4 )
  {
    for ( i = 4; i <= a5; i += 2LL )
    {
      v8 = *(_BYTE *)(a4 + v5 + 1);
      if ( (v8 & 0xF8) == 0xF0 )
      {
        v9 = *(_BYTE *)(v5 + a4 + 3);
        if ( (v9 & 0xF8) == 0xF8 )
        {
          v10 = 2
              * (*(unsigned __int8 *)(v5 + a4 + 2)
               | ((v9 & 7 | (8 * (*(unsigned __int8 *)(v5 + a4) | ((v8 & 7) << 8)))) << 8));
          if ( a3 )
            v11 = a2 + v5 + v10 + 4;
          else
            v11 = v10 - v5 - a2 - 4;
          v12 = v11 >> 1;
          *(_BYTE *)(v5 + a4 + 2) = v12;
          *(_BYTE *)(a4 + v5 + 1) = (v12 >> 19) & 7 | 0xF0;
          *(_BYTE *)(v5 + a4) = v12 >> 11;
          *(_BYTE *)(v5 + a4 + 3) = BYTE1(v12) | 0xF8;
          v5 += 2;
          i += 2LL;
        }
      }
      v5 += 2;
    }
  }
  return v5;
}

