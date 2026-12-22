// RVA 0x102a20  size 75 B  kind function
// class -
// symbol sub_1E5DCD02A20  category unclassified
// body is Hex-Rays output, unmodified: 00102a20.c
// RVA 0x102A20  EA 0x1E5DCD02A20  size 75
// name sub_1E5DCD02A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD02A20(_QWORD *a1, _QWORD *a2)
{
  if ( a1 != a2 )
  {
    sub_1E5DCD08140(a1);
    *a1 = *a2;
    a1[1] = a2[1];
    a1[2] = a2[2];
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
  }
  return a1;
}

