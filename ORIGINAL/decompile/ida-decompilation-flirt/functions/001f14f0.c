// RVA 0x1F14F0  EA 0x1E5DCDF14F0  size 684
// name sub_1E5DCDF14F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCDF14F0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  __int64 v10; // r12
  _QWORD *v11; // rbp
  _QWORD *v12; // r13
  LPVOID *v13; // rsi
  LPVOID *v14; // rbx
  _QWORD *v15; // rdi
  LPVOID *v16; // rbx
  LPVOID *v17; // rax

  v5 = (a2 - (__int64)qword_1E5DD76BD78) / 80;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(xmmword_1E5DD76BD80 - (_QWORD)qword_1E5DD76BD78) >> 4);
  if ( v6 == 0x333333333333333LL )
    unknown_libname_69();
  v7 = v6 + 1;
  v8 = (0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&xmmword_1E5DD76BD80 + 1) - (_QWORD)qword_1E5DD76BD78) >> 4)) >> 1;
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&xmmword_1E5DD76BD80 + 1) - (_QWORD)qword_1E5DD76BD78) >> 4) <= 0x333333333333333LL - v8 )
  {
    v9 = v6 + 1;
    if ( v8 - 0x3333333333333333LL * ((__int64)(*((_QWORD *)&xmmword_1E5DD76BD80 + 1) - (_QWORD)qword_1E5DD76BD78) >> 4) >= v7 )
      v9 = v8
         - 0x3333333333333333LL * ((__int64)(*((_QWORD *)&xmmword_1E5DD76BD80 + 1) - (_QWORD)qword_1E5DD76BD78) >> 4);
    if ( v9 > 0x333333333333333LL )
      __scrt_throw_std_bad_alloc();
  }
  else
  {
    v9 = 0x333333333333333LL;
  }
  v10 = 10 * v9;
  v11 = sub_1E5DCC108E0(80 * v9);
  v12 = &v11[10 * v5];
  sub_1E5DCDF5A80(v12, a3);
  v13 = (LPVOID *)xmmword_1E5DD76BD80;
  if ( a2 == (_QWORD)xmmword_1E5DD76BD80 )
  {
    v14 = (LPVOID *)qword_1E5DD76BD78;
    v15 = v11;
    if ( qword_1E5DD76BD78 != (LPVOID)xmmword_1E5DD76BD80 )
    {
      do
      {
        sub_1E5DCDF5A80(v15, v14);
        v15 += 10;
        v14 += 10;
      }
      while ( v14 != v13 );
      v13 = (LPVOID *)xmmword_1E5DD76BD80;
      v14 = (LPVOID *)qword_1E5DD76BD78;
    }
  }
  else
  {
    sub_1E5DCDF37E0(qword_1E5DD76BD78, a2, v11, &qword_1E5DD76BD78);
    sub_1E5DCDF37E0(a2, xmmword_1E5DD76BD80, v12 + 10, &qword_1E5DD76BD78);
    v13 = (LPVOID *)xmmword_1E5DD76BD80;
    v14 = (LPVOID *)qword_1E5DD76BD78;
  }
  if ( v14 )
  {
    if ( v14 != v13 )
    {
      v16 = v14 + 3;
      do
      {
        sub_1E5DCC0E9C0((__int64)(v16 + 2));
        sub_1E5DCC0EC70(v16);
        v16 += 10;
      }
      while ( v16 - 3 != v13 );
      v14 = (LPVOID *)qword_1E5DD76BD78;
    }
    v17 = v14;
    if ( (unsigned __int64)(16 * ((__int64)(*((_QWORD *)&xmmword_1E5DD76BD80 + 1) - (_QWORD)v14) >> 4)) >= 0x1000 )
    {
      v14 = (LPVOID *)*(v14 - 1);
      if ( (unsigned __int64)((char *)v17 - (char *)v14 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v14);
  }
  qword_1E5DD76BD78 = v11;
  *(_QWORD *)&xmmword_1E5DD76BD80 = &v11[10 * v7];
  *((_QWORD *)&xmmword_1E5DD76BD80 + 1) = &v11[v10];
  return v12;
}

