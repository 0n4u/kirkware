// RVA 0x39800  EA 0x1E5DCC39800  size 397
// name sub_1E5DCC39800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCC39800(unsigned __int64 *a1, unsigned __int64 a2, unsigned __int64 a3, char a4)
{
  unsigned __int64 v4; // rsi
  unsigned int v6; // r12d
  unsigned __int64 v9; // r15
  _QWORD *v10; // rax
  char *v11; // rbx
  __int64 v12; // rbx
  unsigned __int64 v13; // r13
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // r12
  unsigned __int64 v19; // r13
  char *v20; // rbx

  v4 = a1[2];
  v6 = a4;
  if ( v4 < a2 )
    sub_1E5DCC20E30();
  v9 = a1[3];
  if ( a3 > v9 - v4 )
  {
    v12 = 0x7FFFFFFFFFFFFFFFLL;
    if ( 0x7FFFFFFFFFFFFFFFLL - v4 < a3 )
      sub_1E5DCC05CE0();
    v13 = v4 + a3;
    v14 = (v4 + a3) | 0xF;
    if ( v14 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v15 = v9 >> 1;
      if ( v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
      {
        v12 = (v4 + a3) | 0xF;
        if ( v14 < v9 + v15 )
          v12 = v9 + v15;
      }
    }
    v16 = sub_1E5DCC108E0(v12 + 1);
    v17 = v4 - a2;
    a1[2] = v13;
    a1[3] = v12;
    v18 = v16;
    v19 = a2 + v16;
    if ( v9 <= 0xF )
    {
      sub_1E5DD16B4D0(v16, a1, a2);
      sub_1E5DD16B110(v19, (unsigned int)a4, a3);
      sub_1E5DD16B4D0(v19 + a3, (char *)a1 + a2, v17 + 1);
    }
    else
    {
      v20 = (char *)*a1;
      sub_1E5DD16B4D0(v16, *a1, a2);
      sub_1E5DD16B110(v19, (unsigned int)a4, a3);
      sub_1E5DD16B4D0(v19 + a3, &v20[a2], v17 + 1);
      sub_1E5DCC11830((__int64)a1, v20, v9);
    }
    *a1 = v18;
  }
  else
  {
    a1[2] = v4 + a3;
    v10 = a1;
    if ( v9 > 0xF )
      v10 = (_QWORD *)*a1;
    v11 = (char *)v10 + a2;
    sub_1E5DD16B4D0((char *)v10 + a2 + a3, (char *)v10 + a2, v4 - a2 + 1);
    sub_1E5DD16B110(v11, v6, a3);
  }
  return a1;
}

