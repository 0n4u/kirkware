// RVA 0x27b830  size 444 B  kind function
// class -
// symbol sub_1E5DCE7B830  category unclassified
// body is Hex-Rays output, unmodified: 0027b830.c
// RVA 0x27B830  EA 0x1E5DCE7B830  size 444
// name sub_1E5DCE7B830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCE7B830(unsigned __int64 *a1, _BYTE *a2, _BYTE *a3)
{
  __int64 v3; // rbp
  _BYTE *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // r13
  unsigned __int64 v14; // rsi
  _BYTE *v15; // rdx
  unsigned __int64 v16; // r14
  _BYTE *v17; // r8
  _BYTE *v18; // rcx
  char v19; // al
  char v20; // al
  _BYTE *v21; // rdx
  unsigned __int64 v22; // rcx
  _BYTE *v23; // rcx

  v3 = (__int64)&a2[-*a1] >> 1;
  v4 = a2;
  v5 = (__int64)(a1[1] - *a1) >> 1;
  v6 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v5 == 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v9 = (__int64)(a1[2] - *a1) >> 1;
  v10 = v5 + 1;
  if ( v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = (v9 >> 1) + v9;
    v12 = v10;
    if ( v11 >= v10 )
      v12 = v11;
    if ( v12 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05B10(v12, 0x7FFFFFFFFFFFFFFFLL);
    v6 = v12;
  }
  v13 = 2 * v6;
  v14 = operator_new(2 * v6);
  *(_BYTE *)(v14 + 2 * v3) = *a3;
  v15 = (_BYTE *)v14;
  v16 = v14 + 2 * v3;
  *(_BYTE *)(v16 + 1) = a3[1];
  v17 = (_BYTE *)a1[1];
  v18 = (_BYTE *)*a1;
  if ( v4 == v17 )
  {
    for ( ; v18 != v17; *(v15 - 1) = v19 )
    {
      *v15 = *v18;
      v15 += 2;
      v19 = v18[1];
      v18 += 2;
    }
  }
  else
  {
    for ( ; v18 != v4; *(v15 - 1) = v20 )
    {
      *v15 = *v18;
      v15 += 2;
      v20 = v18[1];
      v18 += 2;
    }
    v21 = (_BYTE *)a1[1];
    if ( v4 != v21 )
    {
      v22 = v16 - (_QWORD)v4;
      do
      {
        v4[v22 + 2] = *v4;
        v4[v22 + 3] = v4[1];
        v4 += 2;
      }
      while ( v4 != v21 );
    }
  }
  v23 = (_BYTE *)*a1;
  if ( *a1 )
  {
    if ( (unsigned __int64)(2 * ((__int64)(a1[2] - (_QWORD)v23) >> 1)) >= 0x1000 )
    {
      if ( (unsigned __int64)&v23[-*((_QWORD *)v23 - 1) - 8] > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v23 = *((_BYTE **)v23 - 1);
    }
    operator_delete(v23);
  }
  *a1 = v14;
  a1[1] = v14 + 2 * v10;
  a1[2] = v14 + v13;
  return v14 + 2 * v3;
}

