// RVA 0x1f14f0  size 684 B  kind function
// class -
// symbol sub_1E5DCDF14F0  category unclassified
// body is Hex-Rays output, unmodified: 001f14f0.c
// RVA 0x1F14F0  EA 0x1E5DCDF14F0  size 684
// name sub_1E5DCDF14F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCDF14F0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  __int64 v11; // r12
  char *v12; // rbp
  char *v13; // r13
  LPVOID *v14; // rsi
  LPVOID *v15; // rbx
  char *v16; // rdi
  LPVOID *v17; // rbx
  LPVOID *v18; // rax

  v5 = (a2 - (__int64)qword_1E5DD76BD78) / 80;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(xmmword_1E5DD76BD80 - (_QWORD)qword_1E5DD76BD78) >> 4);
  if ( v6 == 0x333333333333333LL )
    sub_1E5DCC21F50();
  v7 = v6 + 1;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&xmmword_1E5DD76BD80 + 1) - (_QWORD)qword_1E5DD76BD78) >> 4);
  v9 = v8 >> 1;
  if ( v8 <= 0x333333333333333LL - (v8 >> 1) )
  {
    v10 = v6 + 1;
    if ( v9 - 0x3333333333333333LL * ((__int64)(*((_QWORD *)&xmmword_1E5DD76BD80 + 1) - (_QWORD)qword_1E5DD76BD78) >> 4) >= v7 )
      v10 = v9
          - 0x3333333333333333LL * ((__int64)(*((_QWORD *)&xmmword_1E5DD76BD80 + 1) - (_QWORD)qword_1E5DD76BD78) >> 4);
    if ( v10 > 0x333333333333333LL )
      sub_1E5DCC05B10(v8, v9);
  }
  else
  {
    v10 = 0x333333333333333LL;
  }
  v11 = 80 * v10;
  v12 = (char *)operator_new(80 * v10);
  v13 = &v12[80 * v5];
  sub_1E5DCDF5A80(v13, a3);
  v14 = (LPVOID *)xmmword_1E5DD76BD80;
  if ( a2 == (_QWORD)xmmword_1E5DD76BD80 )
  {
    v15 = (LPVOID *)qword_1E5DD76BD78;
    v16 = v12;
    if ( qword_1E5DD76BD78 != (LPVOID)xmmword_1E5DD76BD80 )
    {
      do
      {
        sub_1E5DCDF5A80(v16, v15);
        v16 += 80;
        v15 += 10;
      }
      while ( v15 != v14 );
      v14 = (LPVOID *)xmmword_1E5DD76BD80;
      v15 = (LPVOID *)qword_1E5DD76BD78;
    }
  }
  else
  {
    sub_1E5DCDF37E0(qword_1E5DD76BD78, a2, v12, &qword_1E5DD76BD78);
    sub_1E5DCDF37E0(a2, xmmword_1E5DD76BD80, v13 + 80, &qword_1E5DD76BD78);
    v14 = (LPVOID *)xmmword_1E5DD76BD80;
    v15 = (LPVOID *)qword_1E5DD76BD78;
  }
  if ( v15 )
  {
    if ( v15 != v14 )
    {
      v17 = v15 + 3;
      do
      {
        sub_1E5DCC0E9C0((__int64)(v17 + 2));
        sub_1E5DCC0EC70(v17);
        v17 += 10;
      }
      while ( v17 - 3 != v14 );
      v15 = (LPVOID *)qword_1E5DD76BD78;
    }
    v18 = v15;
    if ( (unsigned __int64)(16 * ((__int64)(*((_QWORD *)&xmmword_1E5DD76BD80 + 1) - (_QWORD)v15) >> 4)) >= 0x1000 )
    {
      v15 = (LPVOID *)*(v15 - 1);
      if ( (unsigned __int64)((char *)v18 - (char *)v15 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v15);
  }
  qword_1E5DD76BD78 = v12;
  *(_QWORD *)&xmmword_1E5DD76BD80 = &v12[80 * v7];
  *((_QWORD *)&xmmword_1E5DD76BD80 + 1) = &v12[v11];
  return v13;
}

