// RVA 0x1492d0  size 299 B  kind function
// class -
// symbol sub_1E5DCD492D0  category unclassified
// body is Hex-Rays output, unmodified: 001492d0.c
// RVA 0x1492D0  EA 0x1E5DCD492D0  size 299
// name sub_1E5DCD492D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCD492D0(const void **a1, _QWORD *a2)
{
  char *v4; // rcx
  char *v5; // rdi
  char *v6; // rsi
  __int64 v7; // rsi
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbp
  _QWORD *v12; // r14
  void *v13; // rcx
  char *v14; // r8
  _BYTE *v15; // rdx
  size_t v16; // r8

  v4 = (char *)a1[2];
  v5 = (char *)a1[1];
  if ( v5 == v4 )
  {
    v7 = (v5 - (_BYTE *)*a1) >> 3;
    if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v8 = v7 + 1;
    v9 = (v4 - (_BYTE *)*a1) >> 3;
    v10 = v9 >> 1;
    if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
    {
      v11 = v7 + 1;
      if ( v10 + v9 >= v8 )
        v11 = v10 + v9;
      if ( v11 > 0x1FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05B10(v9, v10);
    }
    else
    {
      v11 = 0x1FFFFFFFFFFFFFFFLL;
    }
    v12 = (_QWORD *)operator_new(8 * v11);
    v12[v7] = *a2;
    v13 = v12;
    v14 = (char *)a1[1];
    v15 = *a1;
    v6 = (char *)&v12[v7];
    if ( v5 == v14 )
    {
      v16 = v14 - v15;
    }
    else
    {
      memmove(v12, v15, v5 - v15);
      v13 = v6 + 8;
      v16 = (_BYTE *)a1[1] - v5;
      v15 = v5;
    }
    memmove(v13, v15, v16);
    sub_1E5DCC50890((__int64)a1, (__int64)v12, v8, v11);
  }
  else
  {
    *(_QWORD *)v5 = *a2;
    v6 = (char *)a1[1];
    a1[1] = v6 + 8;
  }
  return v6;
}

