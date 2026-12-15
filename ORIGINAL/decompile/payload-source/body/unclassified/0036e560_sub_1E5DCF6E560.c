// RVA 0x36e560  size 367 B  kind function
// class -
// symbol sub_1E5DCF6E560  category unclassified
// body is Hex-Rays output, unmodified: 0036e560.c
// RVA 0x36E560  EA 0x1E5DCF6E560  size 367
// name sub_1E5DCF6E560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_WORD *__fastcall sub_1E5DCF6E560(__int64 a1, unsigned int a2, int a3, int a4, char a5)
{
  unsigned int v5; // r10d
  __int64 v6; // rbx
  _WORD *v7; // r8
  __int16 v8; // ax
  _WORD *result; // rax
  int v10; // ebx
  _WORD *v11; // r11
  _WORD *v12; // rsi
  int i; // r8d
  __int16 v14; // ax
  _BYTE *v15; // r11
  __int16 v16; // ax

  v5 = a2;
  v6 = a3;
  if ( a5 )
  {
    v10 = a3 - a4;
    v11 = (_WORD *)(a3 + 1 + a1);
    v12 = v11;
    for ( i = v10 / 2; i > 0; *v11 = v14 )
    {
      --v11;
      --i;
      v14 = *(_WORD *)&a00010203040506_1[2 * (v5 % 0x64)];
      v5 /= 0x64u;
    }
    if ( (v10 & 1) != 0 )
    {
      v11 = (_WORD *)((char *)v11 - 1);
      *(_BYTE *)v11 = v5 % 0xA + 48;
      v5 /= 0xAu;
    }
    v15 = (char *)v11 - 1;
    for ( *v15 = a5; v5 >= 0x64; *(_WORD *)v15 = v16 )
    {
      v15 -= 2;
      v16 = *(_WORD *)&a00010203040506_1[2 * (v5 % 0x64)];
      v5 /= 0x64u;
    }
    result = v12;
    if ( v5 >= 0xA )
      *((_WORD *)v15 - 1) = *(_WORD *)&a00010203040506_1[2 * v5];
    else
      *(v15 - 1) = v5 + 48;
  }
  else
  {
    v7 = (_WORD *)(a1 + a3);
    if ( a2 >= 0x64 )
    {
      do
      {
        --v7;
        v8 = *(_WORD *)&a00010203040506_1[2 * (v5 % 0x64)];
        v5 /= 0x64u;
        *v7 = v8;
      }
      while ( v5 >= 0x64 );
    }
    result = (_WORD *)(a1 + v6);
    if ( v5 >= 0xA )
      *(v7 - 1) = *(_WORD *)&a00010203040506_1[2 * v5];
    else
      *((_BYTE *)v7 - 1) = v5 + 48;
  }
  return result;
}

