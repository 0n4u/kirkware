// RVA 0x12d080  size 330 B  kind function
// class -
// symbol sub_1E5DCD2D080  category crt-stl
// body is Hex-Rays output, unmodified: 0012d080.c
// RVA 0x12D080  EA 0x1E5DCD2D080  size 330
// name sub_1E5DCD2D080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const void **__fastcall sub_1E5DCD2D080(
        const void **a1,
        unsigned __int64 a2,
        __int64 a3,
        size_t a4,
        __int64 a5,
        const void *a6,
        size_t a7)
{
  char *v7; // rsi
  __int64 v8; // rbx
  char *v11; // r12
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rcx
  char *v15; // rax
  char *v16; // rbp
  char *v17; // rsi
  char *v18; // r12
  char *v19; // r13
  char *v20; // rbx

  v7 = (char *)a1[2];
  v8 = 0x7FFFFFFFFFFFFFFFLL;
  if ( 0x7FFFFFFFFFFFFFFFLL - (__int64)v7 < a2 )
    std::_Xlength_error();
  v11 = &v7[a2];
  v12 = (unsigned __int64)&v7[a2] | 0xF;
  v13 = (unsigned __int64)a1[3];
  if ( v12 <= 0x7FFFFFFFFFFFFFFFLL )
  {
    v14 = v13 >> 1;
    if ( v13 <= 0x7FFFFFFFFFFFFFFFLL - (v13 >> 1) )
    {
      v8 = v12;
      if ( v12 < v13 + v14 )
        v8 = v13 + v14;
    }
  }
  v15 = (char *)operator_new(v8 + 1);
  a1[3] = (const void *)v8;
  v16 = v15;
  v17 = &v7[-a4 - a5];
  a1[2] = v11;
  v18 = &v15[a4];
  v19 = &v15[a4 + a7];
  if ( v13 <= 0xF )
  {
    memmove(v15, a1, a4);
    memmove(v18, a6, a7);
    memmove(v19, (char *)a1 + a4 + a5, (size_t)(v17 + 1));
  }
  else
  {
    v20 = (char *)*a1;
    memmove(v15, *a1, a4);
    memmove(v18, a6, a7);
    memmove(v19, &v20[a4 + a5], (size_t)(v17 + 1));
    sub_1E5DCC11830((__int64)a1, v20, v13);
  }
  *a1 = v16;
  return a1;
}

