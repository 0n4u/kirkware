// RVA 0xCDDD0  EA 0x1E5DCCCDDD0  size 337
// name sub_1E5DCCCDDD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCCDDD0(_QWORD *a1, unsigned __int64 a2, _QWORD *a3)
{
  _QWORD *result; // rax
  __int64 v5; // rdx
  unsigned __int64 v7; // rbp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rax
  __int64 v13; // r15
  _QWORD *v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 i; // rbx

  result = (_QWORD *)a1[1];
  v5 = *a1;
  v7 = ((__int64)result - *a1) >> 3;
  if ( a2 >= v7 )
  {
    if ( a2 > v7 )
    {
      v9 = (a1[2] - v5) >> 3;
      if ( a2 <= v9 )
      {
        for ( i = a2 - v7; i; --i )
          *result++ = *a3;
        a1[1] = result;
      }
      else
      {
        if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v10 = v9 >> 1;
        if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
        {
          v11 = v9 + v10;
          if ( v9 + v10 >= a2 )
          {
            if ( v11 > 0x1FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05B10(v9, v10);
          }
          else
          {
            v11 = a2;
          }
        }
        else
        {
          v11 = 0x1FFFFFFFFFFFFFFFLL;
        }
        v12 = sub_1E5DCC108E0(8 * v11);
        v13 = v12;
        v14 = (_QWORD *)(v12 + 8 * v7);
        v15 = a2 - v7;
        if ( a2 != v7 )
        {
          do
          {
            *v14++ = *a3;
            --v15;
          }
          while ( v15 );
        }
        sub_1E5DD16B4D0(v12, *a1, a1[1] - *a1);
        return (_QWORD *)sub_1E5DCC50890((__int64)a1, v13, a2, v11);
      }
    }
  }
  else
  {
    result = (_QWORD *)(v5 + 8 * a2);
    a1[1] = result;
  }
  return result;
}

