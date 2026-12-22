// RVA 0x104800  size 50 B  kind function
// class -
// symbol sub_1E5DCD04800  category unclassified
// body is Hex-Rays output, unmodified: 00104800.c
// RVA 0x104800  EA 0x1E5DCD04800  size 50
// name sub_1E5DCD04800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD04800(_QWORD *a1, _QWORD *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // r10
  _QWORD *result; // rax

  v4 = a1[1];
  if ( v4 < a3 )
    sub_1E5DCD0E2E0();
  v5 = v4 - a3;
  result = a2;
  *a2 = a3 + *a1;
  if ( v5 < a4 )
    a4 = v5;
  a2[1] = a4;
  return result;
}

