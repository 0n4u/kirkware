// RVA 0xCCD70  EA 0x1E5DCCCCD70  size 96
// name sub_1E5DCCCCD70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCCCD70(_QWORD *a1, _QWORD *a2, __int64 a3, _QWORD **a4)
{
  _QWORD *v6; // rdi

  v6 = a2;
  if ( a2 == (_QWORD *)a3 )
  {
    *a1 = a2;
  }
  else
  {
    do
    {
      if ( sub_1E5DCC9F710(a4, v6, a3, (__int64)a4) )
        break;
      v6 += 17;
    }
    while ( v6 != (_QWORD *)a3 );
    *a1 = v6;
  }
  return a1;
}

