// RVA 0x4D040  EA 0x1E5DCC4D040  size 286
// name sub_1E5DCC4D040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4D040(const void **a1, __int64 *a2)
{
  char *v4; // rcx
  char *v5; // rdi
  __int64 result; // rax
  __int64 v7; // rsi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbp
  _QWORD *v11; // r14
  _QWORD *v12; // rcx
  char *v13; // r8
  _BYTE *v14; // rdx
  size_t v15; // r8

  v4 = (char *)a1[2];
  v5 = (char *)a1[1];
  if ( v5 == v4 )
  {
    v7 = (v5 - (_BYTE *)*a1) >> 3;
    if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
      unknown_libname_69();
    v8 = (v4 - (_BYTE *)*a1) >> 3;
    v9 = v8 >> 1;
    if ( v8 <= 0x1FFFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v10 = v7 + 1;
      if ( v9 + v8 >= v7 + 1 )
        v10 = v9 + v8;
      if ( v10 > 0x1FFFFFFFFFFFFFFFLL )
        __scrt_throw_std_bad_alloc();
    }
    else
    {
      v10 = 0x1FFFFFFFFFFFFFFFLL;
    }
    v11 = sub_1E5DCC108E0(8 * v10);
    v11[v7] = *a2;
    v12 = v11;
    v13 = (char *)a1[1];
    v14 = *a1;
    if ( v5 == v13 )
    {
      v15 = v13 - v14;
    }
    else
    {
      memcpy(v11, v14, v5 - v14);
      v15 = (_BYTE *)a1[1] - v5;
      v12 = &v11[v7 + 1];
      v14 = v5;
    }
    memcpy(v12, v14, v15);
    return sub_1E5DCC50890(a1, v11, v7 + 1, v10);
  }
  else
  {
    result = *a2;
    *(_QWORD *)v5 = *a2;
    a1[1] = (char *)a1[1] + 8;
  }
  return result;
}

