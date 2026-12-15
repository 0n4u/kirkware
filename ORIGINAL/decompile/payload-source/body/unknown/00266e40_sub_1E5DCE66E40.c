// RVA 0x266e40  size 242 B  kind function
// class -
// symbol sub_1E5DCE66E40  category unknown
// body is Hex-Rays output, unmodified: 00266e40.c
// RVA 0x266E40  EA 0x1E5DCE66E40  size 242
// name sub_1E5DCE66E40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE66E40(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *i; // rdi
  _QWORD *v6; // rcx

  for ( i = a1; i != a2; i += 3 )
  {
    if ( a3 != i )
    {
      v6 = (_QWORD *)*a3;
      if ( *a3 )
      {
        if ( (unsigned __int64)(4 * ((__int64)(a3[2] - (_QWORD)v6) >> 2)) >= 0x1000 )
        {
          if ( (unsigned __int64)v6 - *(v6 - 1) - 8 > 0x1F )
            invalid_parameter_noinfo_noreturn();
          v6 = (_QWORD *)*(v6 - 1);
        }
        operator_delete(v6);
        *a3 = 0;
        a3[1] = 0;
        a3[2] = 0;
      }
      *a3 = *i;
      a3[1] = i[1];
      a3[2] = i[2];
      *i = 0;
      i[1] = 0;
      i[2] = 0;
    }
    a3 += 3;
  }
  return a3;
}

