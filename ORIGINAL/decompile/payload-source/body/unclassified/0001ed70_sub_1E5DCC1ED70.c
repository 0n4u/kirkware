// RVA 0x1ed70  size 408 B  kind function
// class -
// symbol sub_1E5DCC1ED70  category unclassified
// body is Hex-Rays output, unmodified: 0001ed70.c
// RVA 0x1ED70  EA 0x1E5DCC1ED70  size 408
// name sub_1E5DCC1ED70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall sub_1E5DCC1ED70(__int64 a1, char *a2, char *a3, double a4)
{
  unsigned int v4; // eax
  int v7; // r11d
  int v8; // r9d
  unsigned int v9; // eax
  char *v10; // rdx
  char v11; // cl
  unsigned int v12; // r9d
  _BYTE *v13; // r10
  char v14; // al
  char *v15; // rsi
  unsigned int v16; // r9d
  _BYTE *v17; // rdi
  _BYTE v18[8]; // [rsp+40h] [rbp-8h] BYREF

  v4 = _mm_cvtsi128_si32(*(__m128i *)&a4);
  if ( v4 )
  {
    v7 = -126;
    v8 = v4 & 0x7FFFFF;
    v9 = v4 >> 23;
    if ( v9 )
      v7 = v9 - 127;
    if ( a2 == a3 )
      goto LABEL_3;
    *a2 = (v9 != 0) + 48;
    v10 = a2 + 1;
    if ( v8 )
    {
      if ( v10 == a3 )
        goto LABEL_3;
      *v10++ = 46;
      v11 = 24;
      v12 = 2 * v8;
      while ( 1 )
      {
        v11 -= 4;
        if ( v10 == a3 )
          break;
        *v10++ = a0123456789abcd[(unsigned __int64)v12 >> v11];
        v12 &= (1 << v11) - 1;
        if ( !v12 )
          goto LABEL_13;
      }
    }
    else
    {
LABEL_13:
      if ( a3 - v10 >= 2 )
      {
        v13 = v18;
        v14 = 45;
        *v10 = 112;
        v15 = v10 + 2;
        if ( v7 >= 0 )
          v14 = 43;
        v16 = -v7;
        v10[1] = v14;
        if ( v7 > 0 )
          v16 = v7;
        do
        {
          *--v13 = v16 % 0xA + 48;
          v16 /= 0xAu;
        }
        while ( v16 );
        v17 = (_BYTE *)(v18 - v13);
        if ( a3 - v15 >= v18 - v13 )
        {
          memmove(v15, v13, v18 - v13);
          a3 = &v15[(_QWORD)v17];
          *(_DWORD *)(a1 + 8) = 0;
        }
        else
        {
          *(_DWORD *)(a1 + 8) = 132;
        }
        *(_QWORD *)a1 = a3;
        return a1;
      }
    }
    *(_QWORD *)a1 = a3;
    *(_DWORD *)(a1 + 8) = 132;
    return a1;
  }
  if ( a3 - a2 < 4 )
  {
LABEL_3:
    *(_QWORD *)a1 = a3;
    *(_DWORD *)(a1 + 8) = 132;
    return a1;
  }
  *(_DWORD *)a2 = 808153136;
  *(_QWORD *)a1 = a2 + 4;
  *(_DWORD *)(a1 + 8) = 0;
  return a1;
}

