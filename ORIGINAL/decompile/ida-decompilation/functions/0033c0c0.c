// RVA 0x33C0C0  EA 0x1E5DCF3C0C0  size 104
// name sub_1E5DCF3C0C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF3C0C0(_QWORD *a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v5; // rdi
  _QWORD *v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = a4;
  v5 = a2;
  if ( a2 == (_QWORD *)a3 )
  {
    *a1 = a2;
    return a1;
  }
  else
  {
    do
    {
      if ( sub_1E5DCF2DD90(&v8, v5, a3, (__int64)a4) )
        break;
      v5 += 8;
    }
    while ( v5 != (_QWORD *)a3 );
    *a1 = v5;
    return a1;
  }
}

