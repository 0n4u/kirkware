// RVA 0x35DBD0  EA 0x1E5DCF5DBD0  size 395
// name sub_1E5DCF5DBD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCF5DBD0(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  unsigned __int64 v5; // r14
  __int64 v6; // rbx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // r15
  _QWORD *v19; // rbx

  v5 = a1[2];
  v6 = 0x7FFFFFFFFFFFFFFFLL;
  if ( 0x7FFFFFFFFFFFFFFFLL - v5 < a2 )
    sub_1E5DCC05CE0();
  v9 = a1[3];
  v10 = v5 + a2;
  v11 = (v5 + a2) | 0xF;
  if ( v11 > 0x7FFFFFFFFFFFFFFFLL || (v12 = v9 >> 1, v9 > 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1)) )
  {
    v13 = 0x8000000000000027uLL;
  }
  else
  {
    v6 = v11;
    if ( v11 < v12 + v9 )
      v6 = v12 + v9;
    if ( (unsigned __int64)(v6 + 1) < 0x1000 )
    {
      if ( v6 == -1 )
        v17 = 0;
      else
        v17 = sub_1E5DD09BEE4(v6 + 1);
      goto LABEL_15;
    }
    v13 = v6 + 40;
    if ( v6 + 40 < (unsigned __int64)(v6 + 1) )
      sub_1E5DCC05B10(v13, v11);
  }
  v14 = sub_1E5DD09BEE4(v13);
  if ( !v14 )
    goto LABEL_22;
  v17 = (v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(v17 - 8) = v14;
LABEL_15:
  a1[2] = v10;
  v18 = v17 + v5;
  a1[3] = v6;
  if ( v9 <= 0xF )
  {
    sub_1E5DD16B4D0(v17, a1, v5);
    sub_1E5DD16B110(v17 + v5, (unsigned int)a5, a4);
    *(_BYTE *)(v18 + a4) = 0;
    goto LABEL_21;
  }
  v19 = (_QWORD *)*a1;
  sub_1E5DD16B4D0(v17, *a1, v5);
  sub_1E5DD16B110(v17 + v5, (unsigned int)a5, a4);
  *(_BYTE *)(v18 + a4) = 0;
  if ( v9 + 1 >= 0x1000 )
  {
    v16 = *(v19 - 1);
    v15 = v9 + 40;
    if ( (unsigned __int64)v19 - v16 - 8 <= 0x1F )
    {
      v19 = (_QWORD *)*(v19 - 1);
      goto LABEL_19;
    }
LABEL_22:
    sub_1E5DD0C1FF4(v16, v15);
  }
LABEL_19:
  sub_1E5DD09C290(v19);
LABEL_21:
  *a1 = v17;
  return a1;
}

