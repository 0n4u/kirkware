// RVA 0x3d5c30  size 563 B  kind function
// class -
// symbol sub_1E5DCFD5C30  category unclassified
// body is Hex-Rays output, unmodified: 003d5c30.c
// RVA 0x3D5C30  EA 0x1E5DCFD5C30  size 563
// name sub_1E5DCFD5C30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int16 __fastcall sub_1E5DCFD5C30(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebp
  int v3; // r14d
  unsigned int v4; // r15d
  unsigned int i; // r10d
  int v7; // esi
  int v8; // r8d
  int *v9; // rbx
  __int64 v10; // r9
  int v11; // edx
  __int64 v12; // rcx
  int v13; // ecx
  int v14; // edx
  __int64 v15; // rcx
  int v16; // r8d
  int v17; // esi
  int v18; // edx
  __int64 v19; // rcx
  _WORD v21[48]; // [rsp+20h] [rbp-98h] BYREF

  LOWORD(v1) = 256;
  v2 = *(_DWORD *)(a1 + 24);
  v3 = *(_DWORD *)(a1 + 112) & 2;
  v4 = 0x80000000;
  if ( v3 )
    v4 = 256;
  for ( i = 0; (signed int)v2 < *(_DWORD *)(a1 + 28); ++v2 )
  {
    v1 = v2 - *(_DWORD *)(a1 + 24);
    v7 = 0;
    v8 = *(_DWORD *)(a1 + 16);
    v9 = *(int **)(*(_QWORD *)(a1 + 64) + 8LL * v1);
    if ( v9 != *(int **)(a1 + 56) )
    {
      v10 = i;
      do
      {
        if ( v7 && *v9 > v8 )
        {
          v11 = ~(v7 >> 9);
          if ( ((v7 >> 9) & v4) == 0 )
            v11 = v7 >> 9;
          if ( v11 > 255 && !v3 )
            LOBYTE(v11) = -1;
          ++i;
          v12 = 3 * v10++;
          LOBYTE(v21[v12 + 2]) = v11;
          v21[v12] = v8;
          v21[v12 + 1] = *(_WORD *)v9 - v8;
          if ( i == 16 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, _WORD *, _QWORD))(a1 + 136))(v2, 16, v21, *(_QWORD *)(a1 + 144));
            i = 0;
            v10 = 0;
          }
        }
        v1 = v9[1] << 9;
        v7 += v1;
        if ( v7 != v9[2] )
        {
          v1 = *(_DWORD *)(a1 + 16);
          if ( *v9 >= v1 )
          {
            v13 = (v7 - v9[2]) >> 9;
            v14 = ~v13;
            if ( (v13 & v4) == 0 )
              v14 = (v7 - v9[2]) >> 9;
            if ( v14 > 255 && !v3 )
              LOBYTE(v14) = -1;
            ++i;
            v15 = 3 * v10++;
            LOBYTE(v21[v15 + 2]) = v14;
            LOWORD(v1) = *(_WORD *)v9;
            v21[v15] = *(_WORD *)v9;
            v21[v15 + 1] = 1;
            if ( i == 16 )
            {
              LOWORD(v1) = (*(__int64 (__fastcall **)(_QWORD, __int64, _WORD *, _QWORD))(a1 + 136))(
                             v2,
                             16,
                             v21,
                             *(_QWORD *)(a1 + 144));
              i = 0;
              v10 = 0;
            }
          }
        }
        v16 = *v9;
        v9 = *((int **)v9 + 2);
        v8 = v16 + 1;
      }
      while ( v9 != *(int **)(a1 + 56) );
      if ( v7 )
      {
        v17 = v7 >> 9;
        v18 = ~v17;
        if ( (v17 & v4) == 0 )
          v18 = v17;
        if ( v18 > 255 && !v3 )
          LOBYTE(v18) = -1;
        v19 = 3LL * (int)i;
        LOWORD(v1) = *(_WORD *)(a1 + 20) - v8;
        LOBYTE(v21[v19 + 2]) = v18;
        v21[v19 + 1] = v1;
        ++i;
        v21[v19] = v8;
      }
    }
    if ( i )
    {
      LOWORD(v1) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _WORD *, _QWORD))(a1 + 136))(
                     v2,
                     i,
                     v21,
                     *(_QWORD *)(a1 + 144));
      i = 0;
    }
  }
  return v1;
}

