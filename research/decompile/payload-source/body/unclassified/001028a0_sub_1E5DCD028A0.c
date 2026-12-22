// RVA 0x1028a0  size 107 B  kind function
// class -
// symbol sub_1E5DCD028A0  category unclassified
// body is Hex-Rays output, unmodified: 001028a0.c
// RVA 0x1028A0  EA 0x1E5DCD028A0  size 107
// name sub_1E5DCD028A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD028A0(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx

  if ( a1 != a2 )
  {
    v4 = (_QWORD *)*a1;
    sub_1E5DCD0B010(a1, a1, *(_QWORD *)(*a1 + 8LL));
    v4[1] = v4;
    *v4 = v4;
    v4[2] = v4;
    a1[1] = 0;
    v5 = *a1;
    *a1 = *a2;
    v6 = a2[1];
    *a2 = v5;
    v7 = a1[1];
    a1[1] = v6;
    a2[1] = v7;
  }
  return a1;
}

