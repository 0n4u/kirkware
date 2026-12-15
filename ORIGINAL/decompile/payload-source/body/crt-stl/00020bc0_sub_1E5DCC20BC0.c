// RVA 0x20bc0  size 369 B  kind function
// class -
// symbol sub_1E5DCC20BC0  category crt-stl
// body is Hex-Rays output, unmodified: 00020bc0.c
// RVA 0x20BC0  EA 0x1E5DCC20BC0  size 369
// name sub_1E5DCC20BC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC20BC0(_QWORD *a1, _BYTE *a2, _QWORD *a3)
{
  __int64 v5; // rbp
  __int64 v6; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // r12
  char *v13; // rdi
  char *v14; // rcx
  _BYTE *v15; // r8
  _QWORD *v16; // rdx
  size_t v17; // r8
  unsigned __int64 v18; // rax
  _QWORD *v19; // rcx

  v5 = (__int64)&a2[-*a1] >> 3;
  v6 = (__int64)(a1[1] - *a1) >> 3;
  if ( v6 == 0x1FFFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v8 = (__int64)(a1[2] - *a1) >> 3;
  v9 = v6 + 1;
  v10 = v8 >> 1;
  if ( v8 <= 0x1FFFFFFFFFFFFFFFLL - (v8 >> 1) )
  {
    v18 = v10 + v8;
    v11 = v9;
    if ( v18 >= v9 )
      v11 = v18;
    if ( v11 > 0x1FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05B10(v11, v10);
  }
  else
  {
    v11 = 0x1FFFFFFFFFFFFFFFLL;
  }
  v12 = 8 * v11;
  v13 = (char *)operator_new(8 * v11);
  *(_QWORD *)&v13[8 * v5] = *a3;
  v14 = v13;
  v15 = (_BYTE *)a1[1];
  v16 = (_QWORD *)*a1;
  if ( a2 == v15 )
  {
    v17 = v15 - (_BYTE *)v16;
  }
  else
  {
    memmove(v13, v16, a2 - (_BYTE *)v16);
    v14 = &v13[8 * v5 + 8];
    v17 = a1[1] - (_QWORD)a2;
    v16 = a2;
  }
  memmove(v14, v16, v17);
  v19 = (_QWORD *)*a1;
  if ( *a1 )
  {
    if ( ((a1[2] - (_QWORD)v19) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v19 - *(v19 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v19 = (_QWORD *)*(v19 - 1);
    }
    operator_delete(v19);
  }
  *a1 = v13;
  a1[1] = &v13[8 * v9];
  a1[2] = &v13[v12];
  return &v13[8 * v5];
}

