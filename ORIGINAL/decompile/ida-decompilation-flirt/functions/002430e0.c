// RVA 0x2430E0  EA 0x1E5DCE430E0  size 399
// name sub_1E5DCE430E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE430E0(char *a1, char *Src, char *a3, __int64 a4, __int64 a5, void *Srca, __int64 a7)
{
  char *v7; // r14
  __int128 *v9; // rbp
  size_t v11; // r14
  size_t v12; // rdi
  char *v13; // rax
  __int128 v14; // xmm1
  char *v15; // rcx
  char *v16; // rax
  __int128 v17; // xmm1
  __int128 *v18; // rcx
  char *i; // rax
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
      if ( a1 != Src )
      {
        if ( Src == a3 )
        {
          return a1;
        }
        else
        {
          v13 = Src;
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
          v15 = Src;
          v16 = a3;
          do
          {
            v16 -= 16;
            if ( v15 == v16 )
              break;
            v17 = *(_OWORD *)v15;
            *(_OWORD *)v15 = *(_OWORD *)v16;
            v15 += 16;
            *(_OWORD *)v16 = v17;
          }
          while ( v15 != v16 );
          v18 = v9;
          for ( i = a3; v18 != (__int128 *)i; *(_OWORD *)i = v20 )
          {
            i -= 16;
            if ( v18 == (__int128 *)i )
              break;
            v20 = *v18;
            *v18++ = *(_OWORD *)i;
          }
          return (char *)v9 + ((a3 - Src) & 0xFFFFFFFFFFFFFFF0uLL);
        }
      }
      return v7;
    }
    else
    {
      v12 = a3 - Src;
      memcpy(Srca, Src, a3 - Src);
      memcpy(&v7[-(Src - (char *)v9)], v9, Src - (char *)v9);
      memcpy(v9, Srca, v12);
      return (char *)v9 + v12;
    }
  }
  else
  {
    memcpy(Srca, a1, Src - a1);
    v11 = v7 - Src;
    memcpy(v9, Src, v11);
    memcpy((char *)v9 + v11, Srca, Src - (char *)v9);
    return (char *)v9 + v11;
  }
}

