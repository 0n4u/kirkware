// RVA 0x102720  size 40 B  kind function
// class -
// symbol sub_1E5DCD02720  category unclassified
// body is Hex-Rays output, unmodified: 00102720.c
// RVA 0x102720  EA 0x1E5DCD02720  size 40
// name sub_1E5DCD02720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD02720(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax

  *a1 = 0;
  a1[1] = 0;
  v2 = a2[1];
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  *a1 = *a2;
  a1[1] = a2[1];
  return a1;
}

