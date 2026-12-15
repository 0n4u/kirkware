// RVA 0x3dfd0  size 573 B  kind function
// class -
// symbol sub_1E5DCC3DFD0  category unknown
// body is Hex-Rays output, unmodified: 0003dfd0.c
// RVA 0x3DFD0  EA 0x1E5DCC3DFD0  size 573
// name sub_1E5DCC3DFD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC3DFD0(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // r13
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 i; // rsi
  _QWORD *v20; // rcx
  unsigned __int64 v22; // rax

  v6 = (a2 - *a1) / 56;
  v7 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 3);
  if ( v7 == 0x492492492492492LL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x492492492492492LL - (v9 >> 1) )
  {
    v22 = v10 + v9;
    v11 = v8;
    if ( v22 >= v8 )
      v11 = v22;
    if ( v11 > 0x492492492492492LL )
      sub_1E5DCC05B10(v11, v10);
  }
  else
  {
    v11 = 0x492492492492492LL;
  }
  v12 = 56 * v11;
  v13 = operator_new(56 * v11);
  v14 = v13;
  v15 = v13 + 56 * v6;
  *(_OWORD *)v15 = 0;
  *(_QWORD *)(v15 + 16) = 0;
  *(_QWORD *)(v15 + 24) = 0;
  *(_OWORD *)v15 = *(_OWORD *)a3;
  *(_OWORD *)(v15 + 16) = *(_OWORD *)(a3 + 16);
  *(_BYTE *)a3 = 0;
  *(_QWORD *)(a3 + 16) = 0;
  *(_QWORD *)(a3 + 24) = 15;
  *(_DWORD *)(v15 + 32) = *(_DWORD *)(a3 + 32);
  *(_DWORD *)(v15 + 36) = *(_DWORD *)(a3 + 36);
  *(_BYTE *)(v15 + 40) = *(_BYTE *)(a3 + 40);
  *(_DWORD *)(v15 + 44) = *(_DWORD *)(a3 + 44);
  *(_DWORD *)(v15 + 48) = *(_DWORD *)(a3 + 48);
  *(_BYTE *)(v15 + 52) = *(_BYTE *)(a3 + 52);
  *(_BYTE *)(v15 + 53) = *(_BYTE *)(a3 + 53);
  v16 = a1[1];
  v17 = *a1;
  if ( a2 != v16 )
  {
    sub_1E5DCC3E270(v17, a2, v13);
    v16 = a1[1];
    v14 = v15 + 56;
    v17 = a2;
  }
  sub_1E5DCC3E270(v17, v16, v14);
  v18 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v18 != i; v18 += 56 )
      std::string::_Tidy_deallocate(v18);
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
  a1[1] = v13 + 56 * v8;
  a1[2] = v12 + v13;
  return v15;
}

