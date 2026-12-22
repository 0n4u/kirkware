// RVA 0x1eff40  size 195 B  kind function
// class -
// symbol sub_1E5DCDEFF40  category unclassified
// body is Hex-Rays output, unmodified: 001eff40.c
// RVA 0x1EFF40  EA 0x1E5DCDEFF40  size 195
// name sub_1E5DCDEFF40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCDEFF40(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rcx

  if ( a1 != a2 )
  {
    v4 = (_QWORD *)*a1;
    if ( v4 )
    {
      if ( (unsigned __int64)(8 * ((__int64)(a1[2] - (_QWORD)v4) >> 3)) >= 0x1000 )
      {
        if ( (unsigned __int64)v4 - *(v4 - 1) - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
        v4 = (_QWORD *)*(v4 - 1);
      }
      operator_delete(v4);
      *a1 = 0;
      a1[1] = 0;
      a1[2] = 0;
    }
    *a1 = *a2;
    a1[1] = a2[1];
    a1[2] = a2[2];
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
  }
  return a1;
}

