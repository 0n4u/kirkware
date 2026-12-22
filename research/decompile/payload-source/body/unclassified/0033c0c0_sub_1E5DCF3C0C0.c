// RVA 0x33c0c0  size 104 B  kind function
// class -
// symbol sub_1E5DCF3C0C0  category unclassified
// body is Hex-Rays output, unmodified: 0033c0c0.c
// RVA 0x33C0C0  EA 0x1E5DCF3C0C0  size 104
// name sub_1E5DCF3C0C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *sub_1E5DCF3C0C0(_QWORD *a1, _QWORD *a2, _QWORD *a3, ...)
{
  _QWORD *v4; // rdi
  va_list va; // [rsp+48h] [rbp+20h] BYREF

  va_start(va, a3);
  v4 = a2;
  if ( a2 == a3 )
  {
    *a1 = a2;
    return a1;
  }
  else
  {
    do
    {
      if ( sub_1E5DCF2DD90((_QWORD **)va, v4) )
        break;
      v4 += 8;
    }
    while ( v4 != a3 );
    *a1 = v4;
    return a1;
  }
}

