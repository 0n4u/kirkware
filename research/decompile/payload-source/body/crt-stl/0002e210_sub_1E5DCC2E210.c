// RVA 0x2e210  size 283 B  kind function
// class -
// symbol sub_1E5DCC2E210  category crt-stl
// body is Hex-Rays output, unmodified: 0002e210.c
// RVA 0x2E210  EA 0x1E5DCC2E210  size 283
// name sub_1E5DCC2E210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2E210(const void **a1, _DWORD *a2)
{
  char *v4; // rcx
  char *v5; // rdi
  __int64 result; // rax
  __int64 v7; // rsi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbp
  char *v11; // r14
  char *v12; // rcx
  char *v13; // r8
  _BYTE *v14; // rdx
  size_t v15; // r8

  v4 = (char *)a1[2];
  v5 = (char *)a1[1];
  if ( v5 == v4 )
  {
    v7 = (v5 - (_BYTE *)*a1) >> 2;
    if ( v7 == 0x3FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v8 = (v4 - (_BYTE *)*a1) >> 2;
    v9 = v8 >> 1;
    if ( v8 <= 0x3FFFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v10 = v7 + 1;
      if ( v9 + v8 >= v7 + 1 )
        v10 = v9 + v8;
      if ( v10 > 0x3FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05B10(v8, v9);
    }
    else
    {
      v10 = 0x3FFFFFFFFFFFFFFFLL;
    }
    v11 = (char *)operator_new(4 * v10);
    *(_DWORD *)&v11[4 * v7] = *a2;
    v12 = v11;
    v13 = (char *)a1[1];
    v14 = *a1;
    if ( v5 == v13 )
    {
      v15 = v13 - v14;
    }
    else
    {
      memmove(v11, v14, v5 - v14);
      v15 = (_BYTE *)a1[1] - v5;
      v12 = &v11[4 * v7 + 4];
      v14 = v5;
    }
    memmove(v12, v14, v15);
    return sub_1E5DCC2E860(a1, v11, v7 + 1, v10);
  }
  else
  {
    result = (unsigned int)*a2;
    *(_DWORD *)v5 = result;
    a1[1] = (char *)a1[1] + 4;
  }
  return result;
}

