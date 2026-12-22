// RVA 0x10a9d0  size 576 B  kind function
// class -
// symbol sub_1E5DCD0A9D0  category unclassified
// body is Hex-Rays output, unmodified: 0010a9d0.c
// RVA 0x10A9D0  EA 0x1E5DCD0A9D0  size 576
// name sub_1E5DCD0A9D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD0A9D0(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // r13
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rbp
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 i; // rsi
  _QWORD *v20; // rcx
  unsigned __int64 v22; // rax

  v6 = (a2 - *a1) / 72;
  v7 = 0x8E38E38E38E38E39uLL * ((a1[1] - *a1) >> 3);
  if ( v7 == 0x38E38E38E38E38ELL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = 0x8E38E38E38E38E39uLL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x38E38E38E38E38ELL - (v9 >> 1) )
  {
    v22 = v10 + v9;
    v11 = v8;
    if ( v22 >= v8 )
      v11 = v22;
    if ( v11 > 0x38E38E38E38E38ELL )
      sub_1E5DCC05B10(v11, v10);
  }
  else
  {
    v11 = 0x38E38E38E38E38ELL;
  }
  v12 = 72 * v11;
  v13 = operator_new(72 * v11);
  v14 = v13;
  v15 = v13 + 72 * v6;
  *(_DWORD *)v15 = *(_DWORD *)a3;
  *(_OWORD *)(v15 + 8) = 0;
  *(_QWORD *)(v15 + 24) = 0;
  *(_QWORD *)(v15 + 32) = 0;
  *(_OWORD *)(v15 + 8) = *(_OWORD *)(a3 + 8);
  *(_OWORD *)(v15 + 24) = *(_OWORD *)(a3 + 24);
  *(_QWORD *)(a3 + 32) = 15;
  *(_BYTE *)(a3 + 8) = 0;
  *(_QWORD *)(a3 + 24) = 0;
  *(_OWORD *)(v15 + 40) = 0;
  *(_QWORD *)(v15 + 56) = 0;
  *(_QWORD *)(v15 + 64) = 0;
  *(_OWORD *)(v15 + 40) = *(_OWORD *)(a3 + 40);
  *(_OWORD *)(v15 + 56) = *(_OWORD *)(a3 + 56);
  *(_BYTE *)(a3 + 40) = 0;
  *(_QWORD *)(a3 + 56) = 0;
  *(_QWORD *)(a3 + 64) = 15;
  v16 = a1[1];
  v17 = *a1;
  if ( a2 != v16 )
  {
    sub_1E5DCD0E8D0(v17, a2, v13);
    v16 = a1[1];
    v14 = v15 + 72;
    v17 = a2;
  }
  sub_1E5DCD0E8D0(v17, v16, v14);
  v18 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v18 != i; v18 += 72 )
      sub_1E5DCCF3FB0(v18);
    v20 = (_QWORD *)*a1;
    if ( (unsigned __int64)(8 * ((a1[2] - *a1) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v20 - *(v20 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v20 = (_QWORD *)*(v20 - 1);
    }
    operator_delete(v20);
  }
  *a1 = v13;
  a1[1] = v13 + 72 * v8;
  a1[2] = v13 + v12;
  return v15;
}

