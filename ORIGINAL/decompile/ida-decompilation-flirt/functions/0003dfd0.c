// RVA 0x3DFD0  EA 0x1E5DCC3DFD0  size 573
// name sub_1E5DCC3DFD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC3DFD0(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v11; // r13
  _QWORD *v12; // rbp
  _QWORD *v13; // r8
  _QWORD *v14; // r14
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 i; // rsi
  _QWORD *v19; // rcx
  unsigned __int64 v21; // rax

  v6 = (a2 - *a1) / 56;
  v7 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 3);
  if ( v7 == 0x492492492492492LL )
    unknown_libname_69();
  v8 = v7 + 1;
  v9 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 3);
  if ( v9 <= 0x492492492492492LL - (v9 >> 1) )
  {
    v21 = (v9 >> 1) + v9;
    v10 = v8;
    if ( v21 >= v8 )
      v10 = v21;
    if ( v10 > 0x492492492492492LL )
      __scrt_throw_std_bad_alloc();
  }
  else
  {
    v10 = 0x492492492492492LL;
  }
  v11 = 7 * v10;
  v12 = sub_1E5DCC108E0(56 * v10);
  v13 = v12;
  v14 = &v12[7 * v6];
  *(_OWORD *)v14 = 0;
  v14[2] = 0;
  v14[3] = 0;
  *(_OWORD *)v14 = *(_OWORD *)a3;
  *((_OWORD *)v14 + 1) = *(_OWORD *)(a3 + 16);
  *(_BYTE *)a3 = 0;
  *(_QWORD *)(a3 + 16) = 0;
  *(_QWORD *)(a3 + 24) = 15;
  *((_DWORD *)v14 + 8) = *(_DWORD *)(a3 + 32);
  *((_DWORD *)v14 + 9) = *(_DWORD *)(a3 + 36);
  *((_BYTE *)v14 + 40) = *(_BYTE *)(a3 + 40);
  *((_DWORD *)v14 + 11) = *(_DWORD *)(a3 + 44);
  *((_DWORD *)v14 + 12) = *(_DWORD *)(a3 + 48);
  *((_BYTE *)v14 + 52) = *(_BYTE *)(a3 + 52);
  *((_BYTE *)v14 + 53) = *(_BYTE *)(a3 + 53);
  v15 = a1[1];
  v16 = *a1;
  if ( a2 != v15 )
  {
    sub_1E5DCC3E270(v16, a2, v12);
    v15 = a1[1];
    v13 = v14 + 7;
    v16 = a2;
  }
  sub_1E5DCC3E270(v16, v15, v13);
  v17 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v17 != i; v17 += 56 )
      sub_1E5DCC10CE0(v17);
    v19 = (_QWORD *)*a1;
    if ( (unsigned __int64)(8 * ((a1[2] - *a1) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v19 - *(v19 - 1) - 8 > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v19 = (_QWORD *)*(v19 - 1);
    }
    j_j_j__free_base(v19);
  }
  *a1 = (__int64)v12;
  a1[1] = (__int64)&v12[7 * v8];
  a1[2] = (__int64)&v12[v11];
  return v14;
}

