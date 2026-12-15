// RVA 0x318F00  EA 0x1E5DCF18F00  size 321
// name sub_1E5DCF18F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF18F00(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rbp
  __int64 result; // rax
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbx
  __int64 v10; // rbx

  v2 = xmmword_1E5DD76C928;
  result = qword_1E5DD76C920;
  v5 = ((__int64)xmmword_1E5DD76C928 - qword_1E5DD76C920) >> 3;
  if ( a2 >= v5 )
  {
    if ( a2 > v5 )
    {
      v6 = (*((_QWORD *)&xmmword_1E5DD76C928 + 1) - qword_1E5DD76C920) >> 3;
      if ( a2 <= v6 )
      {
        v10 = 8 * (a2 - v5);
        sub_1E5DD16B110(xmmword_1E5DD76C928, 0, v10);
        result = v10 + v2;
        *(_QWORD *)&xmmword_1E5DD76C928 = v10 + v2;
      }
      else
      {
        if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v7 = v6 >> 1;
        if ( v6 <= 0x1FFFFFFFFFFFFFFFLL - (v6 >> 1) )
        {
          v8 = v6 + v7;
          if ( v6 + v7 >= a2 )
          {
            if ( v8 > 0x1FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05B10(v6, v7);
          }
          else
          {
            v8 = a2;
          }
        }
        else
        {
          v8 = 0x1FFFFFFFFFFFFFFFLL;
        }
        v9 = sub_1E5DCC108E0(8 * v8);
        sub_1E5DD16B110(v9 + 8 * v5, 0, 8 * (a2 - v5));
        sub_1E5DD16B4D0(v9, qword_1E5DD76C920, xmmword_1E5DD76C928 - qword_1E5DD76C920);
        return sub_1E5DCC50890((__int64)&qword_1E5DD76C920, v9, a2, v8);
      }
    }
  }
  else
  {
    result = qword_1E5DD76C920 + 8 * a2;
    *(_QWORD *)&xmmword_1E5DD76C928 = result;
  }
  return result;
}

