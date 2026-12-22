// RVA 0x242E60  EA 0x1E5DCE42E60  size 452
// name sub_1E5DCE42E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE42E60(_QWORD *a1, _BYTE *a2, __int64 a3)
{
  unsigned __int64 v5; // rsi
  __int64 v7; // r14
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v11; // r15
  _QWORD *v12; // rdi
  _QWORD *v13; // r14
  void *v14; // rcx
  _BYTE *v15; // r8
  _QWORD *v16; // rdx
  size_t v17; // r8
  unsigned __int64 v18; // rax
  _QWORD *v19; // rcx

  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3);
  v7 = (__int64)&a2[-*a1] / 40;
  if ( v5 == 0x666666666666666LL )
    unknown_libname_69();
  v8 = v5 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[2] - *a1) >> 3);
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v18 = (v9 >> 1) + v9;
    v10 = v8;
    if ( v18 >= v8 )
      v10 = v18;
    if ( v10 > 0x666666666666666LL )
      __scrt_throw_std_bad_alloc();
  }
  else
  {
    v10 = 0x666666666666666LL;
  }
  v11 = 5 * v10;
  v12 = sub_1E5DCC108E0(40 * v10);
  *(_OWORD *)&v12[5 * v7] = *(_OWORD *)a3;
  v13 = &v12[5 * v7];
  v14 = v12;
  *((_OWORD *)v13 + 1) = *(_OWORD *)(a3 + 16);
  v13[4] = *(_QWORD *)(a3 + 32);
  v15 = (_BYTE *)a1[1];
  v16 = (_QWORD *)*a1;
  if ( a2 == v15 )
  {
    v17 = v15 - (_BYTE *)v16;
  }
  else
  {
    memcpy(v12, v16, a2 - (_BYTE *)v16);
    v14 = v13 + 5;
    v17 = a1[1] - (_QWORD)a2;
    v16 = a2;
  }
  memcpy(v14, v16, v17);
  v19 = (_QWORD *)*a1;
  if ( *a1 )
  {
    if ( (unsigned __int64)(8 * ((__int64)(a1[2] - (_QWORD)v19) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v19 - *(v19 - 1) - 8 > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v19 = (_QWORD *)*(v19 - 1);
    }
    j_j_j__free_base(v19);
  }
  *a1 = v12;
  a1[1] = &v12[5 * v8];
  a1[2] = &v12[v11];
  return v13;
}

