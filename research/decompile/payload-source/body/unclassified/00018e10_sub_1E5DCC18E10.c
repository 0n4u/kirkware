// RVA 0x18e10  size 436 B  kind function
// class -
// symbol sub_1E5DCC18E10  category unclassified
// body is Hex-Rays output, unmodified: 00018e10.c
// RVA 0x18E10  EA 0x1E5DCC18E10  size 436
// name sub_1E5DCC18E10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC18E10(__int64 a1, unsigned __int8 *a2, unsigned __int8 *a3, _DWORD *a4)
{
  unsigned int v4; // r11d
  unsigned int v8; // ebx
  unsigned __int8 *v9; // r8
  bool v10; // cc
  int v11; // edx
  int v12; // edx
  __int64 v13; // rsi
  int v14; // edi
  int v15; // r11d
  unsigned __int8 *v16; // rbx
  unsigned __int8 v17; // dl

  v4 = *a2;
  *a4 = v4;
  if ( v4 <= 0x7F )
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_QWORD *)a1 = a2 + 1;
    return a1;
  }
  if ( v4 - 194 > 0x1D )
  {
    if ( v4 - 224 > 0xF )
    {
      if ( v4 - 240 > 4 )
      {
        *(_QWORD *)a1 = a2 + 1;
        *a4 = 65533;
        *(_BYTE *)(a1 + 8) = 0;
        return a1;
      }
      v8 = 4;
    }
    else
    {
      v8 = 3;
    }
  }
  else
  {
    v8 = 2;
  }
  v9 = a2 + 1;
  if ( a2 + 1 == a3 )
  {
    *(_QWORD *)a1 = a3;
    *a4 = 65533;
    *(_BYTE *)(a1 + 8) = 0;
    return a1;
  }
  switch ( v4 )
  {
    case 0xE0u:
      if ( *v9 < 0xA0u )
        goto LABEL_20;
      break;
    case 0xEDu:
      v10 = *v9 <= 0x9Fu;
LABEL_19:
      if ( !v10 )
      {
LABEL_20:
        *(_QWORD *)a1 = v9;
        *a4 = 65533;
        *(_BYTE *)(a1 + 8) = 0;
        return a1;
      }
      break;
    case 0xF0u:
      if ( *v9 < 0x90u )
      {
        *(_QWORD *)a1 = v9;
        *a4 = 65533;
        *(_BYTE *)(a1 + 8) = 0;
        return a1;
      }
      break;
    case 0xF4u:
      v10 = *v9 <= 0x8Fu;
      goto LABEL_19;
  }
  if ( v8 == 2 )
  {
    v11 = 31;
  }
  else if ( v8 == 3 )
  {
    v11 = 15;
  }
  else
  {
    v11 = 7;
  }
  v12 = v4 & v11;
  v13 = v8;
  v14 = 1;
  *a4 = v12;
  if ( v8 <= 1uLL )
  {
LABEL_32:
    *(_BYTE *)(a1 + 8) = 1;
    *(_QWORD *)a1 = &a2[v13];
  }
  else
  {
    while ( 1 )
    {
      v15 = v12;
      v16 = &a2[v14];
      if ( v16 >= a3 )
        break;
      v17 = *v9;
      if ( *v9 < 0x80u || v17 > 0xBFu )
        break;
      ++v9;
      v12 = (v15 << 6) | v17 & 0x3F;
      ++v14;
      *a4 = v12;
      if ( v9 - a2 >= v13 )
        goto LABEL_32;
    }
    *a4 = 65533;
    *(_QWORD *)a1 = v16;
    *(_BYTE *)(a1 + 8) = 0;
  }
  return a1;
}

