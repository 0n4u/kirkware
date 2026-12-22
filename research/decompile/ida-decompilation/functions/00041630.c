// RVA 0x41630  EA 0x1E5DCC41630  size 501
// name sub_1E5DCC41630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCC41630(unsigned __int64 *a1, __int64 a2, _QWORD *a3, char *a4, __int64 *a5)
{
  _QWORD *v6; // rdi
  __int64 v8; // r14
  unsigned __int64 v9; // r8
  char v10; // r12
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rax
  __int64 v14; // rdi
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rbp
  _QWORD *v18; // rdi

  v6 = a3;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 15;
  *(_BYTE *)a1 = 0;
  v8 = (__int64)a5;
  sub_1E5DCC1E9F0(a1, a3[2] + a5[2] + 19);
  sub_1E5DCC2A7F0(a1, (__int64)"[json.exception.", 0x10u);
  v9 = v6[2];
  if ( v6[3] > 0xFu )
    v6 = (_QWORD *)*v6;
  sub_1E5DCC2A7F0(a1, (__int64)v6, v9);
  v10 = *a4;
  v11 = a1[2];
  v12 = a1[3];
  if ( v11 >= v12 )
  {
    v14 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v11 == 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    v15 = (v11 + 1) | 0xF;
    if ( v15 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v16 = v12 >> 1;
      if ( v12 <= 0x7FFFFFFFFFFFFFFFLL - (v12 >> 1) )
      {
        v14 = (v11 + 1) | 0xF;
        if ( v15 < v12 + v16 )
          v14 = v12 + v16;
      }
    }
    v17 = sub_1E5DCC108E0(v14 + 1);
    a1[2] = v11 + 1;
    a1[3] = v14;
    if ( v12 <= 0xF )
    {
      sub_1E5DD16B4D0(v17, a1, v11);
      *(_BYTE *)(v11 + v17) = v10;
      *(_BYTE *)(v11 + v17 + 1) = 0;
    }
    else
    {
      v18 = (_QWORD *)*a1;
      sub_1E5DD16B4D0(v17, *a1, v11);
      *(_BYTE *)(v11 + v17) = v10;
      *(_BYTE *)(v11 + v17 + 1) = 0;
      if ( v12 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v18 - *(v18 - 1) - 8 > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
        v18 = (_QWORD *)*(v18 - 1);
      }
      sub_1E5DD09C290(v18);
    }
    *a1 = v17;
  }
  else
  {
    a1[2] = v11 + 1;
    v13 = (unsigned __int64)a1;
    if ( v12 > 0xF )
      v13 = *a1;
    *(_BYTE *)(v13 + v11) = v10;
    *(_BYTE *)(v13 + v11 + 1) = 0;
  }
  if ( (unsigned __int64)a5[3] > 0xF )
    v8 = *a5;
  sub_1E5DCC2A7F0(a1, v8, a5[2]);
  sub_1E5DCC2A7F0(a1, (__int64)"] ", 2u);
  return a1;
}

