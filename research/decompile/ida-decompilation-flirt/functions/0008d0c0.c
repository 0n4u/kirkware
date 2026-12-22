// RVA 0x8D0C0  EA 0x1E5DCC8D0C0  size 282
// name sub_1E5DCC8D0C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC8D0C0(char **a1, char *a2, unsigned __int64 a3)
{
  char *v3; // rbx
  char *v5; // r15
  unsigned __int64 v7; // r8
  __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  size_t v10; // rdi
  char *v11; // rax
  char *v12; // rcx
  char *v13; // rbp
  unsigned __int64 v14; // rbp
  size_t v15; // rsi

  v3 = *a1;
  v5 = a2;
  v7 = (a1[2] - *a1) >> 4;
  if ( a3 <= v7 )
  {
    v13 = a1[1];
    v12 = *a1;
    v14 = (v13 - v3) >> 4;
    if ( a3 > v14 )
    {
      memcpy(v12, a2, 16 * v14);
      v3 = a1[1];
      a2 = &v5[16 * v14];
      v12 = v3;
      a3 -= v14;
    }
  }
  else
  {
    if ( a3 > 0xFFFFFFFFFFFFFFFLL )
      unknown_libname_69();
    v8 = v7 >> 1;
    if ( v7 <= 0xFFFFFFFFFFFFFFFLL - (v7 >> 1) )
    {
      v9 = v7 + v8;
      if ( v7 + v8 < a3 )
        v9 = a3;
    }
    else
    {
      v9 = 0xFFFFFFFFFFFFFFFLL;
    }
    if ( v3 )
    {
      sub_1E5DCC8C970(v8, v3, v7);
      *a1 = nullptr;
      a1[1] = nullptr;
      a1[2] = nullptr;
    }
    if ( v9 > 0xFFFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_alloc();
    v10 = 16 * v9;
    v11 = (char *)sub_1E5DCC108E0(v10);
    *a1 = v11;
    v3 = v11;
    a1[1] = v11;
    a2 = v5;
    a1[2] = &v11[v10];
    v12 = v11;
  }
  v15 = 16 * a3;
  memcpy(v12, a2, v15);
  a1[1] = &v3[v15];
  return &v3[v15];
}

