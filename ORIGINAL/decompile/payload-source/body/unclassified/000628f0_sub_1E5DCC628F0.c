// RVA 0x628f0  size 420 B  kind function
// class -
// symbol sub_1E5DCC628F0  category unclassified
// body is Hex-Rays output, unmodified: 000628f0.c
// RVA 0x628F0  EA 0x1E5DCC628F0  size 420
// name sub_1E5DCC628F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC628F0(_QWORD *a1, __int64 *a2)
{
  __int64 n; // rbx
  __int64 v3; // rbp
  __int64 v4; // rdi
  __int64 v6; // rax
  __int64 **v7; // rdx
  __int64 i; // rcx
  __int64 *j; // rdx
  _QWORD *v10; // rsi
  __int64 *v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 *k; // r8
  __int64 m; // rcx
  __int64 v17; // rcx
  __int64 *v18; // rcx
  void *v19; // rsi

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
    sub_1E5DCC630E0(a1, a1, v10[1]);
    v10[1] = v10;
    *v10 = v10;
    v10[2] = v10;
    a1[1] = 0;
  }
  else
  {
    while ( n != v4 )
    {
      v11 = *(__int64 **)(n + 16);
      v12 = n;
      v13 = n;
      if ( *((_BYTE *)v11 + 25) )
      {
        v14 = *(_QWORD *)(n + 8);
        for ( k = (__int64 *)(n + 8); !*(_BYTE *)(v14 + 25); v14 = *(_QWORD *)(v14 + 8) )
        {
          if ( n != *(_QWORD *)(v14 + 16) )
            break;
          n = v14;
        }
        n = v14;
        for ( m = *k; !*(_BYTE *)(m + 25); m = *(_QWORD *)(m + 8) )
        {
          if ( v13 != *(_QWORD *)(m + 16) )
            break;
          v13 = m;
        }
      }
      else
      {
        v17 = *v11;
        for ( n = *(_QWORD *)(n + 16); !*(_BYTE *)(v17 + 25); v17 = *(_QWORD *)v17 )
          n = v17;
        v18 = (__int64 *)*v11;
        if ( !*(_BYTE *)(*v11 + 25) )
        {
          do
            v18 = (__int64 *)*v18;
          while ( !*((_BYTE *)v18 + 25) );
        }
      }
      v19 = (void *)sub_1E5DCC50930(a1, v12);
      std::string::_Tidy_deallocate((__int64)v19 + 32);
      operator_delete(v19);
    }
  }
  return v3;
}

