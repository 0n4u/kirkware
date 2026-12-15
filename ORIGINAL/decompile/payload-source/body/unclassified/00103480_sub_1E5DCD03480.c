// RVA 0x103480  size 62 B  kind function
// class -
// symbol sub_1E5DCD03480  category unclassified
// body is Hex-Rays output, unmodified: 00103480.c
// RVA 0x103480  EA 0x1E5DCD03480  size 62
// name sub_1E5DCD03480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD03480(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rax

  sub_1E5DCCF3F00(a1);
  v4 = a2[1];
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *a1 = *a2;
  a1[1] = a2[1];
  return a1;
}

