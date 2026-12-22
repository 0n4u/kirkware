// RVA 0x283a30  size 567 B  kind function
// class -
// symbol sub_1E5DCE83A30  category unknown
// body is Hex-Rays output, unmodified: 00283a30.c
// RVA 0x283A30  EA 0x1E5DCE83A30  size 567
// name sub_1E5DCE83A30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE83A30(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // r12
  char *v12; // rsi
  char *v13; // r8
  char *v14; // rbp
  __int64 v15; // rdx
  LPVOID v16; // rcx
  _QWORD *v17; // rbx
  _QWORD *v18; // rdi
  unsigned __int64 v20; // rax

  v5 = (a2 - (_BYTE *)qword_1E5DD76B7E0) / 56;
  v6 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(xmmword_1E5DD76B7E8 - (_QWORD)qword_1E5DD76B7E0) >> 3);
  if ( v6 == 0x492492492492492LL )
    sub_1E5DCC21F50();
  v7 = v6 + 1;
  v8 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)&xmmword_1E5DD76B7E8 + 1) - (_QWORD)qword_1E5DD76B7E0) >> 3);
  v9 = v8 >> 1;
  if ( v8 <= 0x492492492492492LL - (v8 >> 1) )
  {
    v20 = v9 + v8;
    v10 = v7;
    if ( v20 >= v7 )
      v10 = v20;
    if ( v10 > 0x492492492492492LL )
      sub_1E5DCC05B10(v10, v9);
  }
  else
  {
    v10 = 0x492492492492492LL;
  }
  v11 = 56 * v10;
  v12 = (char *)operator_new(56 * v10);
  v13 = v12;
  v14 = &v12[56 * v5];
  *(_OWORD *)v14 = 0;
  *((_QWORD *)v14 + 2) = 0;
  *((_QWORD *)v14 + 3) = 0;
  *(_OWORD *)v14 = *(_OWORD *)a3;
  *((_OWORD *)v14 + 1) = *(_OWORD *)(a3 + 16);
  *(_BYTE *)a3 = 0;
  *(_QWORD *)(a3 + 16) = 0;
  *(_QWORD *)(a3 + 24) = 15;
  *((_DWORD *)v14 + 8) = *(_DWORD *)(a3 + 32);
  *((_QWORD *)v14 + 5) = *(_QWORD *)(a3 + 40);
  *((_QWORD *)v14 + 6) = *(_QWORD *)(a3 + 48);
  v15 = xmmword_1E5DD76B7E8;
  v16 = qword_1E5DD76B7E0;
  if ( a2 != (_BYTE *)xmmword_1E5DD76B7E8 )
  {
    sub_1E5DCE83D80(qword_1E5DD76B7E0, a2, v12);
    v15 = xmmword_1E5DD76B7E8;
    v13 = v14 + 56;
    v16 = a2;
  }
  sub_1E5DCE83D80(v16, v15, v13);
  v17 = qword_1E5DD76B7E0;
  if ( qword_1E5DD76B7E0 )
  {
    v18 = (_QWORD *)xmmword_1E5DD76B7E8;
    if ( qword_1E5DD76B7E0 != (LPVOID)xmmword_1E5DD76B7E8 )
    {
      do
      {
        std::string::_Tidy_deallocate((__int64)v17);
        v17 += 7;
      }
      while ( v17 != v18 );
      v17 = qword_1E5DD76B7E0;
    }
    if ( (unsigned __int64)(8 * ((__int64)(*((_QWORD *)&xmmword_1E5DD76B7E8 + 1) - (_QWORD)v17) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v17 - *(v17 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v17 = (_QWORD *)*(v17 - 1);
    }
    operator_delete(v17);
  }
  qword_1E5DD76B7E0 = v12;
  *(_QWORD *)&xmmword_1E5DD76B7E8 = &v12[56 * v7];
  *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) = &v12[v11];
  return v14;
}

