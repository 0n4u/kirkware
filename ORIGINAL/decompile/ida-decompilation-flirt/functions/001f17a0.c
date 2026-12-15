// RVA 0x1F17A0  EA 0x1E5DCDF17A0  size 524
// name sub_1E5DCDF17A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCDF17A0(__int64 a1, __int64 a2, int *a3)
{
  __int64 v5; // rdi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  _QWORD *v11; // rax
  int v12; // ecx
  _QWORD *v13; // rdi
  _QWORD *v14; // rsi
  _QWORD *v15; // r8
  __int128 v16; // xmm0
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 *v20; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v21; // [rsp+30h] [rbp-48h]
  _QWORD *v22; // [rsp+38h] [rbp-40h]
  _QWORD *v23; // [rsp+40h] [rbp-38h]

  v5 = (a2 - qword_1E5DD76B8A0) / 80;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((qword_1E5DD76B8A8 - qword_1E5DD76B8A0) >> 4);
  if ( v6 == 0x333333333333333LL )
    unknown_libname_69();
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((qword_1E5DD76B8B0 - qword_1E5DD76B8A0) >> 4);
  v8 = v6 + 1;
  v9 = v7 >> 1;
  if ( v7 <= 0x333333333333333LL - (v7 >> 1) )
  {
    v10 = v6 + 1;
    if ( v9 - 0x3333333333333333LL * ((qword_1E5DD76B8B0 - qword_1E5DD76B8A0) >> 4) >= v8 )
      v10 = v9 - 0x3333333333333333LL * ((qword_1E5DD76B8B0 - qword_1E5DD76B8A0) >> 4);
    if ( v10 > 0x333333333333333LL )
      __scrt_throw_std_bad_alloc();
  }
  else
  {
    v10 = 0x333333333333333LL;
  }
  v11 = sub_1E5DCC108E0(80 * v10);
  v12 = *a3;
  v21 = v10;
  v13 = &v11[10 * v5];
  v14 = v11;
  v15 = v11;
  v20 = &qword_1E5DD76B8A0;
  *(_DWORD *)v13 = v12;
  *(_OWORD *)(v13 + 1) = 0;
  v13[3] = 0;
  v13[4] = 0;
  v16 = *(_OWORD *)(a3 + 2);
  v23 = v13 + 10;
  *(_OWORD *)(v13 + 1) = v16;
  *(_OWORD *)(v13 + 3) = *(_OWORD *)(a3 + 6);
  *((_QWORD *)a3 + 4) = 15;
  *((_BYTE *)a3 + 8) = 0;
  *((_QWORD *)a3 + 3) = 0;
  *(_OWORD *)(v13 + 5) = 0;
  v13[7] = 0;
  v13[8] = 0;
  *(_OWORD *)(v13 + 5) = *(_OWORD *)(a3 + 10);
  *(_OWORD *)(v13 + 7) = *(_OWORD *)(a3 + 14);
  *((_BYTE *)a3 + 40) = 0;
  *((_QWORD *)a3 + 7) = 0;
  *((_QWORD *)a3 + 8) = 15;
  *((_BYTE *)v13 + 72) = *((_BYTE *)a3 + 72);
  v17 = qword_1E5DD76B8A8;
  v18 = qword_1E5DD76B8A0;
  v22 = v13;
  if ( a2 != qword_1E5DD76B8A8 )
  {
    sub_1E5DCDF3A30(qword_1E5DD76B8A0, a2, v11);
    v17 = qword_1E5DD76B8A8;
    v15 = v13 + 10;
    v18 = a2;
    v22 = v14;
  }
  sub_1E5DCDF3A30(v18, v17, v15);
  sub_1E5DCDF4140(&qword_1E5DD76B8A0, v14, v8, v10, v20, 0, v21, v22, v23);
  sub_1E5DCDF3FE0(&v20);
  return v13;
}

