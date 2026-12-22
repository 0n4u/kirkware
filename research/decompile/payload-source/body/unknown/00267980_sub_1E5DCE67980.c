// RVA 0x267980  size 597 B  kind function
// class -
// symbol sub_1E5DCE67980  category unknown
// body is Hex-Rays output, unmodified: 00267980.c
// RVA 0x267980  EA 0x1E5DCE67980  size 597
// name sub_1E5DCE67980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCE67980(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rbx
  __int64 v8; // r12
  unsigned __int64 v9; // rbp
  __int64 v10; // r15
  __int64 v11; // rdi
  __int64 i; // rbx
  __int64 v13; // rbx
  __int64 j; // rdi
  _QWORD *v15; // rcx

  if ( a2 > 0x1C71C71C71C71C7LL )
    sub_1E5DCC21F50();
  v4 = 0x8E38E38E38E38E39uLL * ((a1[1] - *a1) >> 4);
  v5 = 0x8E38E38E38E38E39uLL * ((a1[2] - *a1) >> 4);
  v6 = v5 >> 1;
  if ( v5 <= 0x1C71C71C71C71C7LL - (v5 >> 1) )
  {
    v7 = v6 + v5;
    if ( v6 + v5 >= a2 )
    {
      if ( v7 > 0x1C71C71C71C71C7LL )
        sub_1E5DCC05B10(v5, v6);
    }
    else
    {
      v7 = a2;
    }
  }
  else
  {
    v7 = 0x1C71C71C71C71C7LL;
  }
  v8 = 144 * v7;
  v9 = operator_new(144 * v7);
  sub_1E5DCE67BE0(v9 + 144 * v4, a2 - v4);
  v10 = a1[1];
  v11 = *a1;
  for ( i = v9; v11 != v10; v11 += 144 )
  {
    sub_1E5DCC0F400(i, v11);
    *(_QWORD *)(i + 32) = *(_QWORD *)(v11 + 32);
    *(_QWORD *)(i + 40) = *(_QWORD *)(v11 + 40);
    sub_1E5DCC0F400(i + 48, v11 + 48);
    *(_QWORD *)(i + 80) = *(_QWORD *)(v11 + 80);
    *(_QWORD *)(i + 88) = *(_QWORD *)(v11 + 88);
    *(_OWORD *)(i + 96) = *(_OWORD *)(v11 + 96);
    *(_QWORD *)(i + 112) = *(_QWORD *)(v11 + 112);
    *(_OWORD *)(i + 120) = *(_OWORD *)(v11 + 120);
    *(_QWORD *)(i + 136) = *(_QWORD *)(v11 + 136);
    i += 144;
  }
  v13 = *a1;
  if ( *a1 )
  {
    for ( j = a1[1]; v13 != j; v13 += 144 )
    {
      std::string::_Tidy_deallocate(v13 + 48);
      std::string::_Tidy_deallocate(v13);
    }
    v15 = (_QWORD *)*a1;
    if ( (unsigned __int64)(16 * ((a1[2] - *a1) >> 4)) >= 0x1000 )
    {
      if ( (unsigned __int64)v15 - *(v15 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v15 = (_QWORD *)*(v15 - 1);
    }
    operator_delete(v15);
  }
  *a1 = v9;
  a1[1] = v9 + 144 * a2;
  a1[2] = v8 + v9;
  return v8 + v9;
}

