// RVA 0x27E980  EA 0x1E5DCE7E980  size 546
// name sub_1E5DCE7E980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE7E980(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rdx
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rbx
  __int64 v11; // r13
  _QWORD *v12; // rbp
  _QWORD *v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 i; // rsi
  _QWORD *v20; // r8

  v5 = (a2 - *a1) / 136;
  v6 = (a1[1] - *a1) / 136;
  if ( v6 == 0x1E1E1E1E1E1E1E1LL )
    unknown_libname_69();
  v7 = v6 + 1;
  v8 = (a1[2] - *a1) / 136;
  v9 = v8 >> 1;
  if ( v8 <= 0x1E1E1E1E1E1E1E1LL - (v8 >> 1) )
  {
    v10 = v7;
    if ( v9 + v8 >= v7 )
      v10 = v9 + v8;
    if ( v10 > 0x1E1E1E1E1E1E1E1LL )
      __scrt_throw_std_bad_alloc();
  }
  else
  {
    v10 = 0x1E1E1E1E1E1E1E1LL;
  }
  v11 = 17 * v10;
  v12 = sub_1E5DCC108E0(136 * v10);
  v13 = &v12[17 * v5];
  sub_1E5DCE7F530(v13, a3);
  v14 = a1[1];
  v15 = *a1;
  v16 = v12;
  if ( a2 != v14 )
  {
    sub_1E5DCE7F180(v15, a2, v12);
    v16 = v13 + 17;
    v14 = a1[1];
    v15 = a2;
  }
  sub_1E5DCE7F180(v15, v14, v16);
  v18 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v18 != i; v18 += 136 )
      sub_1E5DCCCA020(v18, v17);
    v20 = (_QWORD *)*a1;
    if ( (unsigned __int64)(136 * ((a1[2] - *a1) / 136)) >= 0x1000 )
    {
      if ( (unsigned __int64)v20 - *(v20 - 1) - 8 > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v20 = (_QWORD *)*(v20 - 1);
    }
    j_j_j__free_base(v20);
  }
  *a1 = (__int64)v12;
  a1[1] = (__int64)&v12[17 * v7];
  a1[2] = (__int64)&v12[v11];
  return v13;
}

