// RVA 0x3d0a20  size 374 B  kind function
// class -
// symbol sub_1E5DCFD0A20  category unclassified
// body is Hex-Rays output, unmodified: 003d0a20.c
// RVA 0x3D0A20  EA 0x1E5DCFD0A20  size 374
// name sub_1E5DCFD0A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD0A20(__int64 *a1, _DWORD *a2, unsigned __int8 a3)
{
  unsigned __int8 *v3; // r12
  unsigned int v4; // r15d
  unsigned int v7; // ebx
  unsigned int v8; // ebp
  int v9; // r11d
  unsigned int v10; // r9d
  unsigned int v11; // r8d
  unsigned int v12; // r10d
  unsigned int v13; // r14d
  unsigned __int8 *v14; // rsi
  unsigned int v15; // edx
  __int64 v16; // rax
  unsigned int v17; // ebx

  v3 = (unsigned __int8 *)a1[3];
  v4 = 0;
  v7 = 0;
  v8 = *a2 + a3;
  v9 = v3[15] | ((v3[14] | (((v3[12] << 8) | v3[13]) << 8)) << 8);
  if ( !v9 )
    return 0;
  v10 = 0;
  v11 = v3[15] | ((v3[14] | (((v3[12] << 8) | v3[13]) << 8)) << 8);
  while ( 1 )
  {
    v12 = (v11 + v10) >> 1;
    v13 = v12 + 1;
    v14 = &v3[12 * v12];
    v15 = v14[23] | ((v14[22] | ((v14[21] | (v14[20] << 8)) << 8)) << 8);
    if ( v8 >= (v14[19] | ((v14[18] | ((v14[17] | (v14[16] << 8)) << 8)) << 8)) )
      break;
    v11 = (v11 + v10) >> 1;
LABEL_6:
    if ( v10 >= v11 )
      goto LABEL_9;
  }
  v10 = v12 + 1;
  if ( v8 > v15 )
    goto LABEL_6;
  v7 = v14[27] | ((v14[26] | (((v14[24] << 8) | v14[25]) << 8)) << 8);
LABEL_9:
  if ( !a3 )
    return v7;
  v16 = *a1;
  if ( v8 > v15 )
  {
    ++v12;
    if ( v13 == v9 )
      return 0;
  }
  *((_BYTE *)a1 + 40) = 1;
  *((_DWORD *)a1 + 11) = v8;
  *((_DWORD *)a1 + 13) = v12;
  if ( v7 < *(_DWORD *)(v16 + 16) )
    v4 = v7;
  v7 = v4;
  if ( v4 )
  {
    *((_DWORD *)a1 + 12) = v4;
  }
  else
  {
    sub_1E5DCFD0BA0(a1);
    if ( *((_BYTE *)a1 + 40) )
    {
      v17 = *((_DWORD *)a1 + 12);
      *a2 = *((_DWORD *)a1 + 11);
      return v17;
    }
  }
  *a2 = *((_DWORD *)a1 + 11);
  return v7;
}

