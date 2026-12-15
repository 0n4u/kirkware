// RVA 0x3c8700  size 257 B  kind function
// class -
// symbol sub_1E5DCFC8700  category unclassified
// body is Hex-Rays output, unmodified: 003c8700.c
// RVA 0x3C8700  EA 0x1E5DCFC8700  size 257
// name sub_1E5DCFC8700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFC8700(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  __int64 v4; // r10
  unsigned int v8; // ecx
  __int64 v9; // rdi
  unsigned int v10; // r8d
  unsigned int v11; // edx
  unsigned __int8 *v12; // r11
  unsigned int v13; // r9d
  int v15; // eax
  __int64 v16; // rcx
  unsigned int v17; // edx
  unsigned __int64 v18; // rcx

  v4 = *(_QWORD *)(a1 + 1256);
  if ( !v4 )
    return 0;
  if ( !*(_QWORD *)(v4 + 128) )
    return 0;
  if ( !*(_WORD *)v4 )
    return 0;
  v8 = *(_DWORD *)(v4 + 24);
  if ( !v8 )
    return 0;
  v9 = *(_QWORD *)(v4 + 32);
  if ( !v9 || *(_QWORD *)a4 )
    return 0;
  v10 = 0;
  while ( 1 )
  {
    v11 = v10 + ((v8 - v10) >> 1);
    v12 = (unsigned __int8 *)(v9 + 6 * v11);
    v13 = v12[5] | (v12[4] << 8);
    if ( v13 >= a2 )
      break;
    v10 = v11 + 1;
LABEL_12:
    if ( v10 >= v8 )
      return 0;
  }
  if ( v13 > a2 )
  {
    v8 = v10 + ((v8 - v10) >> 1);
    goto LABEL_12;
  }
  v15 = v12[9];
  v16 = v15 | ((v12[8] | ((v12[7] | (v12[6] << 8)) << 8)) << 8);
  if ( !(v15 | ((v12[8] | ((v12[7] | (v12[6] << 8)) << 8)) << 8)) )
    return 0;
  v17 = *(_DWORD *)(v4 + 136);
  if ( (unsigned int)v16 > v17 )
    return 0;
  v18 = v9 + v16;
  if ( v18 >= *(_QWORD *)(v4 + 128) + (unsigned __int64)v17 )
    return 0;
  *(_QWORD *)a4 = v18;
  *(_BYTE *)(a4 + 8) = a3 == 0;
  return 1;
}

