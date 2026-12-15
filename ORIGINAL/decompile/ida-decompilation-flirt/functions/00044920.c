// RVA 0x44920  EA 0x1E5DCC44920  size 377
// name sub_1E5DCC44920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC44920(const void **a1, __int64 a2)
{
  char *v2; // r8
  char *v4; // rbx
  _QWORD *result; // rax
  __int64 v7; // r14
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  _QWORD *v12; // r15
  _QWORD *v13; // r14
  void *v14; // rcx
  char *v15; // r8
  _BYTE *v16; // rdx
  size_t v17; // r8

  v2 = (char *)a1[2];
  v4 = (char *)a1[1];
  if ( v4 == v2 )
  {
    v7 = (v4 - (_BYTE *)*a1) / 40;
    if ( v7 == 0x666666666666666LL )
      unknown_libname_69();
    v8 = 0xCCCCCCCCCCCCCCCDuLL * ((v2 - (_BYTE *)*a1) >> 3);
    v9 = v7 + 1;
    v10 = v8 >> 1;
    if ( v8 <= 0x666666666666666LL - (v8 >> 1) )
    {
      v11 = v7 + 1;
      if ( v10 + v8 >= v9 )
        v11 = v10 + v8;
      if ( v11 > 0x666666666666666LL )
        __scrt_throw_std_bad_alloc();
    }
    else
    {
      v11 = 0x666666666666666LL;
    }
    v12 = sub_1E5DCC108E0(40 * v11);
    *(_OWORD *)&v12[5 * v7] = *(_OWORD *)a2;
    v13 = &v12[5 * v7];
    v14 = v12;
    *((_OWORD *)v13 + 1) = *(_OWORD *)(a2 + 16);
    v13[4] = *(_QWORD *)(a2 + 32);
    v15 = (char *)a1[1];
    v16 = *a1;
    if ( v4 == v15 )
    {
      v17 = v15 - v16;
    }
    else
    {
      memcpy(v12, v16, v4 - v16);
      v14 = v13 + 5;
      v17 = (_BYTE *)a1[1] - v4;
      v16 = v4;
    }
    memcpy(v14, v16, v17);
    sub_1E5DCC48FB0(a1, v12, v9, v11);
    return v13;
  }
  else
  {
    *(_OWORD *)v4 = *(_OWORD *)a2;
    *((_OWORD *)v4 + 1) = *(_OWORD *)(a2 + 16);
    *((_QWORD *)v4 + 4) = *(_QWORD *)(a2 + 32);
    result = a1[1];
    a1[1] = result + 5;
  }
  return result;
}

