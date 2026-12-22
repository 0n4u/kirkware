// RVA 0x109b70  size 669 B  kind function
// class -
// symbol sub_1E5DCD09B70  category unclassified
// body is Hex-Rays output, unmodified: 00109b70.c
// RVA 0x109B70  EA 0x1E5DCD09B70  size 669
// name sub_1E5DCD09B70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCD09B70(unsigned __int64 *a1, _QWORD *a2, __int64 *a3, __int64 *a4, __int64 *a5)
{
  __int64 v5; // r10
  __int64 v10; // rdx
  __int64 v11; // rdi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r14
  __int64 *v18; // r13
  _QWORD *v19; // r9
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  _QWORD *v23; // r8
  _QWORD *v24; // rax
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rdx
  _QWORD *v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rax
  _QWORD *v30; // rbx
  _QWORD *i; // rdi
  __int64 *v32; // rdx
  _QWORD *v33; // rcx
  __int64 v35; // [rsp+60h] [rbp+8h]

  v5 = (__int64)a2 - *a1;
  v10 = 0xAAAAAAAAAAAAAAALL;
  v11 = v5 / 24;
  v12 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v12 == 0xAAAAAAAAAAAAAAALL )
    sub_1E5DCC21F50();
  v13 = v12 + 1;
  v14 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[2] - *a1) >> 3);
  if ( v14 <= 0xAAAAAAAAAAAAAAALL - (v14 >> 1) )
  {
    v15 = (v14 >> 1) + v14;
    v16 = v13;
    if ( v15 >= v13 )
      v16 = v15;
    if ( v16 > 0xAAAAAAAAAAAAAAALL )
      sub_1E5DCC05B10(v16, 0xAAAAAAAAAAAAAAALL);
    v10 = v16;
  }
  v35 = 24 * v10;
  v17 = operator_new(24 * v10);
  v18 = (__int64 *)(v17 + 24 * v11);
  v19 = v18 + 3;
  v20 = *a5;
  *a5 = 0;
  v21 = *a4;
  v22 = *a3;
  *v18 = *a3;
  v18[1] = v21;
  v18[2] = v20;
  v23 = (_QWORD *)a1[1];
  v24 = (_QWORD *)*a1;
  if ( a2 == v23 )
  {
    if ( v24 != v23 )
    {
      v25 = v17 + 16;
      do
      {
        *(_QWORD *)(v25 - 16) = *v24;
        v25 += 24LL;
        *(_QWORD *)(v25 - 32) = v24[1];
        v22 = v24[2];
        v24[2] = 0;
        v24 += 3;
        *(_QWORD *)(v25 - 24) = v22;
      }
      while ( v24 != v23 );
    }
  }
  else
  {
    if ( v24 != a2 )
    {
      v26 = v17 + 16;
      do
      {
        *(_QWORD *)(v26 - 16) = *v24;
        v26 += 24LL;
        *(_QWORD *)(v26 - 32) = v24[1];
        v22 = v24[2];
        v24[2] = 0;
        v24 += 3;
        *(_QWORD *)(v26 - 24) = v22;
      }
      while ( v24 != a2 );
    }
    v27 = (_QWORD *)a1[1];
    if ( a2 != v27 )
    {
      v22 = (__int64)(a2 + 2);
      do
      {
        v28 = *(_QWORD *)(v22 - 16);
        v22 += 24;
        *v19 = v28;
        v19 += 3;
        *(v19 - 2) = *(_QWORD *)(v22 - 32);
        v29 = *(_QWORD *)(v22 - 24);
        *(_QWORD *)(v22 - 24) = 0;
        *(v19 - 1) = v29;
      }
      while ( (_QWORD *)(v22 - 16) != v27 );
    }
  }
  v30 = (_QWORD *)*a1;
  if ( *a1 )
  {
    for ( i = (_QWORD *)a1[1]; v30 != i; v30 += 3 )
    {
      v32 = (__int64 *)v30[2];
      if ( v32 )
        sub_1E5DCD08680(v22, v32);
    }
    v33 = (_QWORD *)*a1;
    if ( (unsigned __int64)(8 * ((__int64)(a1[2] - *a1) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v33 - *(v33 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v33 = (_QWORD *)*(v33 - 1);
    }
    operator_delete(v33);
  }
  *a1 = v17;
  a1[1] = v17 + 24 * v13;
  a1[2] = v17 + v35;
  return v18;
}

