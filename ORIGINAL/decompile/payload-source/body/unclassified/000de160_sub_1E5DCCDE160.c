// RVA 0xde160  size 66 B  kind function
// class -
// symbol sub_1E5DCCDE160  category unclassified
// body is Hex-Rays output, unmodified: 000de160.c
// RVA 0xDE160  EA 0x1E5DCCDE160  size 66
// name sub_1E5DCCDE160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCDE160(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  _QWORD *v5; // rcx

  v2 = a1[13];
  v3 = a1[14];
  if ( v3 == v2 )
  {
    *a2 = 0;
    a2[1] = 0;
    return a2;
  }
  else
  {
    v5 = a1 + 9;
    if ( v5[3] > 0xFu )
      v5 = (_QWORD *)*v5;
    *a2 = (char *)v5 + v2 + 1;
    a2[1] = v3 + ~v2;
    return a2;
  }
}

