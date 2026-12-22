// RVA 0x4e0878  size 915 B  kind function
// class -
// symbol sub_1E5DD0E0878  category crt-stl
// body is Hex-Rays output, unmodified: 004e0878.c
// RVA 0x4E0878  EA 0x1E5DD0E0878  size 915
// name sub_1E5DD0E0878
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E0878(
        __int64 *a1,
        _BYTE *a2,
        unsigned __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        char a7,
        int a8,
        unsigned int a9,
        __int64 a10)
{
  int v10; // edi
  __m128i *v11; // rbx
  __int64 result; // rax
  __m128i *v14; // rax
  __int8 *v15; // r12
  __int64 v16; // r15
  __int8 *v17; // rsi
  __int8 v18; // al
  unsigned __int64 v19; // r10
  unsigned __int16 v20; // ax
  __int8 *i; // rcx
  __int8 v22; // dl
  _BYTE *v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rdx
  char v26; // al
  _BYTE *v27; // r8

  *a2 = 0;
  v10 = 0;
  if ( a6 >= 0 )
    v10 = a6;
  v11 = (__m128i *)a2;
  if ( a3 <= v10 + 11 )
  {
    *(_BYTE *)(a10 + 48) = 1;
    *(_DWORD *)(a10 + 44) = 34;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a10);
    return 34;
  }
  if ( (((unsigned __int64)*a1 >> 52) & 0x7FF) != 0x7FF )
  {
    if ( *a1 < 0 )
    {
      *a2 = 45;
      v11 = (__m128i *)(a2 + 1);
    }
    v15 = &v11->m128i_i8[1];
    v16 = 1023;
    if ( (*a1 & 0x7FF0000000000000LL) != 0 )
    {
      v11->m128i_i8[0] = 49;
    }
    else
    {
      v11->m128i_i8[0] = 48;
      v16 = (*a1 & 0xFFFFFFFFFFFFFLL) != 0 ? 0x3FE : 0;
    }
    v17 = &v11->m128i_i8[2];
    if ( v10 )
    {
      if ( !*(_BYTE *)(a10 + 40) )
        sub_1E5DD0C5130(a10);
      v18 = ***(_BYTE ***)(*(_QWORD *)(a10 + 24) + 248LL);
    }
    else
    {
      v18 = 0;
    }
    *v15 = v18;
    if ( (*a1 & 0xFFFFFFFFFFFFFLL) != 0 )
    {
      LODWORD(a2) = 48;
      v19 = 0xF000000000000LL;
      while ( v10 > 0 )
      {
        v20 = ((v19 & *a1 & 0xFFFFFFFFFFFFFLL) >> (char)a2) + 48;
        if ( v20 > 0x39u )
          LOBYTE(v20) = 32 * (a7 ^ 1) + 7 + v20;
        *v17 = v20;
        --v10;
        ++v17;
        v19 >>= 4;
        LOWORD(a2) = (_WORD)a2 - 4;
        if ( (__int16)a2 < 0 )
          goto LABEL_36;
      }
      if ( !(unsigned __int8)sub_1E5DD0E1270(a1, v19, (unsigned __int16)a2, a9) )
      {
LABEL_38:
        if ( !*v15 )
          v17 = &v11->m128i_i8[1];
        *v17 = 32 * (a7 ^ 1) + 80;
        v23 = v17 + 2;
        v24 = (((unsigned __int64)*a1 >> 52) & 0x7FF) - v16;
        v25 = v24;
        if ( v24 < 0 )
          v24 = v16 - (((unsigned __int64)*a1 >> 52) & 0x7FF);
        v26 = 43;
        v27 = v17 + 2;
        if ( v25 < 0 )
          v26 = 45;
        v17[1] = v26;
        *v23 = 48;
        if ( v24 < 1000 )
        {
          if ( v24 < 100 )
          {
LABEL_48:
            if ( v24 < 10 )
            {
LABEL_50:
              *v27 = v24 + 48;
              v27[1] = 0;
              return 0;
            }
LABEL_49:
            *v27++ = v24 / 10 + 48;
            v24 %= 10;
            goto LABEL_50;
          }
        }
        else
        {
          v27 = v17 + 3;
          *v23 = v24 / 1000 + 48;
          v24 %= 1000;
        }
        *v27++ = v24 / 100 + 48;
        v24 %= 100;
        if ( v27 != v23 )
          goto LABEL_49;
        goto LABEL_48;
      }
      for ( i = v17 - 1; ; --i )
      {
        v22 = *i;
        if ( ((*i - 70) & 0xDF) != 0 )
          break;
        *i = 48;
      }
      if ( i == v15 )
      {
        ++*(i - 1);
      }
      else
      {
        if ( v22 == 57 )
          v22 = 32 * (a7 ^ 1) + 64;
        *i = v22 + 1;
      }
    }
LABEL_36:
    if ( v10 > 0 )
    {
      LOBYTE(a2) = 48;
      memset(v17, (int)a2, (unsigned int)v10);
      v17 += (unsigned int)v10;
    }
    goto LABEL_38;
  }
  result = sub_1E5DD0E0C0C((_DWORD)a1, (_DWORD)a2, a3, a4, a5, v10, 0, a8, a9, a10);
  if ( (_DWORD)result )
  {
    v11->m128i_i8[0] = 0;
    return result;
  }
  v14 = sub_1E5DD0BE0F0(v11, 0x65u);
  if ( v14 )
  {
    v14->m128i_i8[0] = 32 * (a7 ^ 1) + 80;
    v14->m128i_i8[3] = 0;
  }
  return 0;
}

