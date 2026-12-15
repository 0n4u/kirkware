// RVA 0x8d0c0  size 282 B  kind function
// class -
// symbol sub_1E5DCC8D0C0  category crt-stl
// body is Hex-Rays output, unmodified: 0008d0c0.c
// RVA 0x8D0C0  EA 0x1E5DCC8D0C0  size 282
// name sub_1E5DCC8D0C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC8D0C0(unsigned __int64 *a1, char *a2, unsigned __int64 a3)
{
  char *v3; // rbx
  char *v5; // r15
  unsigned __int64 v7; // r8
  __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rax
  char *v12; // rcx
  char *v13; // rbp
  unsigned __int64 v14; // rbp
  size_t v15; // rsi

  v3 = (char *)*a1;
  v5 = a2;
  v7 = (__int64)(a1[2] - *a1) >> 4;
  if ( a3 <= v7 )
  {
    v13 = (char *)a1[1];
    v12 = (char *)*a1;
    v14 = (v13 - v3) >> 4;
    if ( a3 > v14 )
    {
      memmove(v12, a2, 16 * v14);
      v3 = (char *)a1[1];
      a2 = &v5[16 * v14];
      v12 = v3;
      a3 -= v14;
    }
  }
  else
  {
    if ( a3 > 0xFFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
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
      *a1 = 0;
      a1[1] = 0;
      a1[2] = 0;
    }
    if ( v9 > 0xFFFFFFFFFFFFFFFLL )
      sub_1E5DCC05B10(v8, a2);
    v10 = 16 * v9;
    v11 = operator_new(v10);
    *a1 = v11;
    v3 = (char *)v11;
    a1[1] = v11;
    a2 = v5;
    a1[2] = v10 + v11;
    v12 = (char *)v11;
  }
  v15 = 16 * a3;
  memmove(v12, a2, v15);
  a1[1] = (unsigned __int64)&v3[v15];
  return &v3[v15];
}

