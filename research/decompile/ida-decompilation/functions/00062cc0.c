// RVA 0x62CC0  EA 0x1E5DCC62CC0  size 419
// name sub_1E5DCC62CC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCC62CC0(unsigned __int64 *a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v4; // rbx
  _QWORD *v6; // rsi
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r13
  unsigned __int64 *v12; // rax
  unsigned __int64 v13; // rsi
  __int64 v14; // rbp
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r12

  v4 = a3;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  v6 = a4;
  a1[3] = 0;
  v7 = a3[2];
  v8 = a4[2];
  v9 = a3[3];
  v10 = a4[3];
  v11 = v7 + v8;
  if ( v8 > v9 - v7 || v10 > v9 )
  {
    if ( v7 > v10 - v8 )
    {
      v14 = 0x7FFFFFFFFFFFFFFFLL;
      if ( 0x7FFFFFFFFFFFFFFFLL - v7 < v8 )
        sub_1E5DCC05CE0();
      if ( (v11 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v14 = v11 | 0xF;
        if ( (v11 | 0xF) < 0x16 )
          v14 = 22;
      }
      v15 = sub_1E5DCC108E0(v14 + 1);
      *a1 = v15;
      v16 = v15;
      a1[2] = v11;
      a1[3] = v14;
      if ( v4[3] > 0xFu )
        v4 = (_QWORD *)*v4;
      sub_1E5DD16B4D0(v15, v4, v7);
      if ( v6[3] > 0xFu )
        v6 = (_QWORD *)*v6;
      sub_1E5DD16B4D0(v16 + v7, v6, v8 + 1);
    }
    else
    {
      *(_OWORD *)a1 = *(_OWORD *)a4;
      *((_OWORD *)a1 + 1) = *((_OWORD *)a4 + 1);
      *(_BYTE *)a4 = 0;
      a4[2] = 0;
      a4[3] = 15;
      v13 = *a1;
      sub_1E5DD16B4D0(*a1 + v7, *a1, v8 + 1);
      if ( v4[3] > 0xFu )
        v4 = (_QWORD *)*v4;
      sub_1E5DD16B4D0(v13, v4, v7);
      a1[2] = v11;
    }
  }
  else
  {
    v12 = a1;
    *(_OWORD *)a1 = *(_OWORD *)a3;
    *((_OWORD *)a1 + 1) = *((_OWORD *)a3 + 1);
    *(_BYTE *)a3 = 0;
    a3[2] = 0;
    a3[3] = 15;
    if ( a1[3] > 0xF )
      v12 = (unsigned __int64 *)*a1;
    if ( a4[3] > 0xFu )
      v6 = (_QWORD *)*a4;
    sub_1E5DD16B4D0((char *)v12 + v7, v6, v8 + 1);
    a1[2] = v11;
  }
  return a1;
}

