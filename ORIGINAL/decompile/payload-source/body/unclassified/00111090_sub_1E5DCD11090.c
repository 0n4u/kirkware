// RVA 0x111090  size 628 B  kind function
// class -
// symbol sub_1E5DCD11090  category unclassified
// body is Hex-Rays output, unmodified: 00111090.c
// RVA 0x111090  EA 0x1E5DCD11090  size 628
// name sub_1E5DCD11090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD11090(_QWORD **a1, __int64 a2, __int64 *a3, int *a4)
{
  _QWORD *v5; // rbx
  int v7; // r8d
  __int64 result; // rax
  int v9; // eax
  __int64 *i; // rax
  __int64 *v11; // rcx
  __int64 *j; // rcx
  char v13; // dl
  __int64 *v14; // rdx
  __int64 *v15; // rax
  __int64 **v16; // rcx
  __int64 *v17; // rcx
  __int64 *v18; // rax
  _QWORD *v19; // rdx
  char v20; // cl
  __int128 v21; // [rsp+0h] [rbp-28h]

  v5 = *a1;
  if ( *((_BYTE *)a3 + 25) )
  {
    if ( *(_BYTE *)(v5[1] + 25LL) || (v7 = *a4, *(_DWORD *)(v5[2] + 32LL) < *a4) )
    {
      *(_QWORD *)a2 = v5[2];
      *(_BYTE *)(a2 + 16) = 0;
      *(_DWORD *)(a2 + 8) = 0;
      return a2;
    }
    goto LABEL_34;
  }
  v9 = *((_DWORD *)a3 + 8);
  v7 = *a4;
  if ( a3 == (__int64 *)*v5 )
  {
    if ( v7 < v9 )
    {
      *(_QWORD *)a2 = a3;
      *(_DWORD *)(a2 + 8) = 1;
      *(_BYTE *)(a2 + 16) = 0;
      return a2;
    }
    goto LABEL_34;
  }
  if ( v7 >= v9 )
  {
    if ( v7 <= v9 )
    {
      *(_DWORD *)(a2 + 8) = 0;
      *(_QWORD *)a2 = a3;
      *(_BYTE *)(a2 + 16) = 1;
      return a2;
    }
    v14 = (__int64 *)a3[2];
    if ( *((_BYTE *)v14 + 25) )
    {
      v14 = (__int64 *)a3[1];
      if ( *((_BYTE *)v14 + 25) )
        goto LABEL_43;
      v15 = a3;
      do
      {
        v16 = (__int64 **)v14;
        if ( v15 != (__int64 *)v14[2] )
          break;
        v14 = (__int64 *)v14[1];
        v15 = (__int64 *)v16;
      }
      while ( !*((_BYTE *)v14 + 25) );
    }
    else
    {
      v17 = (__int64 *)*v14;
      if ( !*(_BYTE *)(*v14 + 25) )
      {
        do
        {
          v14 = v17;
          v17 = (__int64 *)*v17;
        }
        while ( !*((_BYTE *)v17 + 25) );
      }
    }
    if ( !*((_BYTE *)v14 + 25) && v7 >= *((_DWORD *)v14 + 8) )
      goto LABEL_34;
LABEL_43:
    v20 = *(_BYTE *)(a3[2] + 25);
    result = a2;
    *(_BYTE *)(a2 + 16) = 0;
    if ( v20 )
    {
      *(_QWORD *)a2 = a3;
      *(_DWORD *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = v14;
      *(_DWORD *)(a2 + 8) = 1;
    }
    return result;
  }
  i = (__int64 *)*a3;
  v11 = a3;
  if ( *(_BYTE *)(*a3 + 25) )
  {
    for ( i = (__int64 *)a3[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
    {
      if ( v11 != (__int64 *)*i )
        break;
      v11 = i;
    }
    if ( *((_BYTE *)v11 + 25) )
      i = v11;
  }
  else
  {
    for ( j = (__int64 *)i[2]; !*((_BYTE *)j + 25); j = (__int64 *)j[2] )
      i = j;
  }
  if ( *((_DWORD *)i + 8) < v7 )
  {
    v13 = *(_BYTE *)(i[2] + 25);
    *(_BYTE *)(a2 + 16) = 0;
    if ( v13 )
    {
      *(_QWORD *)a2 = i;
      *(_DWORD *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = a3;
      *(_DWORD *)(a2 + 8) = 1;
    }
    return a2;
  }
LABEL_34:
  v18 = (__int64 *)v5[1];
  v19 = v5;
  *(_QWORD *)&v21 = v18;
  for ( DWORD2(v21) = 0; !*((_BYTE *)v18 + 25); v18 = (__int64 *)*v18 )
  {
    *(_QWORD *)&v21 = v18;
    if ( *((_DWORD *)v18 + 8) >= v7 )
    {
      DWORD2(v21) = 1;
      v19 = v18;
    }
    else
    {
      DWORD2(v21) = 0;
      v18 += 2;
    }
  }
  if ( *((_BYTE *)v19 + 25) || *a4 < *((_DWORD *)v19 + 8) )
  {
    *(_BYTE *)(a2 + 16) = 0;
    *(_OWORD *)a2 = v21;
    return a2;
  }
  else
  {
    *(_QWORD *)a2 = v19;
    *(_DWORD *)(a2 + 8) = 2;
    *(_BYTE *)(a2 + 16) = 1;
    return a2;
  }
}

