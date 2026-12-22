// RVA 0x109e10  size 494 B  kind function
// class -
// symbol sub_1E5DCD09E10  category unclassified
// body is Hex-Rays output, unmodified: 00109e10.c
// RVA 0x109E10  EA 0x1E5DCD09E10  size 494
// name sub_1E5DCD09E10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD09E10(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // r15
  unsigned __int64 v16; // r13
  unsigned __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 i; // rbp
  _QWORD *v22; // rcx

  v4 = a2 - *a1;
  v5 = (a1[1] - *a1) >> 6;
  if ( v5 == 0x3FFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v8 = v5 + 1;
  v9 = (a1[2] - *a1) >> 6;
  v10 = v9 >> 1;
  if ( v9 <= 0x3FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v8;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0x3FFFFFFFFFFFFFFLL )
      sub_1E5DCC05B10(v9, v10);
  }
  else
  {
    v11 = 0x3FFFFFFFFFFFFFFLL;
  }
  v12 = v11 << 6;
  v13 = operator_new(v12);
  v14 = v4 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_OWORD *)(v14 + v13) = 0;
  v15 = v13;
  v16 = v14 + v13;
  v17 = v13;
  *(_QWORD *)(v16 + 16) = 0;
  *(_QWORD *)(v16 + 24) = 0;
  *(_OWORD *)v16 = *(_OWORD *)a3;
  *(_OWORD *)(v16 + 16) = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 24) = 15;
  *(_BYTE *)a3 = 0;
  *(_QWORD *)(a3 + 16) = 0;
  *(_OWORD *)(v16 + 32) = 0;
  *(_QWORD *)(v16 + 48) = 0;
  *(_QWORD *)(v16 + 56) = 0;
  *(_OWORD *)(v16 + 32) = *(_OWORD *)(a3 + 32);
  *(_OWORD *)(v16 + 48) = *(_OWORD *)(a3 + 48);
  *(_BYTE *)(a3 + 32) = 0;
  *(_QWORD *)(a3 + 48) = 0;
  *(_QWORD *)(a3 + 56) = 15;
  v18 = a1[1];
  v19 = *a1;
  if ( a2 != v18 )
  {
    sub_1E5DCD0E680(v19, a2, v13);
    v18 = a1[1];
    v17 = v16 + 64;
    v19 = a2;
  }
  sub_1E5DCD0E680(v19, v18, v17);
  v20 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v20 != i; v20 += 64 )
    {
      std::string::_Tidy_deallocate(v20 + 32);
      std::string::_Tidy_deallocate(v20);
    }
    v22 = (_QWORD *)*a1;
    if ( ((a1[2] - *a1) & 0xFFFFFFFFFFFFFFC0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v22 - *(v22 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v22 = (_QWORD *)*(v22 - 1);
    }
    operator_delete(v22);
  }
  *a1 = v15;
  a1[1] = v15 + (v8 << 6);
  a1[2] = v12 + v15;
  return v16;
}

