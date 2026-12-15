// RVA 0x319860  EA 0x1E5DCF19860  size 472
// name sub_1E5DCF19860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCF19860(__int64 a1, __int64 a2, _DWORD *a3, _OWORD *a4)
{
  __int64 v5; // rdx
  unsigned __int64 v7; // rdi
  __int64 v9; // r14
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // r15
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  void *v19; // rcx

  v5 = (unsigned __int128)((a2 - qword_1E5DD76BA10) * (__int128)0x6666666666666667LL) >> 64;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * (((__int64)xmmword_1E5DD76BA18 - qword_1E5DD76BA10) >> 2);
  v9 = ((unsigned __int64)v5 >> 63) + (v5 >> 3);
  if ( v7 == 0xCCCCCCCCCCCCCCCLL )
    sub_1E5DCC21F50();
  v10 = v7 + 1;
  v11 = (0xCCCCCCCCCCCCCCCDuLL * ((*((_QWORD *)&xmmword_1E5DD76BA18 + 1) - qword_1E5DD76BA10) >> 2)) >> 1;
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((*((_QWORD *)&xmmword_1E5DD76BA18 + 1) - qword_1E5DD76BA10) >> 2) <= 0xCCCCCCCCCCCCCCCLL - v11 )
  {
    v12 = v10;
    if ( v11 - 0x3333333333333333LL * ((*((_QWORD *)&xmmword_1E5DD76BA18 + 1) - qword_1E5DD76BA10) >> 2) >= v10 )
      v12 = v11 - 0x3333333333333333LL * ((*((_QWORD *)&xmmword_1E5DD76BA18 + 1) - qword_1E5DD76BA10) >> 2);
    if ( v12 > 0xCCCCCCCCCCCCCCCLL )
      sub_1E5DCC05B10(v12, v11);
  }
  else
  {
    v12 = 0xCCCCCCCCCCCCCCCLL;
  }
  v13 = 20 * v12;
  v14 = sub_1E5DCC108E0(20 * v12);
  v15 = v14 + 20 * v9;
  *(_DWORD *)v15 = *a3;
  v16 = v14;
  *(_OWORD *)(v15 + 4) = *a4;
  v17 = qword_1E5DD76BA10;
  if ( a2 == (_QWORD)xmmword_1E5DD76BA18 )
  {
    v18 = xmmword_1E5DD76BA18 - qword_1E5DD76BA10;
  }
  else
  {
    sub_1E5DD16B4D0(v14, qword_1E5DD76BA10, a2 - qword_1E5DD76BA10);
    v16 = v15 + 20;
    v18 = xmmword_1E5DD76BA18 - a2;
    v17 = a2;
  }
  sub_1E5DD16B4D0(v16, v17, v18);
  v19 = (void *)qword_1E5DD76BA10;
  if ( qword_1E5DD76BA10 )
  {
    if ( (unsigned __int64)(4 * ((*((_QWORD *)&xmmword_1E5DD76BA18 + 1) - qword_1E5DD76BA10) >> 2)) >= 0x1000 )
    {
      if ( (unsigned __int64)(qword_1E5DD76BA10 - *(_QWORD *)(qword_1E5DD76BA10 - 8) - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCF19A37LL);
      }
      v19 = *(void **)(qword_1E5DD76BA10 - 8);
    }
    sub_1E5DD09C290(v19);
  }
  qword_1E5DD76BA10 = v14;
  *(_QWORD *)&xmmword_1E5DD76BA18 = v14 + 20 * v10;
  *((_QWORD *)&xmmword_1E5DD76BA18 + 1) = v13 + v14;
  return v15;
}

