// RVA 0x109940  size 553 B  kind function
// class -
// symbol sub_1E5DCD09940  category unclassified
// body is Hex-Rays output, unmodified: 00109940.c
// RVA 0x109940  EA 0x1E5DCD09940  size 553
// name sub_1E5DCD09940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD09940(unsigned __int64 *a1, __int64 *a2, __int64 *a3)
{
  __int64 *v3; // rdi
  unsigned __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // r13
  unsigned __int64 v15; // r15
  _QWORD *v16; // rbp
  __int64 v17; // rdx
  __int64 *v18; // rsi
  __int64 *v19; // rbx
  _QWORD *i; // rdi
  _QWORD *j; // rsi
  __int64 *k; // rbx
  __int64 v23; // rbx
  unsigned __int64 m; // rdi
  __int64 *v25; // rcx
  _QWORD *v27; // [rsp+60h] [rbp+8h]

  v3 = a2;
  v6 = (__int64)((unsigned __int128)((__int64)((__int64)a2 - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 4;
  v7 = 0x2AAAAAAAAAAAAAALL;
  v8 = (v6 >> 63) + v6;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[1] - *a1) >> 5);
  if ( v9 == 0x2AAAAAAAAAAAAAALL )
    sub_1E5DCC21F50();
  v10 = v9 + 1;
  v11 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[2] - *a1) >> 5);
  if ( v11 <= 0x2AAAAAAAAAAAAAALL - (v11 >> 1) )
  {
    v12 = (v11 >> 1) + v11;
    v13 = v10;
    if ( v12 >= v10 )
      v13 = v12;
    if ( v13 > 0x2AAAAAAAAAAAAAALL )
      sub_1E5DCC05B10(v13, 0x2AAAAAAAAAAAAAALL);
    v7 = v13;
  }
  v14 = 96 * v7;
  v15 = operator_new(96 * v7);
  v27 = (_QWORD *)(v15 + 96 * v8);
  v16 = v27 + 12;
  sub_1E5DCCDFB60(v27, a3);
  v18 = (__int64 *)a1[1];
  v19 = (__int64 *)*a1;
  if ( v3 == v18 )
  {
    for ( i = (_QWORD *)v15; v19 != v18; v19 += 12 )
    {
      sub_1E5DCCDFB60(i, v19);
      i += 12;
    }
  }
  else
  {
    for ( j = (_QWORD *)v15; v19 != v3; v19 += 12 )
    {
      sub_1E5DCCDFB60(j, v19);
      j += 12;
    }
    for ( k = (__int64 *)a1[1]; v3 != k; v3 += 12 )
    {
      sub_1E5DCCDFB60(v16, v3);
      v16 += 12;
    }
  }
  v23 = *a1;
  if ( *a1 )
  {
    for ( m = a1[1]; v23 != m; v23 += 96 )
      sub_1E5DCCDFD10(v23, v17);
    v25 = (__int64 *)*a1;
    if ( (unsigned __int64)(32 * ((__int64)(a1[2] - *a1) >> 5)) >= 0x1000 )
    {
      if ( (unsigned __int64)v25 - *(v25 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v25 = (__int64 *)*(v25 - 1);
    }
    operator_delete(v25);
  }
  *a1 = v15;
  a1[1] = v15 + 96 * v10;
  a1[2] = v15 + v14;
  return v27;
}

