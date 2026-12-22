// RVA 0x319dd0  size 555 B  kind function
// class -
// symbol sub_1E5DCF19DD0  category unclassified
// body is Hex-Rays output, unmodified: 00319dd0.c
// RVA 0x319DD0  EA 0x1E5DCF19DD0  size 555
// name sub_1E5DCF19DD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCF19DD0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // r12
  _OWORD *v12; // rsi
  _OWORD *v13; // r8
  char *v14; // rbp
  __int64 v15; // rdx
  LPVOID v16; // rcx
  _QWORD *v17; // rbx
  _QWORD *v18; // rdi

  v4 = (unsigned __int128)((a2 - (__int64)qword_1E5DD76C948) * (__int128)0x6666666666666667LL) >> 64;
  v6 = ((unsigned __int64)v4 >> 63) + (v4 >> 4);
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(xmmword_1E5DD76C950 - (_QWORD)qword_1E5DD76C948) >> 3);
  if ( v7 == 0x666666666666666LL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = (0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&xmmword_1E5DD76C950 + 1) - (_QWORD)qword_1E5DD76C948) >> 3)) >> 1;
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&xmmword_1E5DD76C950 + 1) - (_QWORD)qword_1E5DD76C948) >> 3) <= 0x666666666666666LL - v9 )
  {
    v10 = v7 + 1;
    if ( v9 - 0x3333333333333333LL * ((__int64)(*((_QWORD *)&xmmword_1E5DD76C950 + 1) - (_QWORD)qword_1E5DD76C948) >> 3) >= v8 )
      v10 = v9
          - 0x3333333333333333LL * ((__int64)(*((_QWORD *)&xmmword_1E5DD76C950 + 1) - (_QWORD)qword_1E5DD76C948) >> 3);
    if ( v10 > 0x666666666666666LL )
      sub_1E5DCC05B10(v10, v9);
  }
  else
  {
    v10 = 0x666666666666666LL;
  }
  v11 = 40 * v10;
  v12 = (_OWORD *)operator_new(40 * v10);
  v13 = v12;
  *(_OWORD *)((char *)v12 + 40 * v6) = 0;
  v14 = (char *)v12 + 40 * v6;
  *((_QWORD *)v14 + 2) = 0;
  *((_QWORD *)v14 + 3) = 0;
  *(_OWORD *)v14 = *(_OWORD *)a3;
  *((_OWORD *)v14 + 1) = *(_OWORD *)(a3 + 16);
  *(_BYTE *)a3 = 0;
  *(_QWORD *)(a3 + 16) = 0;
  *(_QWORD *)(a3 + 24) = 15;
  *((_DWORD *)v14 + 8) = *(_DWORD *)(a3 + 32);
  *((_DWORD *)v14 + 9) = *(_DWORD *)(a3 + 36);
  v15 = xmmword_1E5DD76C950;
  v16 = qword_1E5DD76C948;
  if ( a2 != (_QWORD)xmmword_1E5DD76C950 )
  {
    sub_1E5DCD91700((__int64)qword_1E5DD76C948, a2, v12);
    v15 = xmmword_1E5DD76C950;
    v13 = v14 + 40;
    v16 = (LPVOID)a2;
  }
  sub_1E5DCD91700((__int64)v16, v15, v13);
  v17 = qword_1E5DD76C948;
  if ( qword_1E5DD76C948 )
  {
    v18 = (_QWORD *)xmmword_1E5DD76C950;
    if ( qword_1E5DD76C948 != (LPVOID)xmmword_1E5DD76C950 )
    {
      do
      {
        std::string::_Tidy_deallocate((__int64)v17);
        v17 += 5;
      }
      while ( v17 != v18 );
      v17 = qword_1E5DD76C948;
    }
    if ( (unsigned __int64)(8 * ((__int64)(*((_QWORD *)&xmmword_1E5DD76C950 + 1) - (_QWORD)v17) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v17 - *(v17 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v17 = (_QWORD *)*(v17 - 1);
    }
    operator_delete(v17);
  }
  qword_1E5DD76C948 = v12;
  xmmword_1E5DD76C950 = __PAIR128__((unsigned __int64)v12 + v11, (unsigned __int64)v12 + 40 * v8);
  return v14;
}

