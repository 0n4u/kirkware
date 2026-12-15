// RVA 0x438A0  EA 0x1E5DCC438A0  size 298
// name sub_1E5DCC438A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC438A0(__int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // rbp
  __int64 result; // rax
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rbx
  __int64 v11; // rbx

  v2 = a1[1];
  result = *a1;
  v6 = (v2 - *a1) >> 2;
  if ( a2 >= v6 )
  {
    if ( a2 > v6 )
    {
      v7 = (a1[2] - result) >> 2;
      if ( a2 <= v7 )
      {
        v11 = 4 * (a2 - v6);
        sub_1E5DD16B110(v2, 0, v11);
        result = v11 + v2;
        a1[1] = v11 + v2;
      }
      else
      {
        if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v8 = v7 >> 1;
        if ( v7 <= 0x3FFFFFFFFFFFFFFFLL - (v7 >> 1) )
        {
          v9 = v7 + v8;
          if ( v7 + v8 >= a2 )
          {
            if ( v9 > 0x3FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05B10(v7, v8);
          }
          else
          {
            v9 = a2;
          }
        }
        else
        {
          v9 = 0x3FFFFFFFFFFFFFFFLL;
        }
        v10 = sub_1E5DCC108E0(4 * v9);
        sub_1E5DD16B110(v10 + 4 * v6, 0, 4 * (a2 - v6));
        sub_1E5DD16B4D0(v10, *a1, a1[1] - *a1);
        return sub_1E5DCC2E860((__int64)a1, v10, a2, v9);
      }
    }
  }
  else
  {
    result += 4 * a2;
    a1[1] = result;
  }
  return result;
}

