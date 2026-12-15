// RVA 0x267c80  size 595 B  kind function
// class -
// symbol sub_1E5DCE67C80  category unclassified
// body is Hex-Rays output, unmodified: 00267c80.c
// RVA 0x267C80  EA 0x1E5DCE67C80  size 595
// name sub_1E5DCE67C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCE67C80(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  __int64 v7; // r15
  __int64 v8; // rdx
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // r13
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // r15
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 i; // rcx
  __int64 v19; // rax
  int v20; // eax
  _QWORD *v21; // r8

  v6 = 0xAAAAAAAAAAAAAAALL;
  v7 = (a2 - *a1) / 24;
  v8 = (a1[1] - *a1) / 24;
  if ( v8 == 0xAAAAAAAAAAAAAAALL )
    sub_1E5DCC21F50();
  v9 = v8 + 1;
  v10 = (a1[2] - *a1) / 24;
  if ( v10 <= 0xAAAAAAAAAAAAAAALL - (v10 >> 1) )
  {
    v11 = v9;
    if ( (v10 >> 1) + v10 >= v9 )
      v11 = (v10 >> 1) + v10;
    if ( v11 > 0xAAAAAAAAAAAAAAALL )
      sub_1E5DCC05B10(v11, v10);
    v6 = v11;
  }
  v12 = 24 * v6;
  v13 = operator_new(24 * v6);
  v14 = v13 + 24 * v7;
  *(_QWORD *)v14 = 0;
  *(_QWORD *)(v14 + 8) = 0;
  v15 = *(_QWORD *)(a3 + 8);
  if ( v15 )
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
  *(_QWORD *)v14 = *(_QWORD *)a3;
  *(_QWORD *)(v14 + 8) = *(_QWORD *)(a3 + 8);
  *(_DWORD *)(v14 + 16) = *(_DWORD *)(a3 + 16);
  v16 = a1[1];
  v17 = *a1;
  if ( a2 == v16 )
  {
    for ( i = v13; v17 != v16; i += 24 )
    {
      *(_QWORD *)i = 0;
      *(_QWORD *)(i + 8) = 0;
      v19 = *(_QWORD *)(v17 + 8);
      if ( v19 )
        _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
      *(_QWORD *)i = *(_QWORD *)v17;
      *(_QWORD *)(i + 8) = *(_QWORD *)(v17 + 8);
      v20 = *(_DWORD *)(v17 + 16);
      v17 += 24;
      *(_DWORD *)(i + 16) = v20;
    }
    sub_1E5DCE66A00(i, i);
  }
  else
  {
    sub_1E5DCE68BD0(*a1, a2, v13);
    sub_1E5DCE68BD0(a2, a1[1], v14 + 24);
  }
  if ( *a1 )
  {
    sub_1E5DCE66A00(*a1, a1[1]);
    v21 = (_QWORD *)*a1;
    if ( (unsigned __int64)(24 * ((a1[2] - *a1) / 24)) >= 0x1000 )
    {
      if ( (unsigned __int64)v21 - *(v21 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v21 = (_QWORD *)*(v21 - 1);
    }
    operator_delete(v21);
  }
  *a1 = v13;
  a1[1] = v13 + 24 * v9;
  a1[2] = v13 + v12;
  return v14;
}

