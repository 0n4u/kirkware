// RVA 0x10A7B0  EA 0x1E5DCD0A7B0  size 529
// name sub_1E5DCD0A7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD0A7B0(_QWORD *a1, _QWORD *a2, _DWORD *a3, __int64 a4)
{
  __int64 v7; // rbx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  __int64 v12; // r13
  _QWORD *v13; // r14
  _QWORD *v14; // r8
  _QWORD *v15; // rbp
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *v18; // rbx
  _QWORD *i; // rsi
  _QWORD *v20; // rcx
  unsigned __int64 v22; // rax

  v7 = ((__int64)a2 - *a1) / 40;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v8 == 0x666666666666666LL )
    unknown_libname_69();
  v9 = v8 + 1;
  v10 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[2] - *a1) >> 3);
  if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
  {
    v22 = (v10 >> 1) + v10;
    v11 = v9;
    if ( v22 >= v9 )
      v11 = v22;
    if ( v11 > 0x666666666666666LL )
      __scrt_throw_std_bad_alloc();
  }
  else
  {
    v11 = 0x666666666666666LL;
  }
  v12 = 5 * v11;
  v13 = sub_1E5DCC108E0(40 * v11);
  v14 = v13;
  v15 = &v13[5 * v7];
  *(_DWORD *)v15 = *a3;
  *(_OWORD *)(v15 + 1) = 0;
  v15[3] = 0;
  v15[4] = 0;
  *(_OWORD *)(v15 + 1) = *(_OWORD *)a4;
  *(_OWORD *)(v15 + 3) = *(_OWORD *)(a4 + 16);
  *(_BYTE *)a4 = 0;
  *(_QWORD *)(a4 + 16) = 0;
  *(_QWORD *)(a4 + 24) = 15;
  v16 = (_QWORD *)a1[1];
  v17 = (_QWORD *)*a1;
  if ( a2 != v16 )
  {
    sub_1E5DCD0E850(v17, a2, v13);
    v16 = (_QWORD *)a1[1];
    v14 = v15 + 5;
    v17 = a2;
  }
  sub_1E5DCD0E850(v17, v16, v14);
  v18 = (_QWORD *)*a1;
  if ( *a1 )
  {
    for ( i = (_QWORD *)a1[1]; v18 != i; v18 += 5 )
      sub_1E5DCC10CE0((__int64)(v18 + 1));
    v20 = (_QWORD *)*a1;
    if ( (unsigned __int64)(8 * ((__int64)(a1[2] - *a1) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v20 - *(v20 - 1) - 8 > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v20 = (_QWORD *)*(v20 - 1);
    }
    j_j_j__free_base(v20);
  }
  *a1 = v13;
  a1[1] = &v13[5 * v9];
  a1[2] = &v13[v12];
  return v15;
}

