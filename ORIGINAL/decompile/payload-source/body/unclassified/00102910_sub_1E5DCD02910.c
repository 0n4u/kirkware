// RVA 0x102910  size 90 B  kind function
// class -
// symbol sub_1E5DCD02910  category unclassified
// body is Hex-Rays output, unmodified: 00102910.c
// RVA 0x102910  EA 0x1E5DCD02910  size 90
// name sub_1E5DCD02910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD02910(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rbx

  if ( a1 != a2 )
  {
    v4 = (_QWORD *)*a1;
    sub_1E5DCD0B010(a1, a1, *(_QWORD *)(*a1 + 8LL));
    v4[1] = v4;
    *v4 = v4;
    v4[2] = v4;
    a1[1] = 0;
    sub_1E5DCD0B0A0(a1, a2);
  }
  return a1;
}

