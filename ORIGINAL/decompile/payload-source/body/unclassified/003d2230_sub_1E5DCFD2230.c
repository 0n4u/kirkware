// RVA 0x3d2230  size 586 B  kind function
// class -
// symbol sub_1E5DCFD2230  category unclassified
// body is Hex-Rays output, unmodified: 003d2230.c
// RVA 0x3D2230  EA 0x1E5DCFD2230  size 586
// name sub_1E5DCFD2230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD2230(__int64 a1, unsigned __int8 *a2, unsigned __int64 a3, int a4, int a5)
{
  unsigned __int16 *v5; // rax
  __int64 v8; // r9
  int v10; // edx
  int v11; // r12d
  int v12; // r14d
  unsigned int v14; // eax
  int v15; // ebp
  int v16; // ebx
  int v17; // esi
  signed int v18; // ecx
  unsigned __int16 v19; // ax
  _BYTE *v20; // rdi
  __int64 v21; // r13
  _BYTE *v22; // r11
  int v23; // r9d
  int v24; // r8d
  int v25; // r9d
  char v26; // r8
  unsigned __int64 v27; // r8
  unsigned __int16 v28; // cx
  unsigned __int16 v29; // dx

  v5 = *(unsigned __int16 **)(a1 + 24);
  v8 = *(_QWORD *)(a1 + 16);
  v10 = v5[1];
  v11 = *v5;
  v12 = v10 * *(unsigned __int8 *)(a1 + 34);
  if ( a4 < 0
    || (unsigned int)(v10 + a4) > *(_DWORD *)(v8 + 4)
    || a5 < 0
    || (unsigned int)(v11 + a5) > *(_DWORD *)v8
    || (unsigned __int64)&a2[(v11 * v12 + 7) >> 3] > a3 )
  {
    return 3;
  }
  if ( !v12 || !(_WORD)v11 )
    return 0;
  v14 = (unsigned int)a4 >> 3;
  v15 = a4 & 7;
  v16 = 0;
  v17 = v11;
  v18 = v14 + a5 * *(_DWORD *)(v8 + 8);
  v19 = 0;
  v20 = (_BYTE *)(*(_QWORD *)(v8 + 16) + v18);
  v21 = *(int *)(v8 + 8);
  do
  {
    v22 = v20;
    v23 = v12;
    if ( v15 )
    {
      v24 = 8 - v15;
      if ( v12 < 8 - v15 )
        v24 = v12;
      if ( v17 == v11 )
      {
        v19 = *a2;
        v16 = v15;
        ++a2;
      }
      else if ( v16 >= v24 )
      {
        v19 >>= 8;
        v16 -= v24;
      }
      else
      {
        if ( (unsigned __int64)a2 < a3 )
          v19 |= *a2++;
        v16 += 8 - v24;
      }
      v22 = v20 + 1;
      v25 = -v24;
      v26 = (v19 >> v16) & (~(-1 << v24) << (-(char)v24 - v15 + 8));
      v19 <<= 8;
      *v20 |= v26;
      v23 = v12 + v25;
    }
    if ( v23 >= 8 )
    {
      v27 = (unsigned __int64)(unsigned int)v23 >> 3;
      v23 -= 8 * ((unsigned int)v23 >> 3);
      do
      {
        v28 = *a2++;
        v29 = v19 | v28;
        v19 = (v19 | v28) << 8;
        *v22++ |= v29 >> v16;
        --v27;
      }
      while ( v27 );
    }
    if ( v23 > 0 )
    {
      if ( v16 >= v23 )
      {
        *v22 |= (unsigned __int8)(0xFF00u >> v23) & (unsigned __int8)(v19 >> v16);
        v16 -= v23;
      }
      else
      {
        if ( (unsigned __int64)a2 < a3 )
          v19 |= *a2++;
        *v22 |= (unsigned __int8)(0xFF00u >> v23) & (unsigned __int8)(v19 >> v16);
        v16 += 8 - v23;
        v19 <<= 8;
      }
    }
    --v17;
    v20 += v21;
  }
  while ( v17 > 0 );
  return 0;
}

