// RVA 0x243a90  size 394 B  kind function
// class -
// symbol sub_1E5DCE43A90  category unclassified
// body is Hex-Rays output, unmodified: 00243a90.c
// RVA 0x243A90  EA 0x1E5DCE43A90  size 394
// name sub_1E5DCE43A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE43A90(char *a1, __int128 *a2, char *a3)
{
  unsigned __int64 v3; // r11
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r10
  __int64 v8; // rbx
  char *v9; // r8
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  __int128 *v12; // rcx
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  char *v15; // rcx
  char *v16; // r10
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int64 result; // rax
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm1

  v3 = *(_QWORD *)a1;
  v5 = (a3 - a1) >> 4;
  if ( v5 <= 40 )
  {
    if ( *(_QWORD *)a2 < v3 )
    {
      v22 = *a2;
      *a2 = *(_OWORD *)a1;
      *(_OWORD *)a1 = v22;
    }
    result = *(_QWORD *)a2;
    if ( *(_QWORD *)a3 < *(_QWORD *)a2 )
    {
      v23 = *(_OWORD *)a3;
      *(_OWORD *)a3 = *a2;
      *a2 = v23;
      result = *(_QWORD *)a1;
      if ( *(_QWORD *)a2 < *(_QWORD *)a1 )
      {
        *a2 = *(_OWORD *)a1;
        *(_OWORD *)a1 = v23;
      }
    }
  }
  else
  {
    v6 = (v5 + 1) >> 3;
    v7 = 16 * v6;
    v8 = 32 * v6;
    v9 = &a1[v7];
    if ( *(_QWORD *)&a1[v7] < v3 )
    {
      v10 = *(_OWORD *)v9;
      *(_OWORD *)v9 = *(_OWORD *)a1;
      *(_OWORD *)a1 = v10;
    }
    if ( *(_QWORD *)&a1[v8] < *(_QWORD *)v9 )
    {
      v11 = *(_OWORD *)&a1[v8];
      *(_OWORD *)&a1[v8] = *(_OWORD *)v9;
      *(_OWORD *)v9 = v11;
      if ( *(_QWORD *)v9 < *(_QWORD *)a1 )
      {
        *(_OWORD *)v9 = *(_OWORD *)a1;
        *(_OWORD *)a1 = v11;
      }
    }
    v12 = &a2[v7 / 0xFFFFFFFFFFFFFFF0uLL];
    if ( *(_QWORD *)a2 < *(_QWORD *)&a2[v7 / 0xFFFFFFFFFFFFFFF0uLL] )
    {
      v13 = *a2;
      *a2 = *v12;
      *v12 = v13;
    }
    if ( *(_QWORD *)&a2[(unsigned __int64)v7 / 0x10] < *(_QWORD *)a2 )
    {
      v14 = a2[(unsigned __int64)v7 / 0x10];
      a2[(unsigned __int64)v7 / 0x10] = *a2;
      *a2 = v14;
      if ( *(_QWORD *)a2 < *(_QWORD *)v12 )
      {
        *a2 = *v12;
        *v12 = v14;
      }
    }
    v15 = &a3[-v7];
    v16 = &a3[-v8];
    if ( *(_QWORD *)v15 < *(_QWORD *)&a3[-v8] )
    {
      v17 = *(_OWORD *)v15;
      *(_OWORD *)v15 = *(_OWORD *)v16;
      *(_OWORD *)v16 = v17;
    }
    if ( *(_QWORD *)a3 < *(_QWORD *)v15 )
    {
      v18 = *(_OWORD *)a3;
      *(_OWORD *)a3 = *(_OWORD *)v15;
      *(_OWORD *)v15 = v18;
      if ( *(_QWORD *)v15 < *(_QWORD *)v16 )
      {
        *(_OWORD *)v15 = *(_OWORD *)v16;
        *(_OWORD *)v16 = v18;
      }
    }
    if ( *(_QWORD *)a2 < *(_QWORD *)v9 )
    {
      v19 = *a2;
      *a2 = *(_OWORD *)v9;
      *(_OWORD *)v9 = v19;
    }
    result = *(_QWORD *)a2;
    if ( *(_QWORD *)v15 < *(_QWORD *)a2 )
    {
      v21 = *(_OWORD *)v15;
      *(_OWORD *)v15 = *a2;
      *a2 = v21;
      result = *(_QWORD *)v9;
      if ( *(_QWORD *)a2 < *(_QWORD *)v9 )
      {
        *a2 = *(_OWORD *)v9;
        *(_OWORD *)v9 = v21;
      }
    }
  }
  return result;
}

