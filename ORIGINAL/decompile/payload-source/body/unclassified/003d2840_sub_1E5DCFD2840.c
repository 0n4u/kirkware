// RVA 0x3d2840  size 466 B  kind function
// class -
// symbol sub_1E5DCFD2840  category unclassified
// body is Hex-Rays output, unmodified: 003d2840.c
// RVA 0x3D2840  EA 0x1E5DCFD2840  size 466
// name sub_1E5DCFD2840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD2840(__int64 a1, char *a2, unsigned __int64 a3, int a4, int a5)
{
  __int64 v7; // rdx
  __int64 v9; // rbx
  __int64 v10; // r9
  unsigned __int16 *v11; // rax
  int v12; // r8d
  int v13; // r11d
  unsigned int v14; // edi
  _BYTE *v15; // rbx
  int v16; // ebp
  _BYTE *v17; // rdx
  int v18; // ecx
  unsigned __int64 v19; // r8
  char v20; // al
  __int64 v22; // r14
  unsigned int v23; // r8d
  _BYTE *v24; // r9
  int v25; // esi
  unsigned __int64 v26; // rdx
  unsigned int v27; // eax

  v7 = *(_QWORD *)(a1 + 16);
  v9 = *(_QWORD *)(v7 + 16);
  v10 = *(int *)(v7 + 8);
  if ( !v9 )
    return 0;
  v11 = *(unsigned __int16 **)(a1 + 24);
  v12 = v11[1];
  v13 = *v11;
  v14 = v12 * *(unsigned __int8 *)(a1 + 34);
  if ( a4 < 0
    || (unsigned int)(v12 + a4) > *(_DWORD *)(v7 + 4)
    || a5 < 0
    || (unsigned int)(v13 + a5) > *(_DWORD *)v7
    || (unsigned __int64)&a2[v13 * ((v14 + 7) >> 3)] > a3 )
  {
    return 3;
  }
  v15 = (_BYTE *)((int)(((unsigned int)a4 >> 3) + a5 * v10) + v9);
  v16 = a4 & 7;
  if ( v16 )
  {
    if ( *v11 )
    {
      v22 = *(int *)(v7 + 8);
      do
      {
        v23 = 0;
        v24 = v15;
        v25 = v14;
        if ( v14 >= 8 )
        {
          v26 = (unsigned __int64)v14 >> 3;
          v25 = v14 - 8 * v26;
          do
          {
            v27 = v23 | (unsigned __int8)*a2++;
            *v24++ |= v27 >> v16;
            v23 = v27 << 8;
            --v26;
          }
          while ( v26 );
        }
        if ( v25 > 0 )
          v23 |= (unsigned __int8)*a2++ & (0xFF00u >> v25);
        *v24 |= v23 >> v16;
        if ( v25 + v16 > 8 )
          v24[1] |= v23 << 8 >> v16;
        --v13;
        v15 += v22;
      }
      while ( v13 > 0 );
    }
    return 0;
  }
  if ( !*v11 )
    return 0;
  do
  {
    v17 = v15;
    v18 = v14;
    if ( v14 >= 8 )
    {
      v19 = (unsigned __int64)v14 >> 3;
      v18 = v14 - 8 * v19;
      do
      {
        v20 = *a2++;
        *v17++ |= v20;
        --v19;
      }
      while ( v19 );
    }
    if ( v18 > 0 )
      *v17 |= *a2++ & (unsigned __int8)(0xFF00u >> v18);
    --v13;
    v15 += v10;
  }
  while ( v13 > 0 );
  return 0;
}

