// RVA 0x3cbcb0  size 401 B  kind function
// class -
// symbol sub_1E5DCFCBCB0  category unclassified
// body is Hex-Rays output, unmodified: 003cbcb0.c
// RVA 0x3CBCB0  EA 0x1E5DCFCBCB0  size 401
// name sub_1E5DCFCBCB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCFCBCB0(int a1, _BYTE *a2)
{
  _BYTE *v2; // r8
  char *v4; // r9
  int v5; // r10d
  char v6; // al
  _BYTE *v7; // rbx
  _BYTE *v8; // r8
  int v9; // edx
  int i; // r10d
  _BYTE *v11; // rcx
  unsigned __int16 v12; // dx
  int v13; // kr00_4
  int v14; // eax
  int v15; // r9d
  char v16; // r8
  bool v17; // zf
  char v18; // [rsp+0h] [rbp-18h] BYREF

  v2 = a2;
  if ( !a1 )
  {
    *a2 = 48;
    return a2 + 1;
  }
  if ( a1 < 0 )
  {
    v2 = a2 + 1;
    *a2 = 45;
    a1 = -a1;
  }
  v4 = &v18;
  v5 = HIWORD(a1);
  if ( HIWORD(a1) )
  {
    do
    {
      *v4++ = v5 % 10 + 48;
      v5 /= 10;
    }
    while ( v5 > 0 );
    for ( ; v4 > &v18; ++v2 )
    {
      v6 = *--v4;
      *v2 = v6;
    }
  }
  if ( !(_WORD)a1 )
    return v2;
  v7 = v2;
  *v2 = 46;
  v8 = v2 + 1;
  v9 = 10 * (unsigned __int16)a1 + 5;
  for ( i = 0; i < 5; ++i )
  {
    v11 = v8;
    v13 = v9;
    v12 = v9 >> 31;
    v15 = v12 + v13;
    v14 = (unsigned __int16)v15 - v12;
    LOBYTE(v15) = BYTE2(v15) + 48;
    v9 = v14;
    *v8++ = BYTE2(v15) + 48;
    if ( !v14 )
      break;
    v9 = 10 * v14;
  }
  v16 = BYTE2(v15) + 48;
  if ( v11 - v7 == 5 && v9 < 344800 )
  {
    if ( BYTE2(v15) == 1 )
      goto LABEL_24;
    if ( v9 == 172320 )
    {
      v17 = (v15 & 1) == 0;
    }
    else
    {
      if ( v9 >= 172320 )
        goto LABEL_23;
      v17 = (_BYTE)v15 == 48;
    }
    if ( !v17 )
    {
      v16 = BYTE2(v15) + 47;
      *v11 = BYTE2(v15) + 47;
    }
  }
LABEL_23:
  if ( v16 == 48 )
  {
    do
LABEL_24:
      *v11-- = 0;
    while ( *v11 == 48 );
  }
  return v11 + 1;
}

