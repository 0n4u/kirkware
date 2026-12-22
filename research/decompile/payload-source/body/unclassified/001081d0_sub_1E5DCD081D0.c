// RVA 0x1081d0  size 427 B  kind function
// class -
// symbol sub_1E5DCD081D0  category unclassified
// body is Hex-Rays output, unmodified: 001081d0.c
// RVA 0x1081D0  EA 0x1E5DCD081D0  size 427
// name sub_1E5DCD081D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD081D0(__int64 a1, __int64 **a2)
{
  __int64 *n; // rbx
  __int64 v3; // r14
  __int64 *v4; // rdi
  __int64 *v6; // rax
  __int64 **v7; // rdx
  __int64 *i; // rcx
  __int64 *j; // rdx
  __int64 **v10; // rsi
  __int64 **v11; // r8
  __int64 *v12; // rdx
  __int64 *v13; // rax
  __int64 *v14; // rcx
  __int64 **k; // r8
  __int64 *m; // rcx
  __int64 *v17; // rcx
  __int64 *ii; // rcx
  void *v19; // rbp

  n = *a2;
  v3 = 0;
  v4 = a2[1];
  v6 = *a2;
  while ( v6 != v4 )
  {
    v7 = (__int64 **)v6[2];
    ++v3;
    if ( *((_BYTE *)v7 + 25) )
    {
      for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
      {
        if ( v6 != (__int64 *)i[2] )
          break;
        v6 = i;
      }
      v6 = i;
    }
    else
    {
      v6 = (__int64 *)v6[2];
      for ( j = *v7; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v6 = j;
    }
  }
  v10 = *(__int64 ***)a1;
  if ( n == **(__int64 ***)a1 && *((_BYTE *)v4 + 25) )
  {
    sub_1E5DCD0B010(a1, a1, v10[1]);
    v10[1] = (__int64 *)v10;
    *v10 = (__int64 *)v10;
    v10[2] = (__int64 *)v10;
    *(_QWORD *)(a1 + 8) = 0;
  }
  else
  {
    while ( n != v4 )
    {
      v11 = (__int64 **)n[2];
      v12 = n;
      v13 = n;
      if ( *((_BYTE *)v11 + 25) )
      {
        v14 = (__int64 *)n[1];
        for ( k = (__int64 **)(n + 1); !*((_BYTE *)v14 + 25); v14 = (__int64 *)v14[1] )
        {
          if ( n != (__int64 *)v14[2] )
            break;
          n = v14;
        }
        n = v14;
        for ( m = *k; !*((_BYTE *)m + 25); m = (__int64 *)m[1] )
        {
          if ( v13 != (__int64 *)m[2] )
            break;
          v13 = m;
        }
      }
      else
      {
        v17 = *v11;
        for ( n = (__int64 *)n[2]; !*((_BYTE *)v17 + 25); v17 = (__int64 *)*v17 )
          n = v17;
        for ( ii = *v11; !*((_BYTE *)ii + 25); ii = (__int64 *)*ii )
          ;
      }
      v19 = (void *)sub_1E5DCD12C80(a1, v12);
      std::string::_Tidy_deallocate((__int64)v19 + 64);
      std::string::_Tidy_deallocate((__int64)v19 + 32);
      operator_delete(v19);
    }
  }
  return v3;
}

