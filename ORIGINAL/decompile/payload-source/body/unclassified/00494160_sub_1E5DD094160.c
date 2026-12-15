// RVA 0x494160  size 481 B  kind function
// class -
// symbol sub_1E5DD094160  category unclassified
// body is Hex-Rays output, unmodified: 00494160.c
// RVA 0x494160  EA 0x1E5DD094160  size 481
// name sub_1E5DD094160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD094160(__int64 a1, int a2, __int64 a3, __int64 a4, unsigned __int64 a5)
{
  unsigned __int64 result; // rax
  int v8; // r8d
  char v9; // r11
  unsigned int v10; // r9d
  unsigned int v11; // r8d
  int *v12; // rbx
  unsigned int v13; // r9d
  int v14; // edx
  unsigned int v15; // r9d

  if ( a5 >= 8 )
  {
    result = 0;
    while ( 1 )
    {
      v8 = *(unsigned __int8 *)(result + a4);
      if ( v8 == 239 )
      {
        v9 = *(_BYTE *)(result + a4 + 1);
        if ( (v9 & 0xD) == 0 )
        {
          v10 = a2
              + result
              + ((*(unsigned __int8 *)(result + a4 + 2) >> 4) & 0xE
               | (16
                * (*(_BYTE *)(result + a4 + 3) & 0x7F
                 | (8
                  * (*(_BYTE *)(result + a4 + 2) & 0x10
                   | (2
                    * (v9 & 0xF0
                     | (32 * (*(_BYTE *)(result + a4 + 3) & 0x80 | (8 * (*(_BYTE *)(result + a4 + 2) & 0xF)))))))))));
          *(_BYTE *)(result + a4 + 2) = v10 >> 9;
          *(_BYTE *)(result + a4 + 1) = (v10 >> 13) ^ ((v10 >> 13) ^ v9) & 0xF;
          *(_BYTE *)(result + a4 + 3) = v10 >> 1;
          result += 2LL;
        }
        goto LABEL_16;
      }
      if ( (v8 & 0x7F) == 0x17 )
      {
        v11 = ((*(unsigned __int8 *)(result + a4 + 1) | (*(unsigned __int16 *)(result + a4 + 2) << 8)) << 8) | v8;
        if ( (v11 & 0xE80) != 0 )
        {
          v12 = (int *)(result + a4 + 4);
          v13 = *v12;
          if ( (((v11 << 8) ^ (*v12 - 3)) & 0xF8003) == 0 )
          {
            v14 = _byteswap_ulong(a2 + result + (v11 & 0xFFFFF000) - ((v13 >> 19) & 0x1000) + (v13 >> 20));
            v15 = (v13 << 12) | 0x117;
LABEL_15:
            *(_DWORD *)(result + a4) = v15;
            result += 6LL;
            *v12 = v14;
            goto LABEL_16;
          }
          result += 4LL;
        }
        else
        {
          if ( (v11 + 3817) << 18 < ((v11 >> 27) & 0x1D) )
          {
            v12 = (int *)(result + a4 + 4);
            v14 = (v11 >> 12) | (*v12 << 20);
            v15 = (v11 >> 27 << 7) | *v12 & 0xFFFFF017 | 0x17;
            goto LABEL_15;
          }
          result += 2LL;
        }
      }
LABEL_16:
      result += 2LL;
      if ( result > a5 - 8 )
        return result;
    }
  }
  return 0;
}

