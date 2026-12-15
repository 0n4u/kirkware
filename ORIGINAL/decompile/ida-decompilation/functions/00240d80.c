// RVA 0x240D80  EA 0x1E5DCE40D80  size 485
// name sub_1E5DCE40D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCE40D80(__int64 *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // r12
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // r15
  __int64 v17; // r8
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  double result; // xmm0_8
  __int64 v21; // r15
  unsigned __int64 v22; // rbp
  __int64 v23; // rdi
  __int64 v24; // [rsp+78h] [rbp+10h]
  __int64 v26; // [rsp+88h] [rbp+20h]

  if ( a4 )
  {
    v8 = *a1;
    v9 = a1[1];
    v10 = a1[2];
    if ( a4 <= (v10 - v9) >> 3 )
    {
      v21 = 8 * a4;
      v22 = (v9 - a2) >> 3;
      if ( a4 >= v22 )
      {
        v23 = v21 + a2;
        sub_1E5DD16B4D0(v21 + a2, a2, v9 - a2);
        a1[1] = v23 + 8 * v22;
      }
      else
      {
        sub_1E5DD16B4D0(v9, v9 - v21, 8 * a4);
        a1[1] = v9 + 8 * (v21 >> 3);
        sub_1E5DD16B4D0(a2 + v21, a2, v9 - v21 - a2);
      }
      return sub_1E5DD16B4D0(a2, a3, v21);
    }
    else
    {
      v11 = (v9 - v8) >> 3;
      if ( a4 > 0x1FFFFFFFFFFFFFFFLL - v11 )
        sub_1E5DCC21F50();
      v12 = a4 + v11;
      v26 = v12;
      v13 = (v10 - v8) >> 3;
      v14 = v13 >> 1;
      if ( v13 <= 0x1FFFFFFFFFFFFFFFLL - (v13 >> 1) )
      {
        v15 = v12;
        if ( v14 + v13 >= v12 )
          v15 = v14 + v13;
        if ( v15 > 0x1FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05B10(v13, v12);
      }
      else
      {
        v15 = 0x1FFFFFFFFFFFFFFFLL;
      }
      v16 = sub_1E5DCC108E0(8 * v15);
      v24 = (a2 - v8) >> 3;
      sub_1E5DD16B4D0(v16 + 8 * v24, a3, 8 * a4);
      if ( a4 == 1 && a2 == v9 )
      {
        v17 = v9 - v8;
        v18 = v8;
        v19 = v16;
      }
      else
      {
        sub_1E5DD16B4D0(v16, v8, a2 - v8);
        v19 = v16 + 8 * (a4 + v24);
        v17 = v9 - a2;
        v18 = a2;
      }
      result = sub_1E5DD16B4D0(v19, v18, v17);
      sub_1E5DCC50890((__int64)a1, v16, v26, v15);
    }
  }
  return result;
}

