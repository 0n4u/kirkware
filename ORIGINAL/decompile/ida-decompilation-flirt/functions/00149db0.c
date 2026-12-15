// RVA 0x149DB0  EA 0x1E5DCD49DB0  size 309
// name sub_1E5DCD49DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char **__fastcall sub_1E5DCD49DB0(char **a1, const void **a2)
{
  char *v2; // r15
  char *v4; // rdi
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // r8
  __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  size_t v9; // rbx
  char *v10; // rax
  char *v11; // rcx
  char *v12; // rdx
  char *v14; // rbx
  unsigned __int64 v15; // rbx

  v2 = (char *)*a2;
  v4 = *a1;
  v5 = ((_BYTE *)a2[1] - (_BYTE *)*a2) >> 2;
  v6 = (a1[2] - *a1) >> 2;
  if ( v5 <= v6 )
  {
    v14 = a1[1];
    v11 = *a1;
    v15 = (v14 - v4) >> 2;
    if ( v5 > v15 )
    {
      memcpy(v11, *a2, 4 * v15);
      v4 = a1[1];
      v12 = &v2[4 * v15];
      v11 = v4;
      v5 -= v15;
      goto LABEL_12;
    }
  }
  else
  {
    if ( v5 > 0x3FFFFFFFFFFFFFFFLL )
      unknown_libname_69();
    v7 = v6 >> 1;
    if ( v6 <= 0x3FFFFFFFFFFFFFFFLL - (v6 >> 1) )
    {
      v8 = v6 + v7;
      if ( v6 + v7 < v5 )
        v8 = ((_BYTE *)a2[1] - (_BYTE *)*a2) >> 2;
    }
    else
    {
      v8 = 0x3FFFFFFFFFFFFFFFLL;
    }
    if ( v4 )
    {
      sub_1E5DCC2E7E0(v7, v4, v6);
      *a1 = nullptr;
      a1[1] = nullptr;
      a1[2] = nullptr;
    }
    if ( v8 > 0x3FFFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_alloc();
    v9 = 4 * v8;
    v10 = (char *)sub_1E5DCC108E0(v9);
    *a1 = v10;
    v4 = v10;
    a1[1] = v10;
    a1[2] = &v10[v9];
    v11 = v10;
  }
  v12 = v2;
LABEL_12:
  memcpy(v11, v12, 4 * v5);
  a1[1] = &v4[4 * v5];
  return a1;
}

