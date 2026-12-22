// RVA 0x20E50  EA 0x1E5DCC20E50  size 455
// name sub_1E5DCC20E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCC20E50(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 *v8; // rdi
  unsigned __int64 v9; // r15
  char *v10; // r15
  unsigned __int64 v11; // rbx
  __int64 v12; // rbx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r13
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rsi
  char *v18; // rbx

  v4 = a1[2];
  v8 = a1;
  if ( v4 < a2 )
    sub_1E5DCC20E30();
  v9 = a1[3];
  if ( a4 > v9 - v4 )
  {
    v12 = 0x7FFFFFFFFFFFFFFFLL;
    if ( 0x7FFFFFFFFFFFFFFFLL - v4 < a4 )
      sub_1E5DCC05CE0();
    v13 = (v4 + a4) | 0xF;
    if ( v13 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v14 = v9 >> 1;
      if ( v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
      {
        v12 = (v4 + a4) | 0xF;
        if ( v13 < v9 + v14 )
          v12 = v9 + v14;
      }
    }
    v15 = sub_1E5DCC108E0(v12 + 1);
    v8[3] = v12;
    v16 = a2 + v15;
    v8[2] = v4 + a4;
    v17 = v4 - a2;
    if ( v9 <= 0xF )
    {
      sub_1E5DD16B4D0(v15, v8, a2);
      sub_1E5DD16B4D0(v16, a3, a4);
      sub_1E5DD16B4D0(a4 + v16, (char *)v8 + a2, v17 + 1);
    }
    else
    {
      v18 = (char *)*v8;
      sub_1E5DD16B4D0(v15, *v8, a2);
      sub_1E5DD16B4D0(a2 + v15, a3, a4);
      sub_1E5DD16B4D0(a4 + a2 + v15, &v18[a2], v17 + 1);
      sub_1E5DCC11830((__int64)v8, v18, v9);
    }
    *v8 = v15;
  }
  else
  {
    a1[2] = v4 + a4;
    if ( v9 > 0xF )
      a1 = (unsigned __int64 *)*a1;
    v10 = (char *)a1 + a2;
    if ( a3 + a4 <= (unsigned __int64)a1 + a2 || a3 > (unsigned __int64)a1 + v4 )
    {
      v11 = a4;
    }
    else if ( (unsigned __int64)v10 > a3 )
    {
      v11 = (unsigned __int64)&v10[-a3];
    }
    else
    {
      v11 = 0;
    }
    sub_1E5DD16B4D0(&v10[a4], v10, v4 - a2 + 1);
    sub_1E5DD16B4D0(v10, a3, v11);
    sub_1E5DD16B4D0(&v10[v11], a4 + v11 + a3, a4 - v11);
  }
  return v8;
}

