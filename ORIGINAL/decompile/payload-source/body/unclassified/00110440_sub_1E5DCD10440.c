// RVA 0x110440  size 448 B  kind function
// class -
// symbol sub_1E5DCD10440  category unclassified
// body is Hex-Rays output, unmodified: 00110440.c
// RVA 0x110440  EA 0x1E5DCD10440  size 448
// name sub_1E5DCD10440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCD10440(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // r15
  unsigned __int64 v8; // rcx
  char *v9; // r14
  char *i; // r12
  __int64 v11; // rax
  unsigned __int64 v12; // rbx
  size_t v13; // rdi
  const void *v14; // rdx
  char *v15; // r12
  size_t v16; // r8
  char *v17; // rcx
  void *result; // rax
  _QWORD *v19; // rcx

  v3 = 1;
  v4 = a1[2];
  if ( v4 )
    v3 = v4;
  while ( v3 - v4 < a2 || v3 < 8 )
  {
    if ( 0x3FFFFFFFFFFFFFFLL - v3 < v3 )
      sub_1E5DCC153C0();
    v3 *= 2LL;
  }
  v5 = a1[3];
  if ( v3 > 0x1FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05B10(v4, a2);
  v6 = operator_new(8 * v3);
  v7 = 8 * v5;
  v8 = v3 >> 1;
  v9 = (char *)v6;
  for ( i = (char *)(8 * v5 + v6); v3 <= v8; v3 *= 2LL )
    ;
  v11 = a1[2];
  v12 = v3 - v11;
  v13 = 8 * v11 - v7;
  memmove(i, (const void *)(a1[1] + v7), v13);
  v14 = (const void *)a1[1];
  v15 = &i[v13];
  if ( v5 > v12 )
  {
    memmove(v15, v14, 8 * v12);
    memmove(v9, (const void *)(8 * v12 + a1[1]), v7 - 8 * v12);
    v17 = &v9[v7 - 8 * v12];
    v16 = 8 * v12;
  }
  else
  {
    memmove(v15, v14, 8 * v5);
    memset(&v15[v7], 0, 8 * (v12 - v5));
    v16 = 8 * v5;
    v17 = v9;
  }
  result = memset(v17, 0, v16);
  v19 = (_QWORD *)a1[1];
  if ( v19 )
  {
    if ( (unsigned __int64)(8LL * a1[2]) >= 0x1000 )
    {
      if ( (unsigned __int64)v19 - *(v19 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v19 = (_QWORD *)*(v19 - 1);
    }
    result = (void *)operator_delete(v19);
  }
  a1[2] += v12;
  a1[1] = v9;
  return result;
}

