// RVA 0x10b1b0  size 539 B  kind function
// class -
// symbol sub_1E5DCD0B1B0  category unclassified
// body is Hex-Rays output, unmodified: 0010b1b0.c
// RVA 0x10B1B0  EA 0x1E5DCD0B1B0  size 539
// name sub_1E5DCD0B1B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD0B1B0(unsigned __int64 *a1, unsigned __int64 a2)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  __int64 v9; // r12
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  _DWORD *v14; // r11
  _DWORD *v15; // r10
  unsigned __int64 v16; // r9
  _QWORD *v17; // r8
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  _DWORD *v22; // rbx
  _DWORD *i; // rsi
  _DWORD *v24; // rcx

  if ( a2 > 0x666666666666666LL )
    sub_1E5DCC21F50();
  v4 = a1[1] - *a1;
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[2] - *a1) >> 3);
  v6 = 0xCCCCCCCCCCCCCCCDuLL * (v4 >> 3);
  v7 = v5 >> 1;
  if ( v5 <= 0x666666666666666LL - (v5 >> 1) )
  {
    v8 = v7 + v5;
    if ( v7 + v5 >= a2 )
    {
      if ( v8 > 0x666666666666666LL )
        sub_1E5DCC05B10(v5, v7);
    }
    else
    {
      v8 = a2;
    }
  }
  else
  {
    v8 = 0x666666666666666LL;
  }
  v9 = 40 * v8;
  v10 = operator_new(40 * v8);
  v11 = v10;
  v12 = a2 - v6;
  if ( a2 != v6 )
  {
    v13 = v10 + 8 * (v6 + 4 * v6 + 2);
    do
    {
      *(_QWORD *)(v13 - 16) = 0;
      *(_DWORD *)(v13 + 18) = 0;
      *(_WORD *)(v13 + 22) = 0;
      *(_QWORD *)(v13 - 8) = 0;
      *(_QWORD *)v13 = 0;
      *(_QWORD *)(v13 + 8) = 0;
      *(_WORD *)(v13 + 16) = 0;
      v13 += 40LL;
      --v12;
    }
    while ( v12 );
  }
  v14 = (_DWORD *)a1[1];
  v15 = (_DWORD *)*a1;
  if ( (_DWORD *)*a1 != v14 )
  {
    v16 = v10 + 16;
    v17 = v15 + 4;
    do
    {
      v18 = *v15;
      v15 += 10;
      *(_DWORD *)(v16 - 16) = v18;
      v16 += 40LL;
      v19 = *(v17 - 1);
      v20 = v17[1];
      v21 = *v17;
      v17[1] = 0;
      *v17 = 0;
      *(v17 - 1) = 0;
      v17 += 5;
      *(_QWORD *)(v16 - 48) = v19;
      *(_QWORD *)(v16 - 40) = v21;
      *(_QWORD *)(v16 - 32) = v20;
      *(_WORD *)(v16 - 24) = *((_WORD *)v17 - 12);
    }
    while ( v15 != v14 );
  }
  v22 = (_DWORD *)*a1;
  if ( *a1 )
  {
    for ( i = (_DWORD *)a1[1]; v22 != i; v22 += 10 )
      sub_1E5DCD14FE0(v22 + 2);
    v24 = (_DWORD *)*a1;
    if ( (unsigned __int64)(8 * ((__int64)(a1[2] - *a1) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v24 - *((_QWORD *)v24 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v24 = *((_DWORD **)v24 - 1);
    }
    operator_delete(v24);
  }
  *a1 = v11;
  a1[1] = v11 + 40 * a2;
  a1[2] = v9 + v11;
  return v9 + v11;
}

