// RVA 0x36590  EA 0x1E5DCC36590  size 332
// name sub_1E5DCC36590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char **__fastcall sub_1E5DCC36590(char **a1, const void **a2)
{
  char *v3; // rdi
  char *v4; // r15
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rbp
  __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  size_t v9; // rbx
  char *v10; // rax
  char *v11; // rcx
  char *v12; // rdx
  char *v14; // rbx
  unsigned __int64 v15; // rbx

  if ( a1 != (char **)a2 )
  {
    v3 = *a1;
    v4 = (char *)*a2;
    v5 = (a1[2] - *a1) >> 3;
    v6 = ((_BYTE *)a2[1] - (_BYTE *)*a2) >> 3;
    if ( v6 <= v5 )
    {
      v14 = a1[1];
      v11 = *a1;
      v15 = (v14 - v3) >> 3;
      if ( v6 > v15 )
      {
        memcpy(v3, *a2, 8 * v15);
        v3 = a1[1];
        v12 = &v4[8 * v15];
        v11 = v3;
        v6 -= v15;
        goto LABEL_13;
      }
    }
    else
    {
      if ( v6 > 0x1FFFFFFFFFFFFFFFLL )
        unknown_libname_69();
      v7 = v5 >> 1;
      if ( v5 <= 0x1FFFFFFFFFFFFFFFLL - (v5 >> 1) )
      {
        v8 = v5 + v7;
        if ( v5 + v7 < v6 )
          v8 = ((_BYTE *)a2[1] - (_BYTE *)*a2) >> 3;
      }
      else
      {
        v8 = 0x1FFFFFFFFFFFFFFFLL;
      }
      if ( v3 )
      {
        sub_1E5DCC11350(v7, v3, v5);
        *a1 = nullptr;
        a1[1] = nullptr;
        a1[2] = nullptr;
      }
      if ( v8 > 0x1FFFFFFFFFFFFFFFLL )
        __scrt_throw_std_bad_alloc();
      v9 = 8 * v8;
      v10 = (char *)sub_1E5DCC108E0(v9);
      *a1 = v10;
      v3 = v10;
      a1[1] = v10;
      a1[2] = &v10[v9];
      v11 = v10;
    }
    v12 = v4;
LABEL_13:
    memcpy(v11, v12, 8 * v6);
    a1[1] = &v3[8 * v6];
  }
  return a1;
}

