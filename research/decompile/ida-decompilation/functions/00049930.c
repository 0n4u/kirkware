// RVA 0x49930  EA 0x1E5DCC49930  size 277
// name sub_1E5DCC49930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCC49930(
        unsigned __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4,
        int a5,
        __int64 *a6,
        __int64 *a7)
{
  _QWORD *v7; // r14
  _QWORD *v8; // r15
  __int64 v10; // rsi
  __int64 v11; // rdi
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r8

  v7 = a4;
  v8 = a2;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 15;
  *(_BYTE *)a1 = 0;
  v10 = (__int64)a6;
  v11 = (__int64)a7;
  sub_1E5DCC1E9F0(a1, a7[2] + a6[2] + a2[2] + a4[2] + 13LL);
  v12 = v8[2];
  if ( v8[3] > 0xFu )
    v8 = (_QWORD *)*v8;
  sub_1E5DCC2A7F0(a1, (__int64)v8, v12);
  sub_1E5DCC2A7F0(a1, (__int64)"parse error", 0xBu);
  v13 = v7[2];
  if ( v7[3] > 0xFu )
    v7 = (_QWORD *)*v7;
  sub_1E5DCC2A7F0(a1, (__int64)v7, v13);
  sub_1E5DCC2A7F0(a1, (__int64)": ", 2u);
  if ( (unsigned __int64)a6[3] > 0xF )
    v10 = *a6;
  sub_1E5DCC2A7F0(a1, v10, a6[2]);
  if ( (unsigned __int64)a7[3] > 0xF )
    v11 = *a7;
  sub_1E5DCC2A7F0(a1, v11, a7[2]);
  return a1;
}

