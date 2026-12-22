// RVA 0x14a5e0  size 337 B  kind function
// class -
// symbol sub_1E5DCD4A5E0  category crt-stl
// body is Hex-Rays output, unmodified: 0014a5e0.c
// RVA 0x14A5E0  EA 0x1E5DCD4A5E0  size 337
// name sub_1E5DCD4A5E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCD4A5E0(unsigned __int64 *a1, char *a2, unsigned __int64 a3)
{
  char *v3; // rdi
  char *v5; // rbp
  unsigned __int64 v7; // r8
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rax
  size_t v12; // rbx
  char *v13; // rcx
  char *v14; // rbx
  unsigned __int64 v15; // rbx

  v3 = (char *)*a1;
  v5 = a2;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[2] - *a1) >> 2);
  if ( a3 <= v7 )
  {
    v14 = (char *)a1[1];
    v13 = (char *)*a1;
    v15 = 0xAAAAAAAAAAAAAAABuLL * ((v14 - v3) >> 2);
    if ( a3 > v15 )
    {
      memmove(v13, a2, 12 * v15);
      v3 = (char *)a1[1];
      a2 = &v5[12 * v15];
      v13 = v3;
      a3 -= v15;
    }
    v12 = 12 * a3;
  }
  else
  {
    if ( a3 > 0x1555555555555555LL )
      sub_1E5DCC21F50();
    v8 = v7 >> 1;
    if ( v7 <= 0x1555555555555555LL - (v7 >> 1) )
    {
      v9 = v7 + v8;
      if ( v7 + v8 < a3 )
        v9 = a3;
    }
    else
    {
      v9 = 0x1555555555555555LL;
    }
    if ( v3 )
    {
      sub_1E5DCC3E210(v8, v3, v7);
      *a1 = 0;
      a1[1] = 0;
      a1[2] = 0;
    }
    if ( v9 > 0x1555555555555555LL )
      sub_1E5DCC05B10(v8, a2);
    v10 = 12 * v9;
    v11 = operator_new(v10);
    *a1 = v11;
    v3 = (char *)v11;
    a1[1] = v11;
    a2 = v5;
    a1[2] = v10 + v11;
    v12 = 12 * a3;
    v13 = (char *)v11;
  }
  memmove(v13, a2, v12);
  a1[1] = (unsigned __int64)&v3[v12];
  return &v3[v12];
}

