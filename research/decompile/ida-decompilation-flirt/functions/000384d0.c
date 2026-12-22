// RVA 0x384D0  EA 0x1E5DCC384D0  size 462
// name sub_1E5DCC384D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC384D0(__int64 *a1, __int128 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  _QWORD *result; // rax
  __int64 v7; // rsi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rbp
  _QWORD *v12; // r15
  _OWORD *v13; // r13
  __int128 v14; // xmm0
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD v17[3]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v18; // [rsp+38h] [rbp-40h]
  _QWORD *v19; // [rsp+40h] [rbp-38h]
  _QWORD *v20; // [rsp+80h] [rbp+8h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v5 == v4 )
  {
    v7 = (v5 - *a1) >> 5;
    if ( v7 == 0x7FFFFFFFFFFFFFFLL )
      unknown_libname_69();
    v8 = (v4 - *a1) >> 5;
    v9 = v8 >> 1;
    v10 = v7 + 1;
    if ( v8 <= 0x7FFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v11 = v7 + 1;
      if ( v9 + v8 >= v10 )
        v11 = v9 + v8;
      if ( v11 > 0x7FFFFFFFFFFFFFFLL )
        __scrt_throw_std_bad_alloc();
    }
    else
    {
      v11 = 0x7FFFFFFFFFFFFFFLL;
    }
    v17[0] = a1;
    v12 = sub_1E5DCC108E0(32 * v11);
    v17[2] = v11;
    v20 = &v12[4 * v7];
    *(_OWORD *)v20 = 0;
    v20[2] = 0;
    v13 = v20 + 4;
    v20[3] = 0;
    v14 = *a2;
    v19 = v20 + 4;
    *(_OWORD *)v20 = v14;
    *((_OWORD *)v20 + 1) = a2[1];
    *(_BYTE *)a2 = 0;
    *((_QWORD *)a2 + 2) = 0;
    *((_QWORD *)a2 + 3) = 15;
    v15 = a1[1];
    v16 = *a1;
    v18 = v20;
    if ( v5 == v15 )
    {
      v13 = v12;
    }
    else
    {
      sub_1E5DCC2AE10(v16, v5, v12);
      v15 = a1[1];
      v16 = v5;
      v18 = v12;
    }
    sub_1E5DCC2AE10(v16, v15, v13);
    v17[1] = 0;
    sub_1E5DCC2AFE0(a1, (__int64)v12, v10, v11);
    sub_1E5DCC2AF40(v17);
    return &v12[4 * v7];
  }
  else
  {
    *(_OWORD *)v5 = 0;
    *(_QWORD *)(v5 + 16) = 0;
    *(_QWORD *)(v5 + 24) = 0;
    *(_OWORD *)v5 = *a2;
    *(_OWORD *)(v5 + 16) = a2[1];
    *(_BYTE *)a2 = 0;
    *((_QWORD *)a2 + 2) = 0;
    *((_QWORD *)a2 + 3) = 15;
    result = (_QWORD *)a1[1];
    a1[1] = (__int64)(result + 4);
  }
  return result;
}

