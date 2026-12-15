// RVA 0x39800  size 397 B  kind function
// class -
// symbol sub_1E5DCC39800  category crt-stl
// body is Hex-Rays output, unmodified: 00039800.c
// RVA 0x39800  EA 0x1E5DCC39800  size 397
// name sub_1E5DCC39800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const void **__fastcall sub_1E5DCC39800(const void **a1, size_t a2, size_t a3, char a4)
{
  size_t v4; // rsi
  int v6; // r12d
  unsigned __int64 v9; // r15
  char *v10; // rax
  char *v11; // rbx
  __int64 v12; // rbx
  size_t v13; // r13
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  char *v16; // rax
  size_t v17; // rsi
  char *v18; // r12
  char *v19; // r13
  char *v20; // rbx

  v4 = (size_t)a1[2];
  v6 = a4;
  if ( v4 < a2 )
    sub_1E5DCC20E30();
  v9 = (unsigned __int64)a1[3];
  if ( a3 > v9 - v4 )
  {
    v12 = 0x7FFFFFFFFFFFFFFFLL;
    if ( 0x7FFFFFFFFFFFFFFFLL - v4 < a3 )
      std::_Xlength_error();
    v13 = v4 + a3;
    v14 = (v4 + a3) | 0xF;
    if ( v14 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v15 = v9 >> 1;
      if ( v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
      {
        v12 = (v4 + a3) | 0xF;
        if ( v14 < v9 + v15 )
          v12 = v9 + v15;
      }
    }
    v16 = (char *)operator_new(v12 + 1);
    v17 = v4 - a2;
    a1[2] = (const void *)v13;
    a1[3] = (const void *)v12;
    v18 = v16;
    v19 = &v16[a2];
    if ( v9 <= 0xF )
    {
      memmove(v16, a1, a2);
      memset(v19, a4, a3);
      memmove(&v19[a3], (char *)a1 + a2, v17 + 1);
    }
    else
    {
      v20 = (char *)*a1;
      memmove(v16, *a1, a2);
      memset(v19, a4, a3);
      memmove(&v19[a3], &v20[a2], v17 + 1);
      sub_1E5DCC11830((__int64)a1, v20, v9);
    }
    *a1 = v18;
  }
  else
  {
    a1[2] = (const void *)(v4 + a3);
    v10 = (char *)a1;
    if ( v9 > 0xF )
      v10 = (char *)*a1;
    v11 = &v10[a2];
    memmove(&v10[a2 + a3], &v10[a2], v4 - a2 + 1);
    memset(v11, v6, a3);
  }
  return a1;
}

