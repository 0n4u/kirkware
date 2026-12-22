// RVA 0x2ebcd0  size 495 B  kind function
// class -
// symbol sub_1E5DCEEBCD0  category unknown
// body is Hex-Rays output, unmodified: 002ebcd0.c
// RVA 0x2EBCD0  EA 0x1E5DCEEBCD0  size 495
// name sub_1E5DCEEBCD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCEEBCD0(unsigned __int64 *a1, unsigned __int64 a2)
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
  _QWORD *v13; // rcx
  __int64 *v14; // r10
  __int64 *v15; // rax
  unsigned __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rbx
  _QWORD *i; // rsi
  _QWORD *v22; // rcx

  if ( a2 > 0xAAAAAAAAAAAAAAALL )
    sub_1E5DCC21F50();
  v4 = a1[1] - *a1;
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[2] - *a1) >> 3);
  v6 = 0xAAAAAAAAAAAAAAABuLL * (v4 >> 3);
  v7 = v5 >> 1;
  if ( v5 <= 0xAAAAAAAAAAAAAAALL - (v5 >> 1) )
  {
    v8 = v7 + v5;
    if ( v7 + v5 >= a2 )
    {
      if ( v8 > 0xAAAAAAAAAAAAAAALL )
        sub_1E5DCC05B10(v5, v7);
    }
    else
    {
      v8 = a2;
    }
  }
  else
  {
    v8 = 0xAAAAAAAAAAAAAAALL;
  }
  v9 = 24 * v8;
  v10 = operator_new(24 * v8);
  v11 = v10;
  v12 = a2 - v6;
  if ( a2 != v6 )
  {
    v13 = (_QWORD *)(v10 + 8 * (v6 + 2 * (v6 + 1)));
    do
    {
      *(v13 - 2) = 0;
      *(v13 - 1) = 0;
      *v13 = 0;
      v13 += 3;
      --v12;
    }
    while ( v12 );
  }
  v14 = (__int64 *)a1[1];
  v15 = (__int64 *)*a1;
  if ( (__int64 *)*a1 != v14 )
  {
    v16 = v11 + 16;
    do
    {
      v17 = v15[2];
      v16 += 24LL;
      v18 = v15[1];
      v19 = *v15;
      v15[2] = 0;
      v15[1] = 0;
      *v15 = 0;
      v15 += 3;
      *(_QWORD *)(v16 - 40) = v19;
      *(_QWORD *)(v16 - 32) = v18;
      *(_QWORD *)(v16 - 24) = v17;
    }
    while ( v15 != v14 );
  }
  v20 = (_QWORD *)*a1;
  if ( *a1 )
  {
    for ( i = (_QWORD *)a1[1]; v20 != i; v20 += 3 )
      sub_1E5DCC3BE00(v20);
    v22 = (_QWORD *)*a1;
    if ( (unsigned __int64)(8 * ((__int64)(a1[2] - *a1) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v22 - *(v22 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v22 = (_QWORD *)*(v22 - 1);
    }
    operator_delete(v22);
  }
  *a1 = v11;
  a1[1] = v11 + 24 * a2;
  a1[2] = v9 + v11;
  return v9 + v11;
}

