// RVA 0x12ce20  size 461 B  kind function
// class -
// symbol sub_1E5DCD2CE20  category unknown
// body is Hex-Rays output, unmodified: 0012ce20.c
// RVA 0x12CE20  EA 0x1E5DCD2CE20  size 461
// name sub_1E5DCD2CE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCD2CE20(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  _OWORD *v12; // rax
  _OWORD *v13; // rsi
  _OWORD *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r11

  v6 = (a2 - *a1) / 96;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 5);
  if ( v7 == 0x2AAAAAAAAAAAAAALL )
    sub_1E5DCC21F50();
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 5);
  v9 = v7 + 1;
  v10 = v8 >> 1;
  if ( v8 <= 0x2AAAAAAAAAAAAAALL - (v8 >> 1) )
  {
    v11 = v7 + 1;
    if ( v10 + v8 >= v9 )
      v11 = v10 + v8;
    if ( v11 > 0x2AAAAAAAAAAAAAALL )
      sub_1E5DCC05B10(v8, v10);
  }
  else
  {
    v11 = 0x2AAAAAAAAAAAAAALL;
  }
  v12 = (_OWORD *)operator_new(96 * v11);
  v13 = &v12[6 * v6];
  v14 = v12;
  *v13 = 0;
  *((_QWORD *)v13 + 2) = 0;
  *((_QWORD *)v13 + 3) = 0;
  *v13 = *(_OWORD *)a3;
  v13[1] = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 24) = 15;
  *(_BYTE *)a3 = 0;
  *(_QWORD *)(a3 + 16) = 0;
  v13[2] = 0;
  *((_QWORD *)v13 + 6) = 0;
  *((_QWORD *)v13 + 7) = 0;
  v13[2] = *(_OWORD *)(a3 + 32);
  v13[3] = *(_OWORD *)(a3 + 48);
  *(_QWORD *)(a3 + 56) = 15;
  *(_BYTE *)(a3 + 32) = 0;
  *(_QWORD *)(a3 + 48) = 0;
  v13[4] = 0;
  *((_QWORD *)v13 + 10) = 0;
  *((_QWORD *)v13 + 11) = 0;
  v13[4] = *(_OWORD *)(a3 + 64);
  v13[5] = *(_OWORD *)(a3 + 80);
  *(_BYTE *)(a3 + 64) = 0;
  *(_QWORD *)(a3 + 80) = 0;
  *(_QWORD *)(a3 + 88) = 15;
  v15 = a1[1];
  v16 = *a1;
  if ( a2 != v15 )
  {
    sub_1E5DCD2CD20(v16, a2, v12);
    v15 = a1[1];
    v14 = v13 + 6;
    v16 = a2;
  }
  sub_1E5DCD2CD20(v16, v15, v14);
  sub_1E5DCD2D430(a1, v17, v9, v11);
  return v13;
}

