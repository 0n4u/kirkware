// RVA 0x4f4860  size 479 B  kind function
// class -
// symbol sub_1E5DD0F4860  category unclassified
// body is Hex-Rays output, unmodified: 004f4860.c
// RVA 0x4F4860  EA 0x1E5DD0F4860  size 479
// name sub_1E5DD0F4860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F4860(__int64 a1, unsigned __int64 *a2, __int64 *a3)
{
  _DWORD *v3; // r9
  int v5; // r10d
  int v7; // r10d
  unsigned __int64 v9; // r9
  unsigned __int8 *v10; // r10
  unsigned __int8 *v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r8
  __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int8 *v16; // r10
  unsigned __int8 *v17; // r9
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // r10
  unsigned __int64 v21; // r10
  unsigned __int64 v22; // rcx
  unsigned __int8 *v23; // r9
  unsigned __int8 *v24; // r8
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  __int64 v27; // r8

  v3 = (_DWORD *)(a1 + 760);
  v5 = *(_DWORD *)(a1 + 760);
  if ( !v5 )
  {
    v9 = a2[1];
    if ( !v9 )
    {
      v10 = (unsigned __int8 *)a2[4];
      do
      {
        v11 = (unsigned __int8 *)a2[2];
        if ( v11 == v10 )
          return 2;
        v12 = (unsigned __int64)*v11 << v9;
        v9 += 8LL;
        *a2 |= v12;
        a2[2] = (unsigned __int64)(v11 + 1);
        a2[1] = v9;
      }
      while ( !v9 );
    }
    v13 = *a2 >> 1;
    v14 = *a2 & 1;
    a2[1] = v9 - 1;
    *a2 = v13;
    if ( !v14 )
    {
      *a3 = 0;
      return 1;
    }
    v3 = (_DWORD *)(a1 + 760);
LABEL_12:
    v15 = a2[1];
    if ( v15 >= 3 )
    {
LABEL_17:
      v19 = *a2 >> 3;
      v20 = *a2 & 7;
      a2[1] = v15 - 3;
      *a2 = v19;
      if ( !v20 )
      {
        *a3 = 1;
        *v3 = 0;
        return 1;
      }
      *a3 = v20;
      goto LABEL_22;
    }
    v16 = (unsigned __int8 *)a2[4];
    while ( 1 )
    {
      v17 = (unsigned __int8 *)a2[2];
      if ( v17 == v16 )
        break;
      v18 = (unsigned __int64)*v17 << v15;
      v15 += 8LL;
      *a2 |= v18;
      a2[2] = (unsigned __int64)(v17 + 1);
      a2[1] = v15;
      if ( v15 >= 3 )
      {
        v3 = (_DWORD *)(a1 + 760);
        goto LABEL_17;
      }
    }
    *(_DWORD *)(a1 + 760) = 1;
    return 2;
  }
  v7 = v5 - 1;
  if ( !v7 )
    goto LABEL_12;
  if ( v7 != 1 )
    return 4294967265LL;
LABEL_22:
  v21 = *a3;
  v22 = a2[1];
  if ( v22 >= *a3 )
  {
LABEL_27:
    v26 = *a2;
    v27 = qword_1E5DD201F50[v21];
    a2[1] = v22 - v21;
    *a2 = v26 >> v21;
    *a3 = (v26 & v27) + (unsigned int)(1 << *a3);
    *v3 = 0;
    return 1;
  }
  else
  {
    v23 = (unsigned __int8 *)a2[4];
    while ( 1 )
    {
      v24 = (unsigned __int8 *)a2[2];
      if ( v24 == v23 )
        break;
      v25 = (unsigned __int64)*v24 << v22;
      v22 += 8LL;
      *a2 |= v25;
      a2[2] = (unsigned __int64)(v24 + 1);
      a2[1] = v22;
      if ( v22 >= v21 )
      {
        v3 = (_DWORD *)(a1 + 760);
        goto LABEL_27;
      }
    }
    *(_DWORD *)(a1 + 760) = 2;
    return 2;
  }
}

