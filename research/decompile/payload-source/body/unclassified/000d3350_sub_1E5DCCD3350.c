// RVA 0xd3350  size 597 B  kind function
// class -
// symbol sub_1E5DCCD3350  category unclassified
// body is Hex-Rays output, unmodified: 000d3350.c
// RVA 0xD3350  EA 0x1E5DCCD3350  size 597
// name sub_1E5DCCD3350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCCD3350(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // r13
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r15
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 i; // rsi
  _QWORD *v21; // rcx
  unsigned __int64 v23; // rax

  v6 = (a2 - *a1) / 80;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 4);
  if ( v7 == 0x333333333333333LL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 4);
  v10 = v9 >> 1;
  if ( v9 <= 0x333333333333333LL - (v9 >> 1) )
  {
    v23 = v10 + v9;
    v11 = v8;
    if ( v23 >= v8 )
      v11 = v23;
    if ( v11 > 0x333333333333333LL )
      sub_1E5DCC05B10(v11, v10);
  }
  else
  {
    v11 = 0x333333333333333LL;
  }
  v12 = 80 * v11;
  v13 = operator_new(80 * v11);
  v14 = v13 + 80 * v6;
  v15 = v13;
  v16 = v13;
  *(_QWORD *)v14 = *(_QWORD *)a3;
  *(_QWORD *)(v14 + 8) = *(_QWORD *)(a3 + 8);
  *(_OWORD *)(v14 + 16) = 0;
  *(_QWORD *)(v14 + 32) = 0;
  *(_QWORD *)(v14 + 40) = 0;
  *(_OWORD *)(v14 + 16) = *(_OWORD *)(a3 + 16);
  *(_OWORD *)(v14 + 32) = *(_OWORD *)(a3 + 32);
  *(_QWORD *)(a3 + 40) = 15;
  *(_BYTE *)(a3 + 16) = 0;
  *(_QWORD *)(a3 + 32) = 0;
  *(_OWORD *)(v14 + 48) = 0;
  *(_QWORD *)(v14 + 64) = 0;
  *(_QWORD *)(v14 + 72) = 0;
  *(_OWORD *)(v14 + 48) = *(_OWORD *)(a3 + 48);
  *(_OWORD *)(v14 + 64) = *(_OWORD *)(a3 + 64);
  *(_BYTE *)(a3 + 48) = 0;
  *(_QWORD *)(a3 + 64) = 0;
  *(_QWORD *)(a3 + 72) = 15;
  v17 = a1[1];
  v18 = *a1;
  if ( a2 != v17 )
  {
    sub_1E5DCCD4F70(v18, a2, v13);
    v17 = a1[1];
    v16 = v14 + 80;
    v18 = a2;
  }
  sub_1E5DCCD4F70(v18, v17, v16);
  v19 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v19 != i; v19 += 80 )
      sub_1E5DCC944C0(v19);
    v21 = (_QWORD *)*a1;
    if ( (unsigned __int64)(16 * ((a1[2] - *a1) >> 4)) >= 0x1000 )
    {
      if ( (unsigned __int64)v21 - *(v21 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v21 = (_QWORD *)*(v21 - 1);
    }
    operator_delete(v21);
  }
  *a1 = v15;
  a1[1] = v15 + 80 * v8;
  a1[2] = v12 + v15;
  return v14;
}

