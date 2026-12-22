// RVA 0x85370  size 339 B  kind function
// class -
// symbol sub_1E5DCC85370  category crt-stl
// body is Hex-Rays output, unmodified: 00085370.c
// RVA 0x85370  EA 0x1E5DCC85370  size 339
// name sub_1E5DCC85370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC85370(const void **a1, __int16 a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v4; // r14
  const void **v5; // rdi
  __int64 result; // rax
  __int64 v7; // rbx
  const void *v8; // r12
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // rcx
  char *v12; // rax
  size_t v13; // rsi
  char *v14; // rbp
  const void *v15; // rbx

  v2 = (unsigned __int64)a1[2];
  v4 = (unsigned __int64)a1[3];
  v5 = a1;
  if ( v2 >= v4 )
  {
    v7 = 0x7FFFFFFFFFFFFFFELL;
    if ( v2 == 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error();
    v8 = (const void *)(v2 + 1);
    v9 = (v2 + 1) | 7;
    if ( v9 > 0x7FFFFFFFFFFFFFFELL || (v10 = v4 >> 1, v4 > 0x7FFFFFFFFFFFFFFELL - (v4 >> 1)) )
    {
      v11 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v7 = (v2 + 1) | 7;
      if ( v9 < v4 + v10 )
        v7 = v4 + v10;
      v11 = v7 + 1;
      if ( (unsigned __int64)(v7 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05B10(v11, v9);
    }
    v12 = (char *)operator_new(2 * v11);
    v13 = 2 * v2;
    v5[2] = v8;
    v5[3] = (const void *)v7;
    v14 = v12;
    if ( v4 <= 7 )
    {
      memmove(v12, v5, v13);
      result = 0;
      *(_WORD *)&v14[v13] = a2;
      *(_WORD *)&v14[v13 + 2] = 0;
    }
    else
    {
      v15 = *v5;
      memmove(v12, *v5, v13);
      *(_WORD *)&v14[v13] = a2;
      *(_WORD *)&v14[v13 + 2] = 0;
      result = sub_1E5DCC88D00(v5, v15, v4);
    }
    *v5 = v14;
  }
  else
  {
    a1[2] = (const void *)(v2 + 1);
    if ( v4 > 7 )
      v5 = (const void **)*a1;
    *((_WORD *)v5 + v2) = a2;
    *((_WORD *)v5 + v2 + 1) = 0;
    return 0;
  }
  return result;
}

