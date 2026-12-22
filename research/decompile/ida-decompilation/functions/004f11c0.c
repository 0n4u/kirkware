// RVA 0x4F11C0  EA 0x1E5DD0F11C0  size 917
// name sub_1E5DD0F11C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DD0F11C0(_QWORD *a1, __int64 *a2)
{
  __int64 *v2; // rax
  __int64 *v3; // r9
  __int64 *v5; // r14
  _BYTE *i; // r8
  __int64 *v7; // rdx
  _QWORD *v8; // rdi
  __int64 *v9; // rbx
  __int64 *v10; // rdx
  __int64 *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  _QWORD *j; // rcx
  __int64 **v15; // rcx
  char v16; // dl
  __int64 *v17; // r9
  _BYTE *v18; // rcx
  __int64 **v19; // rcx
  __int64 **v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 *result; // rax

  v2 = (__int64 *)a2[2];
  v3 = a2 + 2;
  v5 = a2;
  if ( *((_BYTE *)v2 + 25) )
  {
    v2 = (__int64 *)a2[1];
    for ( i = a2 + 1; !*((_BYTE *)v2 + 25); v2 = (__int64 *)v2[1] )
    {
      if ( a2 != (__int64 *)v2[2] )
        break;
      a2 = v2;
    }
  }
  else
  {
    v7 = (__int64 *)*v2;
    if ( !*(_BYTE *)(*v2 + 25) )
    {
      do
      {
        v2 = v7;
        v7 = (__int64 *)*v7;
      }
      while ( !*((_BYTE *)v7 + 25) );
    }
    i = v5 + 1;
  }
  v8 = (_QWORD *)*v3;
  if ( *(_BYTE *)(*v5 + 25) )
    goto LABEL_13;
  if ( *((_BYTE *)v8 + 25) )
  {
    v8 = (_QWORD *)*v5;
LABEL_13:
    v9 = *(__int64 **)i;
    if ( !*((_BYTE *)v8 + 25) )
      v8[1] = v9;
    if ( *(__int64 **)(*a1 + 8LL) == v5 )
    {
      *(_QWORD *)(*a1 + 8LL) = v8;
    }
    else if ( (__int64 *)*v9 == v5 )
    {
      *v9 = (__int64)v8;
    }
    else
    {
      v9[2] = (__int64)v8;
    }
    i = (_BYTE *)*a1;
    if ( *(__int64 **)*a1 == v5 )
    {
      if ( *((_BYTE *)v8 + 25) )
      {
        v10 = v9;
      }
      else
      {
        v11 = (__int64 *)*v8;
        v10 = v8;
        if ( !*(_BYTE *)(*v8 + 25LL) )
        {
          do
          {
            v10 = v11;
            v11 = (__int64 *)*v11;
          }
          while ( !*((_BYTE *)v11 + 25) );
        }
      }
      *(_QWORD *)i = v10;
    }
    v12 = *a1;
    if ( *(__int64 **)(*a1 + 16LL) == v5 )
    {
      if ( *((_BYTE *)v8 + 25) )
      {
        *(_QWORD *)(v12 + 16) = v9;
      }
      else
      {
        v13 = v8[2];
        for ( j = v8; !*(_BYTE *)(v13 + 25); v13 = *(_QWORD *)(v13 + 16) )
          j = (_QWORD *)v13;
        *(_QWORD *)(v12 + 16) = j;
      }
    }
    goto LABEL_43;
  }
  v8 = (_QWORD *)v2[2];
  if ( v2 == v5 )
    goto LABEL_13;
  *(_QWORD *)(*v5 + 8) = v2;
  *v2 = *v5;
  if ( v2 == (__int64 *)*v3 )
  {
    v9 = v2;
  }
  else
  {
    v9 = (__int64 *)v2[1];
    if ( !*((_BYTE *)v8 + 25) )
      v8[1] = v9;
    *v9 = (__int64)v8;
    v2[2] = *v3;
    *(_QWORD *)(*v3 + 8) = v2;
  }
  if ( *(__int64 **)(*a1 + 8LL) == v5 )
  {
    *(_QWORD *)(*a1 + 8LL) = v2;
  }
  else
  {
    v15 = *(__int64 ***)i;
    if ( **(__int64 ***)i == v5 )
      *v15 = v2;
    else
      v15[2] = v2;
  }
  v16 = *((_BYTE *)v2 + 24);
  v2[1] = *(_QWORD *)i;
  *((_BYTE *)v2 + 24) = *((_BYTE *)v5 + 24);
  *((_BYTE *)v5 + 24) = v16;
LABEL_43:
  if ( *((_BYTE *)v5 + 24) == 1 )
  {
    if ( v8 != *(_QWORD **)(*a1 + 8LL) )
    {
      do
      {
        v17 = v9;
        if ( *((_BYTE *)v8 + 24) != 1 )
          break;
        v18 = (_BYTE *)*v9;
        if ( v8 == (_QWORD *)*v9 )
        {
          v18 = (_BYTE *)v9[2];
          if ( !v18[24] )
          {
            v18[24] = 1;
            v19 = (__int64 **)v9[2];
            *((_BYTE *)v9 + 24) = 0;
            v9[2] = (__int64)*v19;
            if ( !*((_BYTE *)*v19 + 25) )
              (*v19)[1] = (__int64)v9;
            v19[1] = (__int64 *)v9[1];
            if ( v9 == *(__int64 **)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v19;
            }
            else
            {
              v20 = (__int64 **)v9[1];
              if ( v9 == *v20 )
                *v20 = (__int64 *)v19;
              else
                v20[2] = (__int64 *)v19;
            }
            *v19 = v9;
            v9[1] = (__int64)v19;
            v18 = (_BYTE *)v9[2];
          }
          if ( v18[25] )
            goto LABEL_75;
          i = *(_BYTE **)v18;
          if ( *(_BYTE *)(*(_QWORD *)v18 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v18 + 2) + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*((_QWORD *)v18 + 2) + 24LL) == 1 )
            {
              i[24] = 1;
              v18[24] = 0;
              sub_1E5DCC4EF20(a1, v18, i, v9);
              v18 = (_BYTE *)v9[2];
            }
            v18[24] = *((_BYTE *)v9 + 24);
            *((_BYTE *)v9 + 24) = 1;
            *(_BYTE *)(*((_QWORD *)v18 + 2) + 24LL) = 1;
            sub_1E5DCC4EF80(a1, v9, i, v17);
            break;
          }
        }
        else
        {
          if ( !v18[24] )
          {
            v18[24] = 1;
            v21 = *v9;
            *((_BYTE *)v9 + 24) = 0;
            *v9 = *(_QWORD *)(v21 + 16);
            v22 = *(_QWORD *)(v21 + 16);
            if ( !*(_BYTE *)(v22 + 25) )
              *(_QWORD *)(v22 + 8) = v9;
            *(_QWORD *)(v21 + 8) = v9[1];
            if ( v9 == *(__int64 **)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v21;
            }
            else
            {
              v23 = (_QWORD *)v9[1];
              if ( v9 == (__int64 *)v23[2] )
                v23[2] = v21;
              else
                *v23 = v21;
            }
            *(_QWORD *)(v21 + 16) = v9;
            v9[1] = v21;
            v18 = (_BYTE *)*v9;
          }
          if ( v18[25] )
            goto LABEL_75;
          v24 = *((_QWORD *)v18 + 2);
          if ( *(_BYTE *)(v24 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v18 + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)v18 + 24LL) == 1 )
            {
              *(_BYTE *)(v24 + 24) = 1;
              v18[24] = 0;
              sub_1E5DCC4EF80(a1, v18, i, v9);
              v18 = (_BYTE *)*v9;
            }
            v18[24] = *((_BYTE *)v9 + 24);
            *((_BYTE *)v9 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)v18 + 24LL) = 1;
            sub_1E5DCC4EF20(a1, v9, i, v17);
            break;
          }
        }
        v18[24] = 0;
LABEL_75:
        v8 = v9;
        v9 = (__int64 *)v9[1];
      }
      while ( v17 != *(__int64 **)(*a1 + 8LL) );
    }
    *((_BYTE *)v8 + 24) = 1;
  }
  v25 = a1[1];
  result = v5;
  if ( v25 )
    a1[1] = v25 - 1;
  return result;
}

