// RVA 0x3AC30  EA 0x1E5DCC3AC30  size 234
// name sub_1E5DCC3AC30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC3AC30(__int64 a1, unsigned __int64 a2)
{
  char *v3; // rbx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rsi
  char *i; // rbp
  size_t v8; // rsi
  _QWORD *v9; // rax
  _QWORD *result; // rax

  if ( a2 > 0x7FFFFFFFFFFFFFFLL )
    unknown_libname_69();
  v3 = *(char **)a1;
  v4 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5;
  v5 = v4 >> 1;
  if ( v4 <= 0x7FFFFFFFFFFFFFFLL - (v4 >> 1) )
  {
    v6 = v5 + v4;
    if ( v5 + v4 < a2 )
      v6 = a2;
  }
  else
  {
    v6 = 0x7FFFFFFFFFFFFFFLL;
  }
  if ( v3 )
  {
    for ( i = *(char **)(a1 + 8); v3 != i; v3 += 32 )
      sub_1E5DCC10CE0((__int64)v3);
    sub_1E5DCC2AD30(a1, *(void **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5);
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = 0;
    *(_QWORD *)(a1 + 16) = 0;
  }
  if ( v6 > 0x7FFFFFFFFFFFFFFLL )
    __scrt_throw_std_bad_alloc();
  v8 = 4 * v6;
  v9 = sub_1E5DCC108E0(v8 * 8);
  *(_QWORD *)a1 = v9;
  *(_QWORD *)(a1 + 8) = v9;
  result = &v9[v8];
  *(_QWORD *)(a1 + 16) = result;
  return result;
}

