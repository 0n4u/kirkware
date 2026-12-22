// RVA 0x45F00  EA 0x1E5DCC45F00  size 190
// name sub_1E5DCC45F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCC45F00(unsigned __int64 *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rsi
  _QWORD *v6; // r14
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r8

  v4 = a4;
  v5 = a3;
  v6 = a2;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 15;
  *(_BYTE *)a1 = 0;
  sub_1E5DCC1E9F0(a1, a3[2] + a4[2] + a2[2]);
  v8 = v6[2];
  if ( v6[3] > 0xFu )
    v6 = (_QWORD *)*v6;
  sub_1E5DCC2A7F0(a1, (__int64)v6, v8);
  v9 = v5[2];
  if ( v5[3] > 0xFu )
    v5 = (_QWORD *)*v5;
  sub_1E5DCC2A7F0(a1, (__int64)v5, v9);
  v10 = v4[2];
  if ( v4[3] > 0xFu )
    v4 = (_QWORD *)*v4;
  sub_1E5DCC2A7F0(a1, (__int64)v4, v10);
  return a1;
}

