// RVA 0x8d9b0  size 335 B  kind function
// class -
// symbol sub_1E5DCC8D9B0  category crt-stl
// body is Hex-Rays output, unmodified: 0008d9b0.c
// RVA 0x8D9B0  EA 0x1E5DCC8D9B0  size 335
// name sub_1E5DCC8D9B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCC8D9B0(unsigned __int64 *a1, const void **a2)
{
  char *v3; // rdi
  char *v4; // r15
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  void *v11; // rcx
  char *v12; // rdx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rbx

  if ( a1 != (unsigned __int64 *)a2 )
  {
    v3 = (char *)*a1;
    v4 = (char *)*a2;
    v5 = (__int64)(a1[2] - *a1) >> 2;
    v6 = ((_BYTE *)a2[1] - (_BYTE *)*a2) >> 2;
    if ( v6 <= v5 )
    {
      v14 = a1[1];
      v11 = (void *)*a1;
      v15 = (__int64)(v14 - (_QWORD)v3) >> 2;
      if ( v6 > v15 )
      {
        memmove(v3, *a2, 4 * v15);
        v3 = (char *)a1[1];
        v12 = &v4[4 * v15];
        v11 = v3;
        v6 -= v15;
        goto LABEL_13;
      }
    }
    else
    {
      if ( v6 > 0x3FFFFFFFFFFFFFFFLL )
        sub_1E5DCC21F50();
      v7 = v5 >> 1;
      if ( v5 <= 0x3FFFFFFFFFFFFFFFLL - (v5 >> 1) )
      {
        v8 = v5 + v7;
        if ( v5 + v7 < v6 )
          v8 = ((_BYTE *)a2[1] - (_BYTE *)*a2) >> 2;
      }
      else
      {
        v8 = 0x3FFFFFFFFFFFFFFFLL;
      }
      if ( v3 )
      {
        sub_1E5DCC2E7E0((__int64)a1, v3, v5);
        *a1 = 0;
        a1[1] = 0;
        a1[2] = 0;
      }
      if ( v8 > 0x3FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05B10(v7, a2);
      v9 = 4 * v8;
      v10 = operator_new(v9);
      *a1 = v10;
      v3 = (char *)v10;
      a1[1] = v10;
      a1[2] = v9 + v10;
      v11 = (void *)v10;
    }
    v12 = v4;
LABEL_13:
    memmove(v11, v12, 4 * v6);
    a1[1] = (unsigned __int64)&v3[4 * v6];
  }
  return a1;
}

