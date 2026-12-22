// RVA 0x36e6d0  size 457 B  kind function
// class -
// symbol sub_1E5DCF6E6D0  category unclassified
// body is Hex-Rays output, unmodified: 0036e6d0.c
// RVA 0x36E6D0  EA 0x1E5DCF6E6D0  size 457
// name sub_1E5DCF6E6D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_WORD *__fastcall sub_1E5DCF6E6D0(__int64 a1, unsigned __int64 a2, int a3, int a4, char a5)
{
  unsigned __int64 v5; // r10
  _WORD *v7; // r8
  _WORD *v8; // r11
  __int16 v9; // ax
  _WORD *result; // rax
  __int64 v11; // rcx
  int v12; // r8d
  _WORD *v13; // r11
  _WORD *v14; // rbp
  int i; // edi
  __int16 v16; // ax
  _BYTE *v17; // r11
  __int16 v18; // ax

  v5 = a2;
  if ( a5 )
  {
    v11 = a3 + 1;
    v12 = a3 - a4;
    v13 = (_WORD *)(v11 + a1);
    v14 = v13;
    for ( i = v12 / 2; i > 0; *v13 = v16 )
    {
      --v13;
      --i;
      v16 = *(_WORD *)&a00010203040506_1[2 * (v5 % 0x64)];
      v5 /= 0x64u;
    }
    if ( (v12 & 1) != 0 )
    {
      v13 = (_WORD *)((char *)v13 - 1);
      *(_BYTE *)v13 = v5 % 0xA + 48;
      v5 /= 0xAu;
    }
    v17 = (char *)v13 - 1;
    for ( *v17 = a5; v5 >= 0x64; *(_WORD *)v17 = v18 )
    {
      v17 -= 2;
      v18 = *(_WORD *)&a00010203040506_1[2 * (v5 % 0x64)];
      v5 /= 0x64u;
    }
    result = v14;
    if ( v5 >= 0xA )
      *((_WORD *)v17 - 1) = *(_WORD *)&a00010203040506_1[2 * v5];
    else
      *(v17 - 1) = v5 + 48;
  }
  else
  {
    v7 = (_WORD *)(a1 + a3);
    v8 = v7;
    if ( a2 >= 0x64 )
    {
      do
      {
        --v7;
        v9 = *(_WORD *)&a00010203040506_1[2 * (v5 % 0x64)];
        v5 /= 0x64u;
        *v7 = v9;
      }
      while ( v5 >= 0x64 );
    }
    result = v8;
    if ( v5 >= 0xA )
      *(v7 - 1) = *(_WORD *)&a00010203040506_1[2 * v5];
    else
      *((_BYTE *)v7 - 1) = v5 + 48;
  }
  return result;
}

