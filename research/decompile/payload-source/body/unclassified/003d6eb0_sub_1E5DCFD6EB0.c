// RVA 0x3d6eb0  size 371 B  kind function
// class -
// symbol sub_1E5DCFD6EB0  category unclassified
// body is Hex-Rays output, unmodified: 003d6eb0.c
// RVA 0x3D6EB0  EA 0x1E5DCFD6EB0  size 371
// name sub_1E5DCFD6EB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFD6EB0(__int64 a1)
{
  __int64 v1; // r10
  __int64 v3; // rcx
  __int16 v5; // r9
  __int64 v6; // rdx
  int v7; // r11d
  int v8; // ebx
  int v9; // r9d
  int v10; // eax
  int v11; // r11d
  int v12; // r9d
  __int64 v13; // rcx
  __int64 v14; // rbx
  int v15; // eax
  int *v16; // rdx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rax

  v1 = *(_QWORD *)(a1 + 88);
  v3 = (*(_QWORD *)(a1 + 48) - v1 - 36) >> 2;
  if ( (int)v3 < 0 )
  {
    *(_DWORD *)(a1 + 56) = 99;
    return 1;
  }
  if ( (int)v3 > 0 )
  {
    v5 = *(_WORD *)(v1 + 28);
    v6 = 0;
    *(_DWORD *)(v1 + 20) = v3;
    v7 = *(_DWORD *)(a1 + 68);
    v8 = -*(_DWORD *)(a1 + 4);
    if ( (v5 & 8) != 0 )
    {
      if ( v7 - (v8 & v7) >= *(_DWORD *)(a1 + 8) )
        *(_WORD *)(v1 + 28) = v5 | 0x10;
      v9 = *(_DWORD *)(v1 + 24);
      *(_DWORD *)(v1 + 16) = 0;
      v10 = *(_DWORD *)(v1 + 36);
      v11 = v9 + v3;
    }
    else
    {
      if ( (v8 & (v7 + *(_DWORD *)(a1 + 4) - 1)) - v7 >= *(_DWORD *)(a1 + 8) )
        *(_WORD *)(v1 + 28) = v5 | 0x20;
      v12 = *(_DWORD *)(v1 + 24) + 1;
      *(_DWORD *)(v1 + 16) = v3 - 1;
      v11 = v12;
      v9 = v12 - v3;
      *(_DWORD *)(v1 + 24) = v9;
      v10 = *(_DWORD *)(v1 + 4LL * (int)v3 + 32);
    }
    *(_DWORD *)(v1 + 32) = v10;
    v13 = *(int *)(a1 + 84);
    v14 = *(_QWORD *)(a1 + 40);
    if ( !(_DWORD)v13 || (v6 = *(int *)(a1 + 84), v11 > *(_DWORD *)(v14 + 4 * v13)) )
      *(_DWORD *)(v14 + 4 * v6) = v11;
    do
    {
      v15 = v13;
      --v6;
      LODWORD(v13) = v13 - 1;
    }
    while ( v15 && v9 < *(_DWORD *)(v14 + 4 * v6) );
    if ( (int)v13 < 0 || v9 > *(_DWORD *)(v14 + 4LL * (int)v13) )
    {
      *(_QWORD *)(a1 + 40) -= 4LL;
      if ( *(_QWORD *)(a1 + 40) <= *(_QWORD *)(a1 + 48) )
      {
        *(_DWORD *)(a1 + 56) = 98;
        return 1;
      }
      v16 = (int *)(4 * v6 + v14);
      do
      {
        v17 = *v16;
        *v16-- = v9;
        v9 = v17;
        v18 = v13;
        LODWORD(v13) = v13 - 1;
      }
      while ( v18 >= 0 );
      ++*(_DWORD *)(a1 + 84);
    }
    v19 = *(_QWORD *)(a1 + 104);
    if ( !v19 )
    {
      *(_QWORD *)(a1 + 104) = v1;
      v19 = v1;
    }
    *(_QWORD *)(v1 + 8) = v19;
    *(_QWORD *)v1 = *(_QWORD *)(a1 + 48);
    ++*(_WORD *)(a1 + 80);
  }
  return 0;
}

