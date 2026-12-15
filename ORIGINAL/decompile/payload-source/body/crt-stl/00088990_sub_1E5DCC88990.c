// RVA 0x88990  size 319 B  kind function
// class -
// symbol sub_1E5DCC88990  category crt-stl
// body is Hex-Rays output, unmodified: 00088990.c
// RVA 0x88990  EA 0x1E5DCC88990  size 319
// name sub_1E5DCC88990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const void **__fastcall sub_1E5DCC88990(const void **a1, unsigned __int64 a2, __int64 a3, __int64 a4, __int16 a5)
{
  const void *v5; // r14
  __int64 v6; // rdi
  char *v9; // r12
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  char *v14; // rax
  size_t v15; // r8
  char *v16; // rsi
  char *v17; // rdi
  const void *v18; // r12
  __int64 j; // rcx
  __int64 i; // rcx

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
  a1[3] = (const void *)v6;
  v15 = 2LL * (_QWORD)v5;
  a1[2] = v9;
  v16 = v14;
  v17 = &v14[2 * (_QWORD)v5];
  if ( v10 <= 7 )
  {
    memmove(v14, a1, v15);
    if ( a4 )
    {
      for ( i = a4; i; --i )
      {
        *(_WORD *)v17 = a5;
        v17 += 2;
      }
    }
    *(_WORD *)&v16[2 * ((_QWORD)v5 + a4)] = 0;
  }
  else
  {
    v18 = *a1;
    memmove(v14, *a1, v15);
    if ( a4 )
    {
      for ( j = a4; j; --j )
      {
        *(_WORD *)v17 = a5;
        v17 += 2;
      }
    }
    *(_WORD *)&v16[2 * ((_QWORD)v5 + a4)] = 0;
    sub_1E5DCC88D00(a1, v18, v10);
  }
  *a1 = v16;
  return a1;
}

