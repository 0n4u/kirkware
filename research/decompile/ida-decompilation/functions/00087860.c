// RVA 0x87860  EA 0x1E5DCC87860  size 446
// name sub_1E5DCC87860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCC87860(
        unsigned __int64 *a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v6; // rbp
  unsigned __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rbx
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // r8
  unsigned __int64 v18; // r14
  __int64 v19; // rbp
  unsigned __int64 v20; // r15
  unsigned __int64 v21; // rbx

  v4 = a1[3];
  v6 = a1[2];
  if ( a4 > v4 - v6 )
  {
    v11 = 0x7FFFFFFFFFFFFFFELL;
    if ( 0x7FFFFFFFFFFFFFFELL - v6 < a4 )
      sub_1E5DCC05CE0();
    v12 = a4 + v6;
    v13 = (a4 + v6) | 7;
    if ( v13 > 0x7FFFFFFFFFFFFFFELL || (v14 = v4 >> 1, v4 > 0x7FFFFFFFFFFFFFFELL - (v4 >> 1)) )
    {
      v15 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v11 = (a4 + v6) | 7;
      if ( v13 < v4 + v14 )
        v11 = v4 + v14;
      v15 = v11 + 1;
      if ( (unsigned __int64)(v11 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05B10(v15, v13);
    }
    v16 = sub_1E5DCC108E0(2 * v15);
    a1[2] = v12;
    v17 = 2 * a4;
    a1[3] = v11;
    v18 = v16;
    v19 = 2 * v6 + 2;
    v20 = 2 * a4 + v16;
    if ( v4 <= 7 )
    {
      sub_1E5DD16B4D0(v16, a3, v17);
      sub_1E5DD16B4D0(v20, a1, v19);
    }
    else
    {
      v21 = *a1;
      sub_1E5DD16B4D0(v16, a3, v17);
      sub_1E5DD16B4D0(v20, v21, v19);
      sub_1E5DCC88D00(a1, v21, v4);
    }
    *a1 = v18;
  }
  else
  {
    v9 = (unsigned __int64)a1;
    a1[2] = a4 + v6;
    if ( v4 > 7 )
      v9 = *a1;
    if ( a3 + 2 * a4 <= v9 || a3 > v9 + 2 * v6 )
    {
      v10 = a4;
    }
    else if ( v9 > a3 )
    {
      v10 = (__int64)(v9 - a3) >> 1;
    }
    else
    {
      v10 = 0;
    }
    sub_1E5DD16B4D0(v9 + 2 * a4, v9, 2 * v6 + 2);
    sub_1E5DD16B4D0(v9, a3, 2 * v10);
    sub_1E5DD16B4D0(2 * v10 + v9, a3 + 2 * (v10 + a4), 2 * (a4 - v10));
  }
  return a1;
}

