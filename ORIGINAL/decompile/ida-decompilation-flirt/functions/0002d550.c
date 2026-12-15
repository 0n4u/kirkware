// RVA 0x2D550  EA 0x1E5DCC2D550  size 481
// name sub_1E5DCC2D550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *sub_1E5DCC2D550()
{
  unsigned __int64 v0; // rbx
  unsigned __int64 v1; // rsi
  char *v2; // rax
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
  if ( qword_1E5DD769400 )
    v0 = qword_1E5DD769400;
  while ( v0 == qword_1E5DD769400 || v0 < 8 )
  {
    if ( 0xFFFFFFFFFFFFFFFLL - v0 < v0 )
      unknown_libname_66();
    v0 *= 2LL;
  }
  v1 = (unsigned __int64)qword_1E5DD769408 >> 1;
  if ( v0 > 0x1FFFFFFFFFFFFFFFLL )
    __scrt_throw_std_bad_alloc();
  v2 = (char *)sub_1E5DCC108E0(8 * v0);
  v3 = 8 * v1;
  v4 = v0 >> 1;
  v5 = v2;
  for ( i = &v2[8 * v1]; v0 <= v4; v0 *= 2LL )
    ;
  v7 = v0 - qword_1E5DD769400;
  v8 = (size_t)qword_1E5DD7693F8 + 8 * qword_1E5DD769400 - ((_QWORD)qword_1E5DD7693F8 + v3);
  memcpy(i, (char *)qword_1E5DD7693F8 + v3, v8);
  v9 = &i[v8];
  if ( v1 > v7 )
  {
    memcpy(v9, qword_1E5DD7693F8, 8 * v7);
    memcpy(v5, (char *)qword_1E5DD7693F8 + 8 * v7, v3 - 8 * v7);
    v11 = &v5[v3 - 8 * v7];
    v10 = 8 * v7;
  }
  else
  {
    memcpy(v9, qword_1E5DD7693F8, 8 * v1);
    memset(&v9[v3], 0, 8 * (v7 - v1));
    v10 = 8 * v1;
    v11 = v5;
  }
  result = memset(v11, 0, v10);
  v13 = qword_1E5DD7693F8;
  if ( qword_1E5DD7693F8 )
  {
    if ( (unsigned __int64)(8 * qword_1E5DD769400) >= 0x1000 )
    {
      if ( (unsigned __int64)qword_1E5DD7693F8 - *((_QWORD *)qword_1E5DD7693F8 - 1) - 8 > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v13 = *((void **)qword_1E5DD7693F8 - 1);
    }
    result = (void *)j_j_j__free_base(v13);
  }
  qword_1E5DD769400 += v7;
  qword_1E5DD7693F8 = v5;
  return result;
}

