// RVA 0x151f0  size 449 B  kind function
// class -
// symbol sub_1E5DCC151F0  category unclassified
// body is Hex-Rays output, unmodified: 000151f0.c
// RVA 0x151F0  EA 0x1E5DCC151F0  size 449
// name sub_1E5DCC151F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCC151F0(_QWORD *a1)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rax
  __int64 v6; // r15
  unsigned __int64 v7; // rcx
  char *v8; // r14
  char *i; // r12
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  size_t v12; // rdi
  const void *v13; // rdx
  char *v14; // r12
  size_t v15; // r8
  char *v16; // rcx
  void *result; // rax
  _QWORD *v18; // rcx

  v2 = 1;
  v3 = a1[2];
  if ( v3 )
    v2 = v3;
  while ( v2 == v3 || v2 < 8 )
  {
    if ( 0x550E73F4B4149LL - v2 < v2 )
      sub_1E5DCC153C0(v3, 0x550E73F4B4149LL);
    v2 *= 2LL;
  }
  v4 = a1[3];
  if ( v2 > 0x1FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05B10(v3, 0x550E73F4B4149LL);
  v5 = operator_new(8 * v2);
  v6 = 8 * v4;
  v7 = v2 >> 1;
  v8 = (char *)v5;
  for ( i = (char *)(8 * v4 + v5); v2 <= v7; v2 *= 2LL )
    ;
  v10 = a1[2];
  v11 = v2 - v10;
  v12 = 8 * v10 - v6;
  memmove(i, (const void *)(a1[1] + v6), v12);
  v13 = (const void *)a1[1];
  v14 = &i[v12];
  if ( v4 > v11 )
  {
    memmove(v14, v13, 8 * v11);
    memmove(v8, (const void *)(8 * v11 + a1[1]), v6 - 8 * v11);
    v16 = &v8[v6 - 8 * v11];
    v15 = 8 * v11;
  }
  else
  {
    memmove(v14, v13, 8 * v4);
    memset(&v14[v6], 0, 8 * (v11 - v4));
    v15 = 8 * v4;
    v16 = v8;
  }
  result = memset(v16, 0, v15);
  v18 = (_QWORD *)a1[1];
  if ( v18 )
  {
    if ( (unsigned __int64)(8LL * a1[2]) >= 0x1000 )
    {
      if ( (unsigned __int64)v18 - *(v18 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v18 = (_QWORD *)*(v18 - 1);
    }
    result = (void *)operator_delete(v18);
  }
  a1[2] += v11;
  a1[1] = v8;
  return result;
}

