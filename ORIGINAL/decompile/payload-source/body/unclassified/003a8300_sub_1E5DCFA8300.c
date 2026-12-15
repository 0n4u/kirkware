// RVA 0x3a8300  size 424 B  kind function
// class -
// symbol sub_1E5DCFA8300  category unclassified
// body is Hex-Rays output, unmodified: 003a8300.c
// RVA 0x3A8300  EA 0x1E5DCFA8300  size 424
// name sub_1E5DCFA8300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *__fastcall sub_1E5DCFA8300(
        unsigned __int8 *a1,
        unsigned __int64 a2,
        unsigned int a3,
        int *a4,
        unsigned int a5,
        int *a6,
        int *a7)
{
  int v7; // r11d
  unsigned __int8 *v10; // r14
  int v11; // ebp
  int v12; // r8d
  unsigned int v13; // edi
  int v14; // r8d
  unsigned __int8 *v15; // r9
  int v16; // eax
  unsigned int v17; // r8d
  unsigned int v18; // eax
  __int64 v19; // rsi
  unsigned __int8 *v20; // r9
  unsigned int v21; // edx
  __int64 v22; // rcx
  unsigned __int8 *v23; // rcx
  int v25; // edx
  unsigned __int8 *v26; // r8
  int v27; // ecx

  v7 = *a4;
  v10 = a1;
  v11 = *a4 & 1;
  v12 = v11 + 5;
  if ( (*a4 & 2) == 0 )
    v12 = v11 + 4;
  v13 = v12 + 1;
  if ( (v7 & 4) == 0 )
    v13 = v12;
  if ( (v7 & 0x40) != 0 )
    goto LABEL_16;
  v14 = -1;
  *a4 = v7 | 0x80;
  v15 = &a1[a3 * v13];
  if ( (unsigned __int64)v15 > a2 )
    goto LABEL_14;
  if ( a1 < v15 )
  {
    while ( 1 )
    {
      v16 = (_BYTE)v11 ? (*a1 << 8) | a1[1] : *a1;
      if ( v16 <= v14 )
        break;
      v14 = v16;
      a1 += v13;
      if ( a1 >= v15 )
        goto LABEL_15;
    }
LABEL_14:
    *a4 = v7 & 0xFFFFFF7F;
  }
LABEL_15:
  *a4 |= 0x40u;
  v7 = *a4;
LABEL_16:
  if ( (v7 & 0x80u) == 0 || (v17 = 0, v18 = a3 >> 1, !a3) )
  {
LABEL_30:
    *a7 = 0;
    *a6 = 0;
    return a6;
  }
  v19 = 2;
  while ( 1 )
  {
    v20 = &v10[v18 * v13];
    if ( (_BYTE)v11 )
    {
      v21 = (*v20 << 8) | v20[1];
      v22 = 2;
    }
    else
    {
      v21 = *v20;
      v22 = 1;
    }
    v23 = &v20[v22];
    if ( a5 < v21 )
    {
      a3 = v18;
      goto LABEL_26;
    }
    if ( a5 <= v21 )
      break;
    v17 = v18 + 1;
LABEL_26:
    v18 += a5 - v21;
    if ( v18 >= a3 || v18 < v17 )
      v18 = v17 + ((a3 - v17) >> 1);
    if ( v17 >= a3 )
      goto LABEL_30;
  }
  if ( (*(_BYTE *)a4 & 2) != 0 )
  {
    v25 = (*v23 << 8) | v23[1];
  }
  else
  {
    v25 = *v23;
    v19 = 1;
  }
  v26 = &v23[v19];
  *a7 = v25;
  v27 = (v23[v19] << 8) | v23[v19 + 1];
  if ( (*(_BYTE *)a4 & 4) != 0 )
    v27 = v26[2] | (v27 << 8);
  *a6 = v27;
  return a6;
}

