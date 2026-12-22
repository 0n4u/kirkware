// RVA 0x504f80  size 501 B  kind function
// class -
// symbol sub_1E5DD104F80  category unclassified
// body is Hex-Rays output, unmodified: 00504f80.c
// RVA 0x504F80  EA 0x1E5DD104F80  size 501
// name sub_1E5DD104F80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD104F80(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // rdx
  unsigned int v6; // ebx
  unsigned __int64 v7; // rdi
  _QWORD *i; // rcx
  void *v10; // rax
  void *v11; // r14
  _WORD *v12; // r15
  char *v13; // r14
  __int64 v14; // r12
  unsigned __int64 v15; // rbp
  unsigned __int64 *v16; // r14
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // r13
  void *v20; // rax
  void *v21; // rbx
  unsigned __int64 v22; // rcx
  _BOOL8 v23; // rax

  v4 = a1;
  if ( a1 != a3 )
  {
    v4 = a2;
    a2 = a3;
  }
  if ( a1 == v4 || (v6 = sub_1E5DD1054C0()) == 0 )
  {
    *((_WORD *)a1 + 4) = 1;
    v7 = *((unsigned __int16 *)a2 + 5);
    if ( !*((_WORD *)a2 + 5) )
      return 0;
    for ( i = (_QWORD *)(*a2 + 8 * (v7 - 1)); !*i; --i )
    {
      if ( !--v7 )
        return 0;
    }
    if ( v7 > 0x2710 )
      return 4294967280LL;
    if ( *((unsigned __int16 *)a1 + 5) >= v7 )
    {
      v12 = (_WORD *)a1 + 5;
    }
    else
    {
      v10 = (void *)sub_1E5DD0C5850(v7);
      v11 = v10;
      if ( !v10 )
        return 4294967280LL;
      v12 = (_WORD *)a1 + 5;
      if ( *a1 )
      {
        memmove(v10, (const void *)*a1, 8LL * *((unsigned __int16 *)a1 + 5));
        sub_1E5DD1016D0((LPVOID)*a1, 8LL * *((unsigned __int16 *)a1 + 5));
        v12 = (_WORD *)a1 + 5;
      }
      *((_WORD *)a1 + 5) = v7;
      *a1 = v11;
    }
    v13 = (char *)*a1;
    v6 = 0;
    v14 = 8 * v7;
    v15 = sub_1E5DD128EA0(*a1, *a1, *a2, v7);
    v16 = (unsigned __int64 *)&v13[8 * v7];
    if ( !v15 )
      return v6;
    v17 = v7 + 1;
    do
    {
      v18 = (unsigned __int16)*v12;
      v6 = 0;
      v19 = v15;
      if ( v17 - 1 >= v18 )
      {
        if ( v17 > 0x2710 )
          return (unsigned int)-16;
        if ( v18 < v17 )
        {
          v20 = (void *)sub_1E5DD0C5850(v17);
          v21 = v20;
          if ( !v20 )
            return (unsigned int)-16;
          if ( *a1 )
          {
            memmove(v20, (const void *)*a1, 8LL * (unsigned __int16)*v12);
            sub_1E5DD1016D0((LPVOID)*a1, 8LL * (unsigned __int16)*v12);
          }
          *v12 = v17;
          *a1 = v21;
        }
        v6 = 0;
        v16 = (unsigned __int64 *)(v14 + *a1);
      }
      *v16 += v15;
      v22 = *v16;
      v23 = *v16 < v15;
      ++v17;
      v14 += 8;
      ++v16;
      v15 = v23;
    }
    while ( v22 < v19 );
  }
  return v6;
}

