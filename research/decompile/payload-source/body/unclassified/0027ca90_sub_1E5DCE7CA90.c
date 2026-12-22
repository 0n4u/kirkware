// RVA 0x27ca90  size 440 B  kind function
// class -
// symbol sub_1E5DCE7CA90  category unclassified
// body is Hex-Rays output, unmodified: 0027ca90.c
// RVA 0x27CA90  EA 0x1E5DCE7CA90  size 440
// name sub_1E5DCE7CA90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE7CA90(_QWORD *a1, __int64 *a2)
{
  __int64 n; // rbx
  __int64 v3; // rbp
  __int64 v4; // rdi
  __int64 v6; // rax
  __int64 **v7; // rdx
  __int64 i; // rcx
  __int64 *j; // rdx
  _QWORD *v10; // rsi
  _QWORD *v11; // rbx
  void *v12; // rcx
  __int64 *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 *k; // r8
  __int64 m; // rcx
  __int64 v19; // rcx
  __int64 *v20; // rcx
  void *v21; // rax

  n = *a2;
  v3 = 0;
  v4 = a2[1];
  v6 = *a2;
  while ( v6 != v4 )
  {
    v7 = *(__int64 ***)(v6 + 16);
    ++v3;
    if ( *((_BYTE *)v7 + 25) )
    {
      for ( i = *(_QWORD *)(v6 + 8); !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 8) )
      {
        if ( v6 != *(_QWORD *)(i + 16) )
          break;
        v6 = i;
      }
      v6 = i;
    }
    else
    {
      v6 = *(_QWORD *)(v6 + 16);
      for ( j = *v7; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v6 = (__int64)j;
    }
  }
  v10 = (_QWORD *)*a1;
  if ( n == *(_QWORD *)*a1 && *(_BYTE *)(v4 + 25) )
  {
    v11 = (_QWORD *)v10[1];
    while ( !*((_BYTE *)v11 + 25) )
    {
      sub_1E5DCC63080((__int64)a1, (__int64)a1, v11[2]);
      v12 = v11;
      v11 = (_QWORD *)*v11;
      operator_delete(v12);
    }
    v10[1] = v10;
    *v10 = v10;
    v10[2] = v10;
    a1[1] = 0;
  }
  else
  {
    while ( n != v4 )
    {
      v13 = *(__int64 **)(n + 16);
      v14 = n;
      v15 = n;
      if ( *((_BYTE *)v13 + 25) )
      {
        v16 = *(_QWORD *)(n + 8);
        for ( k = (__int64 *)(n + 8); !*(_BYTE *)(v16 + 25); v16 = *(_QWORD *)(v16 + 8) )
        {
          if ( n != *(_QWORD *)(v16 + 16) )
            break;
          n = v16;
        }
        n = v16;
        for ( m = *k; !*(_BYTE *)(m + 25); m = *(_QWORD *)(m + 8) )
        {
          if ( v15 != *(_QWORD *)(m + 16) )
            break;
          v15 = m;
        }
      }
      else
      {
        v19 = *v13;
        for ( n = *(_QWORD *)(n + 16); !*(_BYTE *)(v19 + 25); v19 = *(_QWORD *)v19 )
          n = v19;
        v20 = (__int64 *)*v13;
        if ( !*(_BYTE *)(*v13 + 25) )
        {
          do
            v20 = (__int64 *)*v20;
          while ( !*((_BYTE *)v20 + 25) );
        }
      }
      v21 = (void *)sub_1E5DCC50930(a1, v14);
      operator_delete(v21);
    }
  }
  return v3;
}

