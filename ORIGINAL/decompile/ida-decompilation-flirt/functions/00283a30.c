// RVA 0x283A30  EA 0x1E5DCE83A30  size 567
// name sub_1E5DCE83A30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE83A30(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  __int64 v10; // r12
  _QWORD *v11; // rsi
  _QWORD *v12; // r8
  _QWORD *v13; // rbp
  __int64 v14; // rdx
  LPVOID v15; // rcx
  _QWORD *v16; // rbx
  _QWORD *v17; // rdi
  unsigned __int64 v19; // rax

  v5 = (a2 - (_BYTE *)qword_1E5DD76B7E0) / 56;
  v6 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(xmmword_1E5DD76B7E8 - (_QWORD)qword_1E5DD76B7E0) >> 3);
  if ( v6 == 0x492492492492492LL )
    unknown_libname_69();
  v7 = v6 + 1;
  v8 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)&xmmword_1E5DD76B7E8 + 1) - (_QWORD)qword_1E5DD76B7E0) >> 3);
  if ( v8 <= 0x492492492492492LL - (v8 >> 1) )
  {
    v19 = (v8 >> 1) + v8;
    v9 = v7;
    if ( v19 >= v7 )
      v9 = v19;
    if ( v9 > 0x492492492492492LL )
      __scrt_throw_std_bad_alloc();
  }
  else
  {
    v9 = 0x492492492492492LL;
  }
  v10 = 7 * v9;
  v11 = sub_1E5DCC108E0(56 * v9);
  v12 = v11;
  v13 = &v11[7 * v5];
  *(_OWORD *)v13 = 0;
  v13[2] = 0;
  v13[3] = 0;
  *(_OWORD *)v13 = *(_OWORD *)a3;
  *((_OWORD *)v13 + 1) = *(_OWORD *)(a3 + 16);
  *(_BYTE *)a3 = 0;
  *(_QWORD *)(a3 + 16) = 0;
  *(_QWORD *)(a3 + 24) = 15;
  *((_DWORD *)v13 + 8) = *(_DWORD *)(a3 + 32);
  v13[5] = *(_QWORD *)(a3 + 40);
  v13[6] = *(_QWORD *)(a3 + 48);
  v14 = xmmword_1E5DD76B7E8;
  v15 = qword_1E5DD76B7E0;
  if ( a2 != (_BYTE *)xmmword_1E5DD76B7E8 )
  {
    sub_1E5DCE83D80(qword_1E5DD76B7E0, a2, v11);
    v14 = xmmword_1E5DD76B7E8;
    v12 = v13 + 7;
    v15 = a2;
  }
  sub_1E5DCE83D80(v15, v14, v12);
  v16 = qword_1E5DD76B7E0;
  if ( qword_1E5DD76B7E0 )
  {
    v17 = (_QWORD *)xmmword_1E5DD76B7E8;
    if ( qword_1E5DD76B7E0 != (LPVOID)xmmword_1E5DD76B7E8 )
    {
      do
      {
        sub_1E5DCC10CE0((__int64)v16);
        v16 += 7;
      }
      while ( v16 != v17 );
      v16 = qword_1E5DD76B7E0;
    }
    if ( (unsigned __int64)(8 * ((__int64)(*((_QWORD *)&xmmword_1E5DD76B7E8 + 1) - (_QWORD)v16) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v16 - *(v16 - 1) - 8 > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v16 = (_QWORD *)*(v16 - 1);
    }
    j_j_j__free_base(v16);
  }
  qword_1E5DD76B7E0 = v11;
  *(_QWORD *)&xmmword_1E5DD76B7E8 = &v11[7 * v7];
  *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) = &v11[v10];
  return v13;
}

