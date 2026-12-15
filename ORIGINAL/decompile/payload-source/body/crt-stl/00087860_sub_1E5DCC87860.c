// RVA 0x87860  size 446 B  kind function
// class -
// symbol sub_1E5DCC87860  category crt-stl
// body is Hex-Rays output, unmodified: 00087860.c
// RVA 0x87860  EA 0x1E5DCC87860  size 446
// name sub_1E5DCC87860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const void **__fastcall sub_1E5DCC87860(const void **a1, __int64 a2, char *a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  const void *v6; // rbp
  char *v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rbx
  char *v12; // r13
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  __int64 v15; // rcx
  char *v16; // rax
  size_t v17; // r8
  char *v18; // r14
  size_t v19; // rbp
  char *v20; // r15
  const void *v21; // rbx

  v4 = (unsigned __int64)a1[3];
  v6 = a1[2];
  if ( a4 > v4 - (unsigned __int64)v6 )
  {
    v11 = 0x7FFFFFFFFFFFFFFELL;
    if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v6 < a4 )
      std::_Xlength_error();
    v12 = (char *)v6 + a4;
    v13 = ((unsigned __int64)v6 + a4) | 7;
    if ( v13 > 0x7FFFFFFFFFFFFFFELL || (v14 = v4 >> 1, v4 > 0x7FFFFFFFFFFFFFFELL - (v4 >> 1)) )
    {
      v15 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v11 = ((unsigned __int64)v6 + a4) | 7;
      if ( v13 < v4 + v14 )
        v11 = v4 + v14;
      v15 = v11 + 1;
      if ( (unsigned __int64)(v11 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05B10(v15, v13);
    }
    v16 = (char *)operator_new(2 * v15);
    a1[2] = v12;
    v17 = 2 * a4;
    a1[3] = (const void *)v11;
    v18 = v16;
    v19 = 2LL * (_QWORD)v6 + 2;
    v20 = &v16[2 * a4];
    if ( v4 <= 7 )
    {
      memmove(v16, a3, v17);
      memmove(v20, a1, v19);
    }
    else
    {
      v21 = *a1;
      memmove(v16, a3, v17);
      memmove(v20, v21, v19);
      sub_1E5DCC88D00(a1, v21, v4);
    }
    *a1 = v18;
  }
  else
  {
    v9 = (char *)a1;
    a1[2] = (char *)v6 + a4;
    if ( v4 > 7 )
      v9 = (char *)*a1;
    if ( &a3[2 * a4] <= v9 || a3 > &v9[2 * (_QWORD)v6] )
    {
      v10 = a4;
    }
    else if ( v9 > a3 )
    {
      v10 = (v9 - a3) >> 1;
    }
    else
    {
      v10 = 0;
    }
    memmove(&v9[2 * a4], v9, 2LL * (_QWORD)v6 + 2);
    memmove(v9, a3, 2 * v10);
    memmove(&v9[2 * v10], &a3[2 * v10 + 2 * a4], 2 * (a4 - v10));
  }
  return a1;
}

