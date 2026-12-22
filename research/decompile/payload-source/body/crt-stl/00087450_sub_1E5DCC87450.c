// RVA 0x87450  size 329 B  kind function
// class -
// symbol sub_1E5DCC87450  category crt-stl
// body is Hex-Rays output, unmodified: 00087450.c
// RVA 0x87450  EA 0x1E5DCC87450  size 329
// name sub_1E5DCC87450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const void **__fastcall sub_1E5DCC87450(const void **a1, unsigned __int64 a2, __int64 a3, const void *a4, __int64 a5)
{
  const void *v5; // r15
  __int64 v6; // rbx
  char *v9; // rbp
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  char *v14; // rax
  char *v15; // rsi
  size_t v16; // r8
  char *v17; // rbp
  char *v18; // r15
  size_t v19; // r12
  const void *v20; // rbx

  v5 = a1[2];
  v6 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a2 )
    std::_Xlength_error();
  v9 = (char *)v5 + a2;
  v10 = (unsigned __int64)a1[3];
  v11 = ((unsigned __int64)v5 + a2) | 7;
  if ( v11 > 0x7FFFFFFFFFFFFFFELL || (v12 = v10 >> 1, v10 > 0x7FFFFFFFFFFFFFFELL - (v10 >> 1)) )
  {
    v13 = 0x7FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v6 = v11;
    if ( v11 < v10 + v12 )
      v6 = v10 + v12;
    v13 = v6 + 1;
    if ( (unsigned __int64)(v6 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05B10(v13, v11);
  }
  v14 = (char *)operator_new(2 * v13);
  a1[2] = v9;
  v15 = v14;
  a1[3] = (const void *)v6;
  v16 = 2LL * (_QWORD)v5;
  v17 = &v14[2 * (_QWORD)v5];
  v18 = &v14[2 * ((_QWORD)v5 + a5)];
  v19 = 2 * a5;
  if ( v10 <= 7 )
  {
    memmove(v14, a1, v16);
    memmove(v17, a4, v19);
    *(_WORD *)v18 = 0;
  }
  else
  {
    v20 = *a1;
    memmove(v14, *a1, v16);
    memmove(v17, a4, v19);
    *(_WORD *)v18 = 0;
    sub_1E5DCC88D00(a1, v20, v10);
  }
  *a1 = v15;
  return a1;
}

