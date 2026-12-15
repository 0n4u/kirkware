// RVA 0x10a7b0  size 529 B  kind function
// class -
// symbol sub_1E5DCD0A7B0  category unclassified
// body is Hex-Rays output, unmodified: 0010a7b0.c
// RVA 0x10A7B0  EA 0x1E5DCD0A7B0  size 529
// name sub_1E5DCD0A7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD0A7B0(unsigned __int64 *a1, _QWORD *a2, _DWORD *a3, __int64 a4)
{
  __int64 v7; // rbx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // r13
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rbp
  unsigned __int64 v17; // rdx
  _QWORD *v18; // rcx
  unsigned __int64 v19; // rbx
  unsigned __int64 i; // rsi
  _QWORD *v21; // rcx
  unsigned __int64 v23; // rax

  v7 = (__int64)((__int64)a2 - *a1) / 40;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v8 == 0x666666666666666LL )
    sub_1E5DCC21F50();
  v9 = v8 + 1;
  v10 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
  {
    v23 = v11 + v10;
    v12 = v9;
    if ( v23 >= v9 )
      v12 = v23;
    if ( v12 > 0x666666666666666LL )
      sub_1E5DCC05B10(v12, v11);
  }
  else
  {
    v12 = 0x666666666666666LL;
  }
  v13 = 40 * v12;
  v14 = operator_new(40 * v12);
  v15 = v14;
  v16 = v14 + 40 * v7;
  *(_DWORD *)v16 = *a3;
  *(_OWORD *)(v16 + 8) = 0;
  *(_QWORD *)(v16 + 24) = 0;
  *(_QWORD *)(v16 + 32) = 0;
  *(_OWORD *)(v16 + 8) = *(_OWORD *)a4;
  *(_OWORD *)(v16 + 24) = *(_OWORD *)(a4 + 16);
  *(_BYTE *)a4 = 0;
  *(_QWORD *)(a4 + 16) = 0;
  *(_QWORD *)(a4 + 24) = 15;
  v17 = a1[1];
  v18 = (_QWORD *)*a1;
  if ( a2 != (_QWORD *)v17 )
  {
    sub_1E5DCD0E850(v18, a2, v14);
    v17 = a1[1];
    v15 = v16 + 40;
    v18 = a2;
  }
  sub_1E5DCD0E850(v18, v17, v15);
  v19 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v19 != i; v19 += 40LL )
      std::string::_Tidy_deallocate(v19 + 8);
    v21 = (_QWORD *)*a1;
    if ( (unsigned __int64)(8 * ((__int64)(a1[2] - *a1) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v21 - *(v21 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v21 = (_QWORD *)*(v21 - 1);
    }
    operator_delete(v21);
  }
  *a1 = v14;
  a1[1] = v14 + 40 * v9;
  a1[2] = v14 + v13;
  return v16;
}

