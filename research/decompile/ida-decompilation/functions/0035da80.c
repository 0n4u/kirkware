// RVA 0x35DA80  EA 0x1E5DCF5DA80  size 331
// name sub_1E5DCF5DA80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCF5DA80(unsigned __int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r14
  __int64 v3; // rbx
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // r8
  _QWORD *v15; // rbx

  v2 = a1[2];
  v3 = 0x7FFFFFFFFFFFFFFFLL;
  if ( 0x7FFFFFFFFFFFFFFFLL - v2 < a2 )
    sub_1E5DCC05CE0();
  v5 = a1[3];
  v6 = v2 + a2;
  v7 = (v2 + a2) | 0xF;
  if ( v7 > 0x7FFFFFFFFFFFFFFFLL || (v8 = v5 >> 1, v5 > 0x7FFFFFFFFFFFFFFFLL - (v5 >> 1)) )
  {
    v9 = 0x8000000000000027uLL;
  }
  else
  {
    v3 = v7;
    if ( v7 < v8 + v5 )
      v3 = v8 + v5;
    if ( (unsigned __int64)(v3 + 1) < 0x1000 )
    {
      if ( v3 == -1 )
        v13 = 0;
      else
        v13 = sub_1E5DD09BEE4(v3 + 1);
      goto LABEL_15;
    }
    v9 = v3 + 40;
    if ( v3 + 40 < (unsigned __int64)(v3 + 1) )
      sub_1E5DCC05B10(v9, v7);
  }
  v10 = sub_1E5DD09BEE4(v9);
  if ( !v10 )
    goto LABEL_22;
  v13 = (v10 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(v13 - 8) = v10;
LABEL_15:
  a1[2] = v6;
  v14 = v2 + 1;
  a1[3] = v3;
  if ( v5 <= 0xF )
  {
    sub_1E5DD16B4D0(v13, a1, v14);
    goto LABEL_21;
  }
  v15 = (_QWORD *)*a1;
  sub_1E5DD16B4D0(v13, *a1, v14);
  if ( v5 + 1 >= 0x1000 )
  {
    v12 = *(v15 - 1);
    v11 = v5 + 40;
    if ( (unsigned __int64)v15 - v12 - 8 <= 0x1F )
    {
      v15 = (_QWORD *)*(v15 - 1);
      goto LABEL_19;
    }
LABEL_22:
    sub_1E5DD0C1FF4(v12, v11);
  }
LABEL_19:
  sub_1E5DD09C290(v15);
LABEL_21:
  *a1 = v13;
  return a1;
}

