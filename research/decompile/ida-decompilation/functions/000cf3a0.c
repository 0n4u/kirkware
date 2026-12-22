// RVA 0xCF3A0  EA 0x1E5DCCCF3A0  size 253
// name sub_1E5DCCCF3A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCF3A0(__int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  unsigned __int64 v5; // r15
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdi

  v2 = a1[1];
  result = *a1;
  v5 = v2 - *a1;
  if ( a2 >= v5 )
  {
    if ( a2 > v5 )
    {
      v7 = a1[2] - result;
      if ( a2 <= v7 )
      {
        v11 = a2 - v5;
        sub_1E5DD16B110(v2, 0, a2 - v5);
        a1[1] = v11 + v2;
        return v11 + v2;
      }
      else
      {
        v8 = 0x7FFFFFFFFFFFFFFFLL;
        if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v9 = v7 >> 1;
        if ( v7 <= 0x7FFFFFFFFFFFFFFFLL - (v7 >> 1) )
        {
          v8 = v7 + v9;
          if ( v7 + v9 < a2 )
            v8 = a2;
        }
        v10 = sub_1E5DCC108E0(v8);
        sub_1E5DD16B110(v5 + v10, 0, a2 - v5);
        sub_1E5DD16B4D0(v10, *a1, a1[1] - *a1);
        return sub_1E5DCC50E30((__int64)a1, v10, a2, v8);
      }
    }
  }
  else
  {
    result += a2;
    a1[1] = result;
  }
  return result;
}

