// RVA 0x14A020  EA 0x1E5DCD4A020  size 195
// name sub_1E5DCD4A020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD4A020(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rcx

  if ( a1 != a2 )
  {
    v4 = (_QWORD *)*a1;
    if ( v4 )
    {
      if ( (unsigned __int64)(4 * ((__int64)(a1[2] - (_QWORD)v4) >> 2)) >= 0x1000 )
      {
        if ( (unsigned __int64)v4 - *(v4 - 1) - 8 > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCD4A0E2LL);
        }
        v4 = (_QWORD *)*(v4 - 1);
      }
      sub_1E5DD09C290(v4);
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

