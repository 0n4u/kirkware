// RVA 0x3a230  size 441 B  kind function
// class -
// symbol sub_1E5DCC3A230  category crt-stl
// body is Hex-Rays output, unmodified: 0003a230.c
// RVA 0x3A230  EA 0x1E5DCC3A230  size 441
// name sub_1E5DCC3A230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC3A230(_QWORD *a1, _BYTE *a2, __int64 a3)
{
  unsigned __int64 v5; // rsi
  __int64 v7; // r14
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // r15
  char *v13; // rax
  char *v14; // rdi
  char *v15; // r14
  void *v16; // rcx
  _BYTE *v17; // r8
  _QWORD *v18; // rdx
  size_t v19; // r8
  unsigned __int64 v20; // rax
  _QWORD *v21; // rcx

  v5 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[1] - *a1) >> 3);
  v7 = (__int64)&a2[-*a1] / 24;
  if ( v5 == 0xAAAAAAAAAAAAAAALL )
    sub_1E5DCC21F50();
  v8 = v5 + 1;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0xAAAAAAAAAAAAAAALL - (v9 >> 1) )
  {
    v20 = v10 + v9;
    v11 = v8;
    if ( v20 >= v8 )
      v11 = v20;
    if ( v11 > 0xAAAAAAAAAAAAAAALL )
      sub_1E5DCC05B10(v11, v10);
  }
  else
  {
    v11 = 0xAAAAAAAAAAAAAAALL;
  }
  v12 = 24 * v11;
  v13 = (char *)operator_new(24 * v11);
  v14 = v13;
  *(_OWORD *)&v13[24 * v7] = *(_OWORD *)a3;
  v15 = &v13[24 * v7];
  v16 = v13;
  *((_QWORD *)v15 + 2) = *(_QWORD *)(a3 + 16);
  v17 = (_BYTE *)a1[1];
  v18 = (_QWORD *)*a1;
  if ( a2 == v17 )
  {
    v19 = v17 - (_BYTE *)v18;
  }
  else
  {
    memmove(v13, v18, a2 - (_BYTE *)v18);
    v16 = v15 + 24;
    v19 = a1[1] - (_QWORD)a2;
    v18 = a2;
  }
  memmove(v16, v18, v19);
  v21 = (_QWORD *)*a1;
  if ( *a1 )
  {
    if ( (unsigned __int64)(8 * ((__int64)(a1[2] - (_QWORD)v21) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v21 - *(v21 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v21 = (_QWORD *)*(v21 - 1);
    }
    operator_delete(v21);
  }
  *a1 = v14;
  a1[1] = &v14[24 * v8];
  a1[2] = &v14[v12];
  return v15;
}

