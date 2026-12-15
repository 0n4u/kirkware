// RVA 0x226820  EA 0x1E5DCE26820  size 396
// name sub_1E5DCE26820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCE26820(unsigned __int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 result; // rax
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  __int64 v10; // r15
  unsigned __int64 v11; // r14
  _QWORD *v12; // rcx
  __int64 v13; // rbx

  v2 = a1[1];
  result = *a1;
  v6 = (__int64)(v2 - *a1) >> 1;
  if ( a2 >= v6 )
  {
    if ( a2 > v6 )
    {
      v7 = (__int64)(a1[2] - result) >> 1;
      if ( a2 <= v7 )
      {
        v13 = 2 * (a2 - v6);
        sub_1E5DD16B110(v2, 0, v13);
        a1[1] = v13 + v2;
        return v13 + v2;
      }
      else
      {
        if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v8 = v7 >> 1;
        if ( v7 <= 0x7FFFFFFFFFFFFFFFLL - (v7 >> 1) )
        {
          v9 = v7 + v8;
          if ( v7 + v8 >= a2 )
          {
            if ( v9 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05B10(v7, v8);
          }
          else
          {
            v9 = a2;
          }
        }
        else
        {
          v9 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v10 = 2 * v9;
        v11 = sub_1E5DCC108E0(2 * v9);
        sub_1E5DD16B110(v11 + 2 * v6, 0, 2 * (a2 - v6));
        sub_1E5DD16B4D0(v11, *a1, a1[1] - *a1);
        v12 = (_QWORD *)*a1;
        if ( *a1 )
        {
          if ( (unsigned __int64)(2 * ((__int64)(a1[2] - (_QWORD)v12) >> 1)) >= 0x1000 )
          {
            if ( (unsigned __int64)v12 - *(v12 - 1) - 8 > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
            v12 = (_QWORD *)*(v12 - 1);
          }
          sub_1E5DD09C290(v12);
        }
        *a1 = v11;
        a1[1] = v11 + 2 * a2;
        result = v10 + v11;
        a1[2] = v10 + v11;
      }
    }
  }
  else
  {
    result += 2 * a2;
    a1[1] = result;
  }
  return result;
}

