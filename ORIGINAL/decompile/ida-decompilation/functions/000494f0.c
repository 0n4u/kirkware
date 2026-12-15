// RVA 0x494F0  EA 0x1E5DCC494F0  size 439
// name sub_1E5DCC494F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCC494F0(unsigned __int64 *a1, __int64 a2, _QWORD *a3, char *a4)
{
  _QWORD *v5; // rdi
  unsigned __int64 v7; // r8
  char v8; // r15
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rax
  __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rbp
  _QWORD *v16; // rdi

  v5 = a3;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 15;
  *(_BYTE *)a1 = 0;
  sub_1E5DCC1E9F0(a1, a3[2] + 26LL);
  sub_1E5DCC2A7F0(a1, (__int64)"number overflow parsing '", 0x19u);
  v7 = v5[2];
  if ( v5[3] > 0xFu )
    v5 = (_QWORD *)*v5;
  sub_1E5DCC2A7F0(a1, (__int64)v5, v7);
  v8 = *a4;
  v9 = a1[2];
  v10 = a1[3];
  if ( v9 >= v10 )
  {
    v12 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v9 == 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    v13 = (v9 + 1) | 0xF;
    if ( v13 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v14 = v10 >> 1;
      if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
      {
        v12 = (v9 + 1) | 0xF;
        if ( v13 < v10 + v14 )
          v12 = v10 + v14;
      }
    }
    v15 = sub_1E5DCC108E0(v12 + 1);
    a1[2] = v9 + 1;
    a1[3] = v12;
    if ( v10 <= 0xF )
    {
      sub_1E5DD16B4D0(v15, a1, v9);
      *(_BYTE *)(v9 + v15) = v8;
      *(_BYTE *)(v9 + v15 + 1) = 0;
    }
    else
    {
      v16 = (_QWORD *)*a1;
      sub_1E5DD16B4D0(v15, *a1, v9);
      *(_BYTE *)(v9 + v15) = v8;
      *(_BYTE *)(v9 + v15 + 1) = 0;
      if ( v10 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v16 - *(v16 - 1) - 8 > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
        v16 = (_QWORD *)*(v16 - 1);
      }
      sub_1E5DD09C290(v16);
    }
    *a1 = v15;
  }
  else
  {
    a1[2] = v9 + 1;
    v11 = (unsigned __int64)a1;
    if ( v10 > 0xF )
      v11 = *a1;
    *(_BYTE *)(v11 + v9) = v8;
    *(_BYTE *)(v11 + v9 + 1) = 0;
  }
  return a1;
}

