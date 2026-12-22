// RVA 0x1020e0  size 112 B  kind function
// class -
// symbol sub_1E5DCD020E0  category unclassified
// body is Hex-Rays output, unmodified: 001020e0.c
// RVA 0x1020E0  EA 0x1E5DCD020E0  size 112
// name sub_1E5DCD020E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD020E0(__int64 a1, _QWORD *a2, char *a3, char *a4)
{
  size_t v7; // rdi

  if ( a3 == a4 )
  {
    *a2 = a3;
    return a2;
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 8) - (_QWORD)a4;
    memmove(a3, a4, v7);
    *a2 = a3;
    *(_QWORD *)(a1 + 8) = &a3[v7];
    return a2;
  }
}

