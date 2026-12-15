// RVA 0x1af010  size 500 B  kind function
// class -
// symbol sub_1E5DCDAF010  category unknown
// body is Hex-Rays output, unmodified: 001af010.c
// RVA 0x1AF010  EA 0x1E5DCDAF010  size 500
// name sub_1E5DCDAF010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDAF010(unsigned __int64 *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v4; // rsi
  char *v6; // rdi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r15
  char *k; // rbx
  unsigned __int64 v11; // rax
  __int64 v12; // rbx
  unsigned __int64 v13; // r15
  unsigned __int64 j; // rbp
  char *v15; // r15
  char *v16; // rdi
  __int64 i; // rbx

  v4 = a2;
  v6 = (char *)*a1;
  v7 = 0x4EC4EC4EC4EC4EC5LL * ((__int64)(a1[2] - *a1) >> 5);
  if ( a3 <= v7 )
  {
    v12 = a1[1];
    v13 = 0x4EC4EC4EC4EC4EC5LL * ((v12 - (__int64)v6) >> 5);
    if ( a3 <= v13 )
    {
      v15 = &v6[416 * a3];
      sub_1E5DCDB0360(a2, a3, v6);
      v16 = (char *)a1[1];
      for ( i = (__int64)v15; (char *)i != v16; i += 416 )
        sub_1E5DCCC1570(i);
      a1[1] = (unsigned __int64)v15;
    }
    else
    {
      for ( ; v6 != (char *)v12; v12 = a1[1] )
      {
        sub_1E5DCDAFD40(v6, v4);
        v6 += 416;
        v4 += 416;
      }
      for ( j = a3 - v13; j; --j )
      {
        sub_1E5DCCD59F0(v12, v4);
        v12 += 416;
        v4 += 416;
      }
      a1[1] = v12;
    }
  }
  else
  {
    if ( a3 > 0x9D89D89D89D89DLL )
      sub_1E5DCC21F50();
    v8 = v7 >> 1;
    if ( v7 <= 0x9D89D89D89D89DLL - (v7 >> 1) )
    {
      v9 = v7 + v8;
      if ( v7 + v8 < a3 )
        v9 = a3;
    }
    else
    {
      v9 = 0x9D89D89D89D89DLL;
    }
    if ( v6 )
    {
      for ( k = (char *)a1[1]; v6 != k; v6 += 416 )
        sub_1E5DCCC1570((__int64)v6);
      sub_1E5DCCD45D0(v7, (void *)*a1, 0x4EC4EC4EC4EC4EC5LL * ((__int64)(a1[2] - *a1) >> 5));
      *a1 = 0;
      a1[1] = 0;
      a1[2] = 0;
    }
    if ( v9 > 0x9D89D89D89D89DLL )
      sub_1E5DCC05B10(v7, v8);
    v11 = operator_new(416 * v9);
    *a1 = v11;
    a1[1] = v11;
    a1[2] = 416 * v9 + v11;
    a1[1] = sub_1E5DCDB02F0(v4, a3, v11, a1);
  }
}

