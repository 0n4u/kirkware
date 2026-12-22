// RVA 0xD3350  EA 0x1E5DCCD3350  size 597
// name sub_1E5DCCD3350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCD3350(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v11; // r13
  _QWORD *v12; // rax
  _QWORD *v13; // r15
  _QWORD *v14; // rbp
  _QWORD *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 i; // rsi
  _QWORD *v20; // rcx
  unsigned __int64 v22; // rax

  v6 = (a2 - *a1) / 80;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 4);
  if ( v7 == 0x333333333333333LL )
    unknown_libname_69();
  v8 = v7 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 4);
  if ( v9 <= 0x333333333333333LL - (v9 >> 1) )
  {
    v22 = (v9 >> 1) + v9;
    v10 = v8;
    if ( v22 >= v8 )
      v10 = v22;
    if ( v10 > 0x333333333333333LL )
      __scrt_throw_std_bad_alloc();
  }
  else
  {
    v10 = 0x333333333333333LL;
  }
  v11 = 10 * v10;
  v12 = sub_1E5DCC108E0(80 * v10);
  v13 = &v12[10 * v6];
  v14 = v12;
  v15 = v12;
  *v13 = *(_QWORD *)a3;
  v13[1] = *(_QWORD *)(a3 + 8);
  *((_OWORD *)v13 + 1) = 0;
  v13[4] = 0;
  v13[5] = 0;
  *((_OWORD *)v13 + 1) = *(_OWORD *)(a3 + 16);
  *((_OWORD *)v13 + 2) = *(_OWORD *)(a3 + 32);
  *(_QWORD *)(a3 + 40) = 15;
  *(_BYTE *)(a3 + 16) = 0;
  *(_QWORD *)(a3 + 32) = 0;
  *((_OWORD *)v13 + 3) = 0;
  v13[8] = 0;
  v13[9] = 0;
  *((_OWORD *)v13 + 3) = *(_OWORD *)(a3 + 48);
  *((_OWORD *)v13 + 4) = *(_OWORD *)(a3 + 64);
  *(_BYTE *)(a3 + 48) = 0;
  *(_QWORD *)(a3 + 64) = 0;
  *(_QWORD *)(a3 + 72) = 15;
  v16 = a1[1];
  v17 = *a1;
  if ( a2 != v16 )
  {
    sub_1E5DCCD4F70(v17, a2, v12);
    v16 = a1[1];
    v15 = v13 + 10;
    v17 = a2;
  }
  sub_1E5DCCD4F70(v17, v16, v15);
  v18 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v18 != i; v18 += 80 )
      sub_1E5DCC944C0(v18);
    v20 = (_QWORD *)*a1;
    if ( (unsigned __int64)(16 * ((a1[2] - *a1) >> 4)) >= 0x1000 )
    {
      if ( (unsigned __int64)v20 - *(v20 - 1) - 8 > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v20 = (_QWORD *)*(v20 - 1);
    }
    j_j_j__free_base(v20);
  }
  *a1 = (__int64)v14;
  a1[1] = (__int64)&v14[10 * v8];
  a1[2] = (__int64)&v14[v11];
  return v13;
}

