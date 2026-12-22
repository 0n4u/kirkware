// RVA 0x87450  EA 0x1E5DCC87450  size 329
// name sub_1E5DCC87450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCC87450(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned __int64 v5; // r15
  __int64 v6; // rbx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rsi
  __int64 v16; // r8
  unsigned __int64 v17; // rbp
  _WORD *v18; // r15
  __int64 v19; // r12
  unsigned __int64 v20; // rbx

  v5 = a1[2];
  v6 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - v5 < a2 )
    sub_1E5DCC05CE0();
  v9 = v5 + a2;
  v10 = a1[3];
  v11 = (v5 + a2) | 7;
  if ( v11 > 0x7FFFFFFFFFFFFFFELL || (v12 = v10 >> 1, v10 > 0x7FFFFFFFFFFFFFFELL - (v10 >> 1)) )
  {
    v13 = 0x7FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v6 = v11;
    if ( v11 < v10 + v12 )
      v6 = v10 + v12;
    v13 = v6 + 1;
    if ( (unsigned __int64)(v6 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05B10(v13, v11);
  }
  v14 = sub_1E5DCC108E0(2 * v13);
  a1[2] = v9;
  v15 = v14;
  a1[3] = v6;
  v16 = 2 * v5;
  v17 = 2 * v5 + v14;
  v18 = (_WORD *)(v14 + 2 * (a5 + v5));
  v19 = 2 * a5;
  if ( v10 <= 7 )
  {
    sub_1E5DD16B4D0(v14, a1, v16);
    sub_1E5DD16B4D0(v17, a4, v19);
    *v18 = 0;
  }
  else
  {
    v20 = *a1;
    sub_1E5DD16B4D0(v14, *a1, v16);
    sub_1E5DD16B4D0(v17, a4, v19);
    *v18 = 0;
    sub_1E5DCC88D00(a1, v20, v10);
  }
  *a1 = v15;
  return a1;
}

