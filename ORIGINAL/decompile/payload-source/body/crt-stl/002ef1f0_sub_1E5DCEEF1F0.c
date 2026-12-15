// RVA 0x2ef1f0  size 478 B  kind function
// class -
// symbol sub_1E5DCEEF1F0  category crt-stl
// body is Hex-Rays output, unmodified: 002ef1f0.c
// RVA 0x2EF1F0  EA 0x1E5DCEEF1F0  size 478
// name sub_1E5DCEEF1F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *sub_1E5DCEEF1F0()
{
  unsigned __int64 v0; // rbx
  unsigned __int64 v1; // rsi
  unsigned __int64 v2; // rax
  __int64 v3; // r14
  unsigned __int64 v4; // rcx
  char *v5; // rbp
  char *i; // r15
  unsigned __int64 v7; // rbx
  size_t v8; // rdi
  char *v9; // r15
  size_t v10; // r8
  char *v11; // rcx
  size_t v12; // rdi
  void *result; // rax
  void *v14; // rcx

  v0 = 1;
  if ( qword_1E5DD769DD0 )
    v0 = qword_1E5DD769DD0;
  while ( v0 == qword_1E5DD769DD0 || v0 < 8 )
  {
    if ( 0xFFFFFFFFFFFFFFFLL - v0 < v0 )
      sub_1E5DCC153C0();
    v0 *= 2LL;
  }
  v1 = qword_1E5DD769DD8;
  if ( v0 > 0x1FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05B10(qword_1E5DD769DD0, 0xFFFFFFFFFFFFFFFLL);
  v2 = operator_new(8 * v0);
  v3 = 8 * v1;
  v4 = v0 >> 1;
  v5 = (char *)v2;
  for ( i = (char *)(8 * v1 + v2); v0 <= v4; v0 *= 2LL )
    ;
  v7 = v0 - qword_1E5DD769DD0;
  v8 = qword_1E5DD769DC8 + 8 * qword_1E5DD769DD0 - (v3 + qword_1E5DD769DC8);
  memmove(i, (const void *)(v3 + qword_1E5DD769DC8), v8);
  v9 = &i[v8];
  if ( v1 > v7 )
  {
    memmove(v9, (const void *)qword_1E5DD769DC8, 8 * v7);
    v12 = v3 - (8 * v7 + qword_1E5DD769DC8) + qword_1E5DD769DC8;
    memmove(v5, (const void *)(8 * v7 + qword_1E5DD769DC8), v12);
    v11 = &v5[v12];
    v10 = 8 * v7;
  }
  else
  {
    memmove(v9, (const void *)qword_1E5DD769DC8, 8 * v1);
    memset(&v9[v3], 0, 8 * (v7 - v1));
    v10 = 8 * v1;
    v11 = v5;
  }
  result = memset(v11, 0, v10);
  v14 = (void *)qword_1E5DD769DC8;
  if ( qword_1E5DD769DC8 )
  {
    if ( (unsigned __int64)(8 * qword_1E5DD769DD0) >= 0x1000 )
    {
      v14 = *(void **)(qword_1E5DD769DC8 - 8);
      if ( (unsigned __int64)(qword_1E5DD769DC8 - (_QWORD)v14 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    result = (void *)operator_delete(v14);
  }
  qword_1E5DD769DD0 += v7;
  qword_1E5DD769DC8 = (__int64)v5;
  return result;
}

