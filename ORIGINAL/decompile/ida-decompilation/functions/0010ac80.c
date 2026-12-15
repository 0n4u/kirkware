// RVA 0x10AC80  EA 0x1E5DCD0AC80  size 366
// name sub_1E5DCD0AC80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCD0AC80(unsigned __int64 *a1, char *a2, _OWORD *a3)
{
  char *v4; // r15
  __int64 v5; // rdi
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rsi
  _OWORD *v15; // r15
  _OWORD *v16; // rcx
  char *v17; // r8
  char *v18; // rdx
  unsigned __int64 v19; // r8
  _QWORD *v20; // rcx

  v4 = &a2[-*a1];
  v5 = (__int64)(a1[1] - *a1) >> 4;
  if ( v5 == 0xFFFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v8 = v5 + 1;
  v9 = (__int64)(a1[2] - *a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v8;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0xFFFFFFFFFFFFFFFLL )
      sub_1E5DCC05B10(v9, v10);
  }
  else
  {
    v11 = 0xFFFFFFFFFFFFFFFLL;
  }
  v12 = 16 * v11;
  v13 = sub_1E5DCC108E0(v12);
  v14 = v13;
  v15 = (_OWORD *)(v13 + ((unsigned __int64)v4 & 0xFFFFFFFFFFFFFFF0uLL));
  v16 = (_OWORD *)v13;
  *v15 = *a3;
  v17 = (char *)a1[1];
  v18 = (char *)*a1;
  if ( a2 == v17 )
  {
    v19 = v17 - v18;
  }
  else
  {
    sub_1E5DD16B4D0(v13, v18, a2 - v18);
    v16 = v15 + 1;
    v19 = a1[1] - (_QWORD)a2;
    v18 = a2;
  }
  sub_1E5DD16B4D0(v16, v18, v19);
  v20 = (_QWORD *)*a1;
  if ( *a1 )
  {
    if ( ((a1[2] - (_QWORD)v20) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v20 - *(v20 - 1) - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCD0ADEDLL);
      }
      v20 = (_QWORD *)*(v20 - 1);
    }
    sub_1E5DD09C290(v20);
  }
  *a1 = v14;
  a1[1] = v14 + 16 * v8;
  a1[2] = v12 + v14;
  return v15;
}

