// RVA 0x3c2e90  size 459 B  kind function
// class -
// symbol sub_1E5DCFC2E90  category unclassified
// body is Hex-Rays output, unmodified: 003c2e90.c
// RVA 0x3C2E90  EA 0x1E5DCFC2E90  size 459
// name sub_1E5DCFC2E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC2E90(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // r10d
  __int64 v3; // r8
  unsigned int v4; // eax
  unsigned __int8 *v6; // rbp
  __int64 v7; // r15
  unsigned __int8 *v8; // r8
  unsigned int v9; // edi
  unsigned int v10; // r11d
  unsigned __int16 v11; // bx
  int v12; // edx
  unsigned int v14; // r9d
  unsigned __int8 *v15; // r8
  int v16; // edx
  int v17; // edx

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = *a2 + 1;
  if ( v4 >= 0x10000 )
  {
    *a2 = 0;
    return 0;
  }
  v6 = (unsigned __int8 *)(v3 + 518);
  v7 = v3 + 6;
  while ( 1 )
  {
    while ( v4 >> 8 )
    {
      v8 = &v6[*(_BYTE *)(2 * (v4 >> 8) + v7 + 1) & 0xF8
             | ((unsigned __int64)*(unsigned __int8 *)(2 * (v4 >> 8) + v7) << 8)];
      if ( v8 != v6 )
        goto LABEL_7;
LABEL_24:
      if ( v4 > 0xFF )
        v4 = (v4 & 0xFFFFFF00) + 256;
      else
        ++v4;
      if ( v4 >= 0x10000 )
      {
LABEL_13:
        *a2 = 0;
        return v2;
      }
    }
    v8 = v6;
    if ( _byteswap_ushort(*(_WORD *)(2 * (unsigned int)(unsigned __int8)v4 + v7)) )
      goto LABEL_24;
LABEL_7:
    if ( !v8 )
      goto LABEL_24;
    v9 = v8[1] | (*v8 << 8);
    v10 = v8[3] | (v8[2] << 8);
    v11 = _byteswap_ushort(*((_WORD *)v8 + 2));
    v12 = (v8[6] << 8) | v8[7];
    if ( (unsigned __int8)v4 < v9 + v10 || v4 > 0xFF )
      break;
    v4 = 256;
  }
  if ( !v12 )
  {
    if ( v4 == 256 )
      goto LABEL_13;
    goto LABEL_24;
  }
  v14 = 0;
  if ( (unsigned __int8)v4 >= v9 )
  {
    v14 = (unsigned __int8)v4 - v9;
    v9 = (unsigned __int8)v4;
  }
  v4 = v9 + (v4 & 0xFFFFFF00);
  if ( v14 >= v10 )
  {
LABEL_22:
    if ( v10 )
      --v4;
    goto LABEL_24;
  }
  v15 = &v8[2 * v14 + 5 + v12];
  while ( 1 )
  {
    v16 = v15[1];
    v15 += 2;
    v17 = *v15 | (v16 << 8);
    if ( v17 )
    {
      v2 = (unsigned __int16)(v17 + v11);
      if ( (_WORD)v17 + v11 )
        break;
    }
    ++v14;
    ++v4;
    if ( v14 >= v10 )
      goto LABEL_22;
  }
  *a2 = v4;
  return v2;
}

