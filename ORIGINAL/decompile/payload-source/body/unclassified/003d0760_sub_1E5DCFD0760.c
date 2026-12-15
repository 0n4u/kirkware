// RVA 0x3d0760  size 394 B  kind function
// class -
// symbol sub_1E5DCFD0760  category unclassified
// body is Hex-Rays output, unmodified: 003d0760.c
// RVA 0x3D0760  EA 0x1E5DCFD0760  size 394
// name sub_1E5DCFD0760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD0760(__int64 *a1, _DWORD *a2, unsigned __int8 a3)
{
  unsigned __int8 *v3; // r15
  unsigned int v4; // r14d
  unsigned int v8; // r9d
  unsigned int v9; // ebx
  int v10; // esi
  unsigned int v11; // r8d
  unsigned int v12; // r10d
  unsigned int v13; // ecx
  unsigned __int8 *v14; // rbp
  unsigned int v15; // r11d
  unsigned int v16; // edx
  unsigned int v17; // ebx
  __int64 v18; // rax
  unsigned int v19; // ebx

  v3 = (unsigned __int8 *)a1[3];
  v4 = 0;
  v8 = *a2 + a3;
  v9 = 0;
  v10 = v3[15] | ((v3[14] | (((v3[12] << 8) | v3[13]) << 8)) << 8);
  if ( !v10 )
    return 0;
  v11 = 0;
  v12 = v3[15] | ((v3[14] | (((v3[12] << 8) | v3[13]) << 8)) << 8);
  while ( 1 )
  {
    v13 = (v12 + v11) >> 1;
    v14 = &v3[12 * v13];
    v15 = v14[19] | ((v14[18] | ((v14[17] | (v14[16] << 8)) << 8)) << 8);
    v16 = v14[23] | ((v14[22] | ((v14[21] | (v14[20] << 8)) << 8)) << 8);
    if ( v8 >= v15 )
      break;
    v12 = (v12 + v11) >> 1;
LABEL_7:
    if ( v11 >= v12 )
      goto LABEL_12;
  }
  if ( v8 > v16 )
  {
    v11 = v13 + 1;
    goto LABEL_7;
  }
  v17 = v14[27] | ((v14[26] | (((v14[24] << 8) | v14[25]) << 8)) << 8);
  if ( v17 <= v15 - v8 - 1 )
    v9 = v8 + v17 - v15;
  else
    v9 = 0;
LABEL_12:
  if ( !a3 )
    return v9;
  v18 = *a1;
  if ( v8 > v16 && ++v13 == v10 )
    return 0;
  *((_BYTE *)a1 + 40) = 1;
  *((_DWORD *)a1 + 11) = v8;
  *((_DWORD *)a1 + 13) = v13;
  if ( v9 < *(_DWORD *)(v18 + 16) )
    v4 = v9;
  v9 = v4;
  if ( v4 )
  {
    *((_DWORD *)a1 + 12) = v4;
  }
  else
  {
    sub_1E5DCFD08F0(a1);
    if ( *((_BYTE *)a1 + 40) )
    {
      v19 = *((_DWORD *)a1 + 12);
      *a2 = *((_DWORD *)a1 + 11);
      return v19;
    }
  }
  *a2 = *((_DWORD *)a1 + 11);
  return v9;
}

