// RVA 0x565b1c  size 308 B  kind function
// class -
// symbol sub_1E5DD165B1C  category unclassified
// body is Hex-Rays output, unmodified: 00565b1c.c
// RVA 0x565B1C  EA 0x1E5DD165B1C  size 308
// name sub_1E5DD165B1C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *__fastcall sub_1E5DD165B1C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  unsigned int v8; // edi
  int *v9; // r14
  int v10; // r9d
  int *v11; // r8
  __int64 v12; // rcx
  int v13; // r15d
  __int64 v14; // r13
  int *i; // rbp
  int *v16; // r12
  __int64 v17; // rsi
  int *j; // rbp
  __int64 v20; // rax
  int *v21; // rdx
  __int64 v22; // rax

  v4 = *(int *)(a1 + 16);
  v8 = *(_DWORD *)(v4 + a4 + 8);
  v9 = (int *)(a4 + *(int *)(v4 + a4 + 12));
  v10 = 0;
  if ( v8 )
  {
    v11 = v9;
    while ( 1 )
    {
      v12 = (unsigned int)++v10;
      if ( a4 + *(int *)(a4 + *v11) == a3 )
        break;
      ++v11;
      if ( (unsigned int)v12 >= v8 )
      {
        v13 = 0;
        v14 = a3 + 16;
        for ( i = v9; ; ++i )
        {
          v16 = (int *)(a4 + *i);
          v17 = (unsigned int)++v13;
          if ( !(unsigned int)sub_1E5DD16BEE0(a4 + *v16 + 16LL, v14) )
            break;
          if ( (unsigned int)v17 >= v8 )
            return nullptr;
        }
        if ( (unsigned int)v17 < v8 )
        {
          for ( j = &v9[v17]; ; ++j )
          {
            v20 = *j;
            if ( (*(_BYTE *)(v20 + a4 + 20) & 4) != 0 )
              break;
            if ( !(unsigned int)sub_1E5DD16BEE0(a4 + *(int *)(v20 + a4) + 16LL, a2 + 16) )
              return v16;
            LODWORD(v17) = v17 + 1;
            if ( (unsigned int)v17 >= v8 )
              return nullptr;
          }
        }
        return nullptr;
      }
    }
    if ( (unsigned int)v12 < v8 )
    {
      v21 = &v9[v12];
      do
      {
        v22 = *v21;
        if ( (*(_BYTE *)(v22 + a4 + 20) & 4) != 0 )
          break;
        if ( a4 + *(int *)(v22 + a4) == a2 )
          return (int *)(a4 + *v11);
        LODWORD(v12) = v12 + 1;
        ++v21;
      }
      while ( (unsigned int)v12 < v8 );
    }
  }
  return nullptr;
}

