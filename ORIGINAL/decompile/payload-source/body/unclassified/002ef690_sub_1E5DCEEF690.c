// RVA 0x2ef690  size 409 B  kind function
// class -
// symbol sub_1E5DCEEF690  category unclassified
// body is Hex-Rays output, unmodified: 002ef690.c
// RVA 0x2EF690  EA 0x1E5DCEEF690  size 409
// name sub_1E5DCEEF690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEEF690(__int64 *a1, __int64 *a2, __int64 *a3)
{
  __int64 v3; // r9
  __int64 v5; // rax
  int v6; // r11d
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 *v11; // r8
  __int64 v12; // r9
  __int64 v13; // r11
  __int64 *v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 *v17; // r9
  __int64 *v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // r11
  __int64 v21; // r10
  __int64 v22; // r9
  __int64 result; // rax
  __int64 v24; // rax
  __int64 v25; // r8

  v3 = *a1;
  v5 = a3 - a1;
  v6 = *(_DWORD *)(*a1 + 36);
  if ( v5 <= 40 )
  {
    v24 = *a2;
    if ( *(_DWORD *)(*a2 + 36) < v6 )
    {
      *a2 = v3;
      *a1 = v24;
    }
    v25 = *a3;
    result = *(unsigned int *)(*a2 + 36);
    if ( *(_DWORD *)(v25 + 36) < (int)result )
    {
      *a3 = *a2;
      *a2 = v25;
      result = *(unsigned int *)(*a1 + 36);
      if ( *(_DWORD *)(v25 + 36) < (int)result )
      {
        *a2 = *a1;
        *a1 = v25;
      }
    }
  }
  else
  {
    v7 = (v5 + 1) >> 3;
    v8 = 16 * v7;
    v9 = 8 * v7;
    v10 = a1[v7];
    v11 = &a1[(unsigned __int64)v9 / 8];
    if ( *(_DWORD *)(v10 + 36) < v6 )
    {
      *v11 = v3;
      *a1 = v10;
    }
    v12 = a1[(unsigned __int64)v8 / 8];
    if ( *(_DWORD *)(v12 + 36) < *(_DWORD *)(*v11 + 36) )
    {
      a1[(unsigned __int64)v8 / 8] = *v11;
      *v11 = v12;
      if ( *(_DWORD *)(v12 + 36) < *(_DWORD *)(*a1 + 36) )
      {
        *v11 = *a1;
        *a1 = v12;
      }
    }
    v13 = *a2;
    v14 = &a2[v9 / 0xFFFFFFFFFFFFFFF8uLL];
    v15 = a2[v9 / 0xFFFFFFFFFFFFFFF8uLL];
    if ( *(_DWORD *)(*a2 + 36) < *(_DWORD *)(v15 + 36) )
    {
      *a2 = v15;
      *v14 = v13;
    }
    v16 = a2[(unsigned __int64)v9 / 8];
    if ( *(_DWORD *)(v16 + 36) < *(_DWORD *)(*a2 + 36) )
    {
      a2[(unsigned __int64)v9 / 8] = *a2;
      *a2 = v16;
      if ( *(_DWORD *)(v16 + 36) < *(_DWORD *)(*v14 + 36) )
      {
        *a2 = *v14;
        *v14 = v16;
      }
    }
    v17 = &a3[v8 / 0xFFFFFFFFFFFFFFF8uLL];
    v18 = &a3[v9 / 0xFFFFFFFFFFFFFFF8uLL];
    v19 = a3[v9 / 0xFFFFFFFFFFFFFFF8uLL];
    if ( *(_DWORD *)(v19 + 36) < *(_DWORD *)(a3[v8 / 0xFFFFFFFFFFFFFFF8uLL] + 36) )
    {
      *v18 = *v17;
      *v17 = v19;
    }
    v20 = *a3;
    if ( *(_DWORD *)(*a3 + 36) < *(_DWORD *)(*v18 + 36) )
    {
      *a3 = *v18;
      *v18 = v20;
      if ( *(_DWORD *)(v20 + 36) < *(_DWORD *)(*v17 + 36) )
      {
        *v18 = *v17;
        *v17 = v20;
      }
    }
    v21 = *a2;
    if ( *(_DWORD *)(*a2 + 36) < *(_DWORD *)(*v11 + 36) )
    {
      *a2 = *v11;
      *v11 = v21;
    }
    v22 = *v18;
    result = *(unsigned int *)(*a2 + 36);
    if ( *(_DWORD *)(*v18 + 36) < (int)result )
    {
      *v18 = *a2;
      *a2 = v22;
      result = *(unsigned int *)(*v11 + 36);
      if ( *(_DWORD *)(v22 + 36) < (int)result )
      {
        *a2 = *v11;
        *v11 = v22;
      }
    }
  }
  return result;
}

