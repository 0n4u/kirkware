// RVA 0x12d250  size 478 B  kind function
// class -
// symbol sub_1E5DCD2D250  category unclassified
// body is Hex-Rays output, unmodified: 0012d250.c
// RVA 0x12D250  EA 0x1E5DCD2D250  size 478
// name sub_1E5DCD2D250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *sub_1E5DCD2D250()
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
  void *result; // rax
  void *v13; // rcx

  v0 = 1;
  if ( qword_1E5DD769800 )
    v0 = qword_1E5DD769800;
  while ( v0 == qword_1E5DD769800 || v0 < 8 )
  {
    if ( 0x1FFFFFFFFFFFFFFLL - v0 < v0 )
      sub_1E5DCC153C0();
    v0 *= 2LL;
  }
  v1 = qword_1E5DD769808;
  if ( v0 > 0x1FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05B10(qword_1E5DD769800, 0x1FFFFFFFFFFFFFFLL);
  v2 = operator_new(8 * v0);
  v3 = 8 * v1;
  v4 = v0 >> 1;
  v5 = (char *)v2;
  for ( i = (char *)(8 * v1 + v2); v0 <= v4; v0 *= 2LL )
    ;
  v7 = v0 - qword_1E5DD769800;
  v8 = qword_1E5DD7697F8 + 8 * qword_1E5DD769800 - (qword_1E5DD7697F8 + v3);
  memmove(i, (const void *)(qword_1E5DD7697F8 + v3), v8);
  v9 = &i[v8];
  if ( v1 > v7 )
  {
    memmove(v9, (const void *)qword_1E5DD7697F8, 8 * v7);
    memmove(v5, (const void *)(8 * v7 + qword_1E5DD7697F8), v3 - 8 * v7);
    v11 = &v5[v3 - 8 * v7];
    v10 = 8 * v7;
  }
  else
  {
    memmove(v9, (const void *)qword_1E5DD7697F8, 8 * v1);
    memset(&v9[v3], 0, 8 * (v7 - v1));
    v10 = 8 * v1;
    v11 = v5;
  }
  result = memset(v11, 0, v10);
  v13 = (void *)qword_1E5DD7697F8;
  if ( qword_1E5DD7697F8 )
  {
    if ( (unsigned __int64)(8 * qword_1E5DD769800) >= 0x1000 )
    {
      if ( (unsigned __int64)(qword_1E5DD7697F8 - *(_QWORD *)(qword_1E5DD7697F8 - 8) - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v13 = *(void **)(qword_1E5DD7697F8 - 8);
    }
    result = (void *)operator_delete(v13);
  }
  qword_1E5DD769800 += v7;
  qword_1E5DD7697F8 = (__int64)v5;
  return result;
}

