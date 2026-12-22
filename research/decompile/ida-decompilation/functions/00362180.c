// RVA 0x362180  EA 0x1E5DCF62180  size 365
// name sub_1E5DCF62180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCF62180(unsigned __int64 *a1, unsigned __int64 a2, __int64 a3, char a4)
{
  unsigned __int64 v4; // r14
  __int64 v5; // rbx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // rdi
  _QWORD *v17; // rbx

  v4 = a1[2];
  v5 = 0x7FFFFFFFFFFFFFFFLL;
  if ( 0x7FFFFFFFFFFFFFFFLL - v4 < a2 )
    sub_1E5DCC05CE0();
  v8 = a1[3];
  v9 = v4 + a2;
  v10 = (v4 + a2) | 0xF;
  if ( v10 > 0x7FFFFFFFFFFFFFFFLL || (v11 = v8 >> 1, v8 > 0x7FFFFFFFFFFFFFFFLL - (v8 >> 1)) )
  {
    v12 = 0x8000000000000027uLL;
  }
  else
  {
    v5 = v10;
    if ( v10 < v11 + v8 )
      v5 = v11 + v8;
    if ( (unsigned __int64)(v5 + 1) < 0x1000 )
    {
      if ( v5 == -1 )
        v16 = 0;
      else
        v16 = sub_1E5DD09BEE4(v5 + 1);
      goto LABEL_15;
    }
    v12 = v5 + 40;
    if ( v5 + 40 < (unsigned __int64)(v5 + 1) )
      sub_1E5DCC05B10(v12, v10);
  }
  v13 = sub_1E5DD09BEE4(v12);
  if ( !v13 )
    goto LABEL_22;
  v16 = (v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(v16 - 8) = v13;
LABEL_15:
  a1[2] = v9;
  a1[3] = v5;
  if ( v8 <= 0xF )
  {
    sub_1E5DD16B4D0(v16, a1, v4);
    *(_BYTE *)(v16 + v4) = a4;
    *(_BYTE *)(v16 + v4 + 1) = 0;
    goto LABEL_21;
  }
  v17 = (_QWORD *)*a1;
  sub_1E5DD16B4D0(v16, *a1, v4);
  *(_BYTE *)(v16 + v4) = a4;
  *(_BYTE *)(v16 + v4 + 1) = 0;
  if ( v8 + 1 >= 0x1000 )
  {
    v15 = *(v17 - 1);
    v14 = v8 + 40;
    if ( (unsigned __int64)v17 - v15 - 8 <= 0x1F )
    {
      v17 = (_QWORD *)*(v17 - 1);
      goto LABEL_19;
    }
LABEL_22:
    sub_1E5DD0C1FF4(v15, v14);
  }
LABEL_19:
  sub_1E5DD09C290(v17);
LABEL_21:
  *a1 = v16;
  return a1;
}

