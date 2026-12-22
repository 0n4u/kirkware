// RVA 0x50a950  size 348 B  kind function
// class -
// symbol sub_1E5DD10A950  category unclassified
// body is Hex-Rays output, unmodified: 0050a950.c
// RVA 0x50A950  EA 0x1E5DD10A950  size 348
// name sub_1E5DD10A950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10A950(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v6; // rsi
  void *v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rdx
  void *v10; // rcx
  _WORD *v11; // r14
  void *v13; // rax
  void *v14; // rdi

  v6 = (a3 >> 3) + ((a3 & 7) != 0);
  if ( v6 )
  {
    v9 = *((unsigned __int16 *)a1 + 5);
    v8 = (__int64)a1 + 10;
    v10 = (void *)*a1;
    if ( v9 == v6 )
    {
      memset(v10, 0, 8 * v6);
      *((_WORD *)a1 + 4) = 1;
    }
    else
    {
      v11 = (_WORD *)v8;
      if ( v10 )
      {
        sub_1E5DD1016D0(v10, 8 * v9);
        v11 = (_WORD *)a1 + 5;
      }
      *((_WORD *)a1 + 4) = 1;
      *(_WORD *)v8 = 0;
      *a1 = 0;
      if ( v6 > 0x2710 )
        return 4294967280LL;
      v13 = (void *)sub_1E5DD0C5850(v6);
      v14 = v13;
      if ( !v13 )
        return 4294967280LL;
      if ( *a1 )
      {
        memmove(v13, (const void *)*a1, 8LL * (unsigned __int16)*v11);
        sub_1E5DD1016D0((LPVOID)*a1, 8LL * (unsigned __int16)*v11);
      }
      *a1 = v14;
      v8 = (__int64)a1 + 10;
      *v11 = v6;
    }
  }
  else if ( a1 )
  {
    v7 = (void *)*a1;
    v8 = (__int64)a1 + 10;
    if ( v7 )
      sub_1E5DD1016D0(v7, 8LL * *(unsigned __int16 *)v8);
    *((_WORD *)a1 + 4) = 1;
    *(_WORD *)v8 = 0;
    *a1 = 0;
  }
  else
  {
    v8 = 10;
  }
  return sub_1E5DD12A230(*a1, *(unsigned __int16 *)v8, a2, a3);
}

