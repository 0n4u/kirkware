// RVA 0x10A0B0  EA 0x1E5DCD0A0B0  size 581
// name sub_1E5DCD0A0B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD0A0B0(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v11; // r13
  _QWORD *v12; // rbp
  _QWORD *v13; // r15
  _QWORD *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 i; // rsi
  _QWORD *v19; // rcx
  unsigned __int64 v21; // rax

  v6 = (a2 - *a1) / 80;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 4);
  if ( v7 == 0x333333333333333LL )
    unknown_libname_69();
  v8 = v7 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 4);
  if ( v9 <= 0x333333333333333LL - (v9 >> 1) )
  {
    v21 = (v9 >> 1) + v9;
    v10 = v8;
    if ( v21 >= v8 )
      v10 = v21;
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
  *v13 = *(_QWORD *)a3;
  v13[1] = *(_QWORD *)(a3 + 8);
  v13[2] = *(_QWORD *)(a3 + 16);
  v13[3] = *(_QWORD *)(a3 + 24);
  *((_OWORD *)v13 + 2) = 0;
  v13[6] = 0;
  v13[7] = 0;
  *((_OWORD *)v13 + 2) = *(_OWORD *)(a3 + 32);
  *((_OWORD *)v13 + 3) = *(_OWORD *)(a3 + 48);
  *(_BYTE *)(a3 + 32) = 0;
  *(_QWORD *)(a3 + 48) = 0;
  *(_QWORD *)(a3 + 56) = 15;
  *((_DWORD *)v13 + 16) = *(_DWORD *)(a3 + 64);
  v13[9] = *(_QWORD *)(a3 + 72);
  v15 = a1[1];
  v16 = *a1;
  if ( a2 != v15 )
  {
    sub_1E5DCD0E720(v16, a2, v12);
    v15 = a1[1];
    v14 = v13 + 10;
    v16 = a2;
  }
  sub_1E5DCD0E720(v16, v15, v14);
  v17 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v17 != i; v17 += 80 )
      sub_1E5DCCE9D80(v17);
    v19 = (_QWORD *)*a1;
    if ( (unsigned __int64)(16 * ((a1[2] - *a1) >> 4)) >= 0x1000 )
    {
      if ( (unsigned __int64)v19 - *(v19 - 1) - 8 > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v19 = (_QWORD *)*(v19 - 1);
    }
    j_j_j__free_base(v19);
  }
  *a1 = (__int64)v12;
  a1[1] = (__int64)&v12[10 * v8];
  a1[2] = (__int64)&v12[v11];
  return v13;
}

