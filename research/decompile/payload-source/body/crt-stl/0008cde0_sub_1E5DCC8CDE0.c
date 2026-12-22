// RVA 0x8cde0  size 330 B  kind function
// class -
// symbol sub_1E5DCC8CDE0  category crt-stl
// body is Hex-Rays output, unmodified: 0008cde0.c
// RVA 0x8CDE0  EA 0x1E5DCC8CDE0  size 330
// name sub_1E5DCC8CDE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC8CDE0(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rcx
  __int64 v6; // r14
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rsi
  char *v10; // rbp
  unsigned __int64 v11; // r8
  char *v12; // r14
  _QWORD *v13; // rcx

  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v4 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v5 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4;
  v6 = v4 >> 4;
  v7 = v5 >> 1;
  if ( v5 <= 0xFFFFFFFFFFFFFFFLL - (v5 >> 1) )
  {
    v8 = v7 + v5;
    if ( v7 + v5 >= a2 )
    {
      if ( v8 > 0xFFFFFFFFFFFFFFFLL )
        sub_1E5DCC05B10(v5, v7);
    }
    else
    {
      v8 = a2;
    }
  }
  else
  {
    v8 = 0xFFFFFFFFFFFFFFFLL;
  }
  v9 = 16 * v8;
  v10 = (char *)operator_new(v9);
  v11 = a2 - v6;
  v12 = &v10[16 * v6];
  if ( v11 )
    memset(v12, 0, 16 * v11);
  memmove(v10, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  v13 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    if ( ((*(_QWORD *)(a1 + 16) - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v13 - *(v13 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v13 = (_QWORD *)*(v13 - 1);
    }
    operator_delete(v13);
  }
  *(_QWORD *)a1 = v10;
  *(_QWORD *)(a1 + 8) = &v10[16 * a2];
  *(_QWORD *)(a1 + 16) = &v10[v9];
  return &v10[v9];
}

