// RVA 0x34fad0  size 601 B  kind function
// class -
// symbol sub_1E5DCF4FAD0  category unclassified
// body is Hex-Rays output, unmodified: 0034fad0.c
// RVA 0x34FAD0  EA 0x1E5DCF4FAD0  size 601
// name sub_1E5DCF4FAD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int16 __fastcall sub_1E5DCF4FAD0(int *a1, __int64 a2)
{
  __int64 *v2; // rax
  __int64 v3; // rsi
  int v5; // edi
  int v6; // r9d
  __int64 v7; // rbp
  __int64 v8; // r11
  __int64 i; // r8
  __int64 v10; // rdx
  int v11; // edx
  __int64 v12; // r10
  int v13; // r9d
  __int64 v14; // r8
  int v15; // r8d
  int v16; // ebx
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rdx
  unsigned __int8 v22; // r8
  __int64 v23; // r8
  __int64 v24; // rcx

  v2 = *(__int64 **)(a2 + 16);
  v3 = *(_QWORD *)a2;
  v5 = -1;
  v6 = 0;
  v7 = *((int *)v2 + 5);
  v8 = *v2;
  a1[1319] = 0;
  a1[1320] = 573;
  if ( (int)v7 > 0 )
  {
    for ( i = 0; i < v7; ++i )
    {
      if ( *(_WORD *)(v3 + 4 * i) )
      {
        v10 = a1[1319];
        v5 = v6;
        a1[1319] = v10 + 1;
        a1[v10 + 747] = v6;
        *((_BYTE *)a1 + i + 5284) = 0;
      }
      else
      {
        *(_WORD *)(v3 + 4 * i + 2) = 0;
      }
      ++v6;
    }
  }
  v11 = a1[1319];
  if ( v11 < 2 )
  {
    v12 = v5;
    do
    {
      if ( v5 >= 2 )
      {
        v13 = 0;
        v14 = 0;
      }
      else
      {
        ++v5;
        ++v12;
        v13 = v5;
        v14 = v12;
      }
      a1[1319] = v11 + 1;
      a1[v11 + 747] = v13;
      *(_WORD *)(v3 + 4 * v14) = 1;
      *((_BYTE *)a1 + v14 + 5284) = 0;
      --a1[1472];
      if ( v8 )
        a1[1473] -= *(unsigned __int16 *)(v8 + 4 * v14 + 2);
      v11 = a1[1319];
    }
    while ( v11 < 2 );
  }
  *(_DWORD *)(a2 + 8) = v5;
  v15 = a1[1319];
  v16 = v15 / 2;
  if ( v15 / 2 >= 1 )
  {
    do
      sub_1E5DCF4F670((__int64)a1, v3, v16--);
    while ( v16 >= 1 );
    v15 = a1[1319];
  }
  do
  {
    v17 = a1[747];
    a1[747] = a1[v15 + 746];
    a1[1319] = v15 - 1;
    sub_1E5DCF4F670((__int64)a1, v3, 1);
    v19 = *(int *)(v18 + 5280);
    v20 = *(int *)(v18 + 2988);
    *(_DWORD *)(v18 + 5280) = v19 - 1;
    *(_DWORD *)(v18 + 4 * v19 + 2980) = v17;
    v21 = *(int *)(v18 + 5280);
    *(_DWORD *)(v18 + 5280) = v21 - 1;
    *(_DWORD *)(v18 + 4 * v21 + 2980) = v20;
    *(_WORD *)(v3 + 4LL * (int)v7) = *(_WORD *)(v3 + 4 * v17) + *(_WORD *)(v3 + 4 * v20);
    v22 = *(_BYTE *)(v17 + v18 + 5284);
    if ( v22 < *(_BYTE *)(v20 + v18 + 5284) )
      v22 = *(_BYTE *)(v20 + v18 + 5284);
    *(_BYTE *)((int)v7 + v18 + 5284) = v22 + 1;
    *(_WORD *)(v3 + 4 * v20 + 2) = v7;
    *(_WORD *)(v3 + 4 * v17 + 2) = v7;
    *(_DWORD *)(v18 + 2988) = v7;
    LODWORD(v7) = v7 + 1;
    sub_1E5DCF4F670(v18, v3, 1);
    v15 = a1[1319];
  }
  while ( v15 >= 2 );
  v23 = a1[1320];
  a1[1320] = v23 - 1;
  a1[v23 + 745] = a1[747];
  sub_1E5DCF4F760((__int64)a1, (__int64 *)a2);
  return sub_1E5DCF4F980(v3, v5, (_WORD *)(v24 + 2952));
}

