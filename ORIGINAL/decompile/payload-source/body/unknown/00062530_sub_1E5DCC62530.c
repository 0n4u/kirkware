// RVA 0x62530  size 371 B  kind function
// class -
// symbol sub_1E5DCC62530  category unknown
// body is Hex-Rays output, unmodified: 00062530.c
// RVA 0x62530  EA 0x1E5DCC62530  size 371
// name sub_1E5DCC62530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC62530(_QWORD *a1, __int64 *a2)
{
  __int64 n; // rbx
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v6; // rax
  __int64 **v7; // rdx
  __int64 i; // rcx
  __int64 *j; // rdx
  __int64 *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 *k; // r8
  __int64 m; // rcx
  __int64 v16; // rcx
  __int64 *v17; // rcx
  void *v18; // rax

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
  if ( n == *(_QWORD *)*a1 && *(_BYTE *)(v4 + 25) )
  {
    sub_1E5DCC637C0(a1);
  }
  else
  {
    while ( n != v4 )
    {
      v10 = *(__int64 **)(n + 16);
      v11 = n;
      v12 = n;
      if ( *((_BYTE *)v10 + 25) )
      {
        v13 = *(_QWORD *)(n + 8);
        for ( k = (__int64 *)(n + 8); !*(_BYTE *)(v13 + 25); v13 = *(_QWORD *)(v13 + 8) )
        {
          if ( n != *(_QWORD *)(v13 + 16) )
            break;
          n = v13;
        }
        n = v13;
        for ( m = *k; !*(_BYTE *)(m + 25); m = *(_QWORD *)(m + 8) )
        {
          if ( v12 != *(_QWORD *)(m + 16) )
            break;
          v12 = m;
        }
      }
      else
      {
        v16 = *v10;
        for ( n = *(_QWORD *)(n + 16); !*(_BYTE *)(v16 + 25); v16 = *(_QWORD *)v16 )
          n = v16;
        v17 = (__int64 *)*v10;
        if ( !*(_BYTE *)(*v10 + 25) )
        {
          do
            v17 = (__int64 *)*v17;
          while ( !*((_BYTE *)v17 + 25) );
        }
      }
      v18 = (void *)sub_1E5DCC50930(a1, v11);
      operator_delete(v18);
    }
  }
  return v3;
}

