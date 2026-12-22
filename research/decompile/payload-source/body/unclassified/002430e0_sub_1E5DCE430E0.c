// RVA 0x2430e0  size 399 B  kind function
// class -
// symbol sub_1E5DCE430E0  category unclassified
// body is Hex-Rays output, unmodified: 002430e0.c
// RVA 0x2430E0  EA 0x1E5DCE430E0  size 399
// name sub_1E5DCE430E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE430E0(char *a1, char *a2, char *a3, __int64 a4, __int64 a5, void *a6, __int64 a7)
{
  char *v7; // r14
  __int128 *v9; // rbp
  size_t v11; // r14
  size_t v12; // rdi
  char *v13; // rax
  __int128 v14; // xmm1
  __int128 *v15; // rcx
  __int128 *v16; // rax
  __int128 v17; // xmm1
  __int128 *v18; // rcx
  __int128 *v19; // rax
  __int128 v20; // xmm1

  v7 = a3;
  v9 = (__int128 *)a1;
  if ( !a4 )
    return a3;
  if ( !a5 )
    return a1;
  if ( a4 > a5 || a4 > a7 )
  {
    if ( a5 > a7 )
    {
      if ( a1 != a2 )
      {
        if ( a2 == a3 )
        {
          return a1;
        }
        else
        {
          v13 = a2;
          do
          {
            v13 -= 16;
            if ( a1 == v13 )
              break;
            v14 = *(_OWORD *)a1;
            *(_OWORD *)a1 = *(_OWORD *)v13;
            a1 += 16;
            *(_OWORD *)v13 = v14;
          }
          while ( a1 != v13 );
          v15 = (__int128 *)a2;
          v16 = (__int128 *)a3;
          do
          {
            if ( v15 == --v16 )
              break;
            v17 = *v15;
            *v15++ = *v16;
            *v16 = v17;
          }
          while ( v15 != v16 );
          v18 = v9;
          v19 = (__int128 *)a3;
          if ( v9 != (__int128 *)a3 )
          {
            do
            {
              if ( v18 == --v19 )
                break;
              v20 = *v18;
              *v18++ = *v19;
              *v19 = v20;
            }
            while ( v18 != v19 );
          }
          return (char *)v9 + ((a3 - a2) & 0xFFFFFFFFFFFFFFF0uLL);
        }
      }
      return v7;
    }
    else
    {
      v12 = a3 - a2;
      memmove(a6, a2, a3 - a2);
      memmove(&v7[-(a2 - (char *)v9)], v9, a2 - (char *)v9);
      memmove(v9, a6, v12);
      return (char *)v9 + v12;
    }
  }
  else
  {
    memmove(a6, a1, a2 - a1);
    v11 = v7 - a2;
    memmove(v9, a2, v11);
    memmove((char *)v9 + v11, a6, a2 - (char *)v9);
    return (char *)v9 + v11;
  }
}

