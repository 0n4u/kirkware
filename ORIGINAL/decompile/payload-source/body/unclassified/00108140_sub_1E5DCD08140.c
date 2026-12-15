// RVA 0x108140  size 144 B  kind function
// class -
// symbol sub_1E5DCD08140  category unclassified
// body is Hex-Rays output, unmodified: 00108140.c
// RVA 0x108140  EA 0x1E5DCD08140  size 144
// name sub_1E5DCD08140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD08140(_QWORD *a1)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rcx

  v2 = (_QWORD *)*a1;
  if ( v2 )
  {
    sub_1E5DCD0BE70(v2, a1[1], a1);
    v3 = (_QWORD *)*a1;
    if ( (unsigned __int64)(8 * ((__int64)(a1[2] - *a1) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v3 - *(v3 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v3 = (_QWORD *)*(v3 - 1);
    }
    operator_delete(v3);
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
}

