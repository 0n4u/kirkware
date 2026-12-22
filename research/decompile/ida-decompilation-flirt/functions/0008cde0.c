// RVA 0x8CDE0  EA 0x1E5DCC8CDE0  size 330
// name sub_1E5DCC8CDE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC8CDE0(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rcx
  __int64 v6; // r14
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  size_t v9; // rsi
  _QWORD *v10; // rbp
  unsigned __int64 v11; // r8
  _QWORD *v12; // r14
  _QWORD *v13; // rcx

  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    unknown_libname_69();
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
        __scrt_throw_std_bad_alloc();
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
  v9 = 2 * v8;
  v10 = sub_1E5DCC108E0(v9 * 8);
  v11 = a2 - v6;
  v12 = &v10[2 * v6];
  if ( v11 )
    memset(v12, 0, 16 * v11);
  memcpy(v10, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  v13 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    if ( ((*(_QWORD *)(a1 + 16) - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v13 - *(v13 - 1) - 8 > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v13 = (_QWORD *)*(v13 - 1);
    }
    j_j_j__free_base(v13);
  }
  *(_QWORD *)a1 = v10;
  *(_QWORD *)(a1 + 8) = &v10[2 * a2];
  *(_QWORD *)(a1 + 16) = &v10[v9];
  return &v10[v9];
}

