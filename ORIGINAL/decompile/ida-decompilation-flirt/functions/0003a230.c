// RVA 0x3A230  EA 0x1E5DCC3A230  size 441
// name sub_1E5DCC3A230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC3A230(_QWORD *a1, _BYTE *a2, __int64 a3)
{
  unsigned __int64 v5; // rsi
  __int64 v7; // r14
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v11; // r15
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  _QWORD *v14; // r14
  void *v15; // rcx
  _BYTE *v16; // r8
  _QWORD *v17; // rdx
  size_t v18; // r8
  unsigned __int64 v19; // rax
  _QWORD *v20; // rcx

  v5 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[1] - *a1) >> 3);
  v7 = (__int64)&a2[-*a1] / 24;
  if ( v5 == 0xAAAAAAAAAAAAAAALL )
    unknown_libname_69();
  v8 = v5 + 1;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[2] - *a1) >> 3);
  if ( v9 <= 0xAAAAAAAAAAAAAAALL - (v9 >> 1) )
  {
    v19 = (v9 >> 1) + v9;
    v10 = v8;
    if ( v19 >= v8 )
      v10 = v19;
    if ( v10 > 0xAAAAAAAAAAAAAAALL )
      __scrt_throw_std_bad_alloc();
  }
  else
  {
    v10 = 0xAAAAAAAAAAAAAAALL;
  }
  v11 = 3 * v10;
  v12 = sub_1E5DCC108E0(24 * v10);
  v13 = v12;
  *(_OWORD *)&v12[3 * v7] = *(_OWORD *)a3;
  v14 = &v12[3 * v7];
  v15 = v12;
  v14[2] = *(_QWORD *)(a3 + 16);
  v16 = (_BYTE *)a1[1];
  v17 = (_QWORD *)*a1;
  if ( a2 == v16 )
  {
    v18 = v16 - (_BYTE *)v17;
  }
  else
  {
    memcpy(v12, v17, a2 - (_BYTE *)v17);
    v15 = v14 + 3;
    v18 = a1[1] - (_QWORD)a2;
    v17 = a2;
  }
  memcpy(v15, v17, v18);
  v20 = (_QWORD *)*a1;
  if ( *a1 )
  {
    if ( (unsigned __int64)(8 * ((__int64)(a1[2] - (_QWORD)v20) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v20 - *(v20 - 1) - 8 > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v20 = (_QWORD *)*(v20 - 1);
    }
    j_j_j__free_base(v20);
  }
  *a1 = v13;
  a1[1] = &v13[3 * v8];
  a1[2] = &v13[v11];
  return v14;
}

