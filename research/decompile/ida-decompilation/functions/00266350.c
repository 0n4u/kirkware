// RVA 0x266350  EA 0x1E5DCE66350  size 597
// name sub_1E5DCE66350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCE66350(__int64 *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // rbp
  __int64 v9; // rsi
  __int64 v10; // r9
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // r12
  __int64 v16; // r8
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  double result; // xmm0_8
  __int64 v20; // r12

  if ( a4 )
  {
    v8 = *a1;
    v9 = a1[1];
    v10 = a1[2];
    if ( a4 <= (v10 - v9) / 12 )
    {
      v20 = 12 * a4;
      if ( a4 >= 0xAAAAAAAAAAAAAAABuLL * ((v9 - a2) >> 2) )
      {
        sub_1E5DD16B4D0(v20 + a2, a2, v9 - a2);
        a1[1] = v20 + a2 + 4 * ((v9 - a2) >> 2);
      }
      else
      {
        sub_1E5DD16B4D0(a1[1], v9 - v20, v20);
        a1[1] = v9 + 12 * (v20 / 12);
        sub_1E5DD16B4D0(a2 + v20, a2, v9 - v20 - a2);
      }
      return sub_1E5DD16B4D0(a2, a3, v20);
    }
    else
    {
      if ( a4 > 0x1555555555555555LL - 0xAAAAAAAAAAAAAAABuLL * ((v9 - v8) >> 2) )
        sub_1E5DCC21F50();
      v11 = a4 - 0x5555555555555555LL * ((v9 - v8) >> 2);
      v12 = 0xAAAAAAAAAAAAAAABuLL * ((v10 - v8) >> 2);
      v13 = v12 >> 1;
      if ( v12 <= 0x1555555555555555LL - (v12 >> 1) )
      {
        v14 = a4 - 0x5555555555555555LL * ((v9 - v8) >> 2);
        if ( v13 + v12 >= v11 )
          v14 = v13 + v12;
        if ( v14 > 0x1555555555555555LL )
          sub_1E5DCC05B10(v11, v13);
      }
      else
      {
        v14 = 0x1555555555555555LL;
      }
      v15 = sub_1E5DCC108E0(12 * v14);
      sub_1E5DD16B4D0(v15 + 4 * ((a2 - v8) >> 2), a3, 12 * a4);
      if ( a4 == 1 && a2 == v9 )
      {
        v16 = v9 - v8;
        v17 = v8;
        v18 = v15;
      }
      else
      {
        sub_1E5DD16B4D0(v15, v8, a2 - v8);
        v18 = v15 + 12 * (a4 - 0x5555555555555555LL * ((a2 - v8) >> 2));
        v16 = v9 - a2;
        v17 = a2;
      }
      result = sub_1E5DD16B4D0(v18, v17, v16);
      sub_1E5DCD4AD20((__int64)a1, v15, a4 - 0x5555555555555555LL * ((v9 - v8) >> 2), v14);
    }
  }
  return result;
}

