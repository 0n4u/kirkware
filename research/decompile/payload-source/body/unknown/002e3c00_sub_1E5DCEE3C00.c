// RVA 0x2e3c00  size 141 B  kind function
// class -
// symbol sub_1E5DCEE3C00  category unknown
// body is Hex-Rays output, unmodified: 002e3c00.c
// RVA 0x2E3C00  EA 0x1E5DCEE3C00  size 141
// name sub_1E5DCEE3C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCEE3C00(_QWORD *a1, _QWORD *a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  unsigned __int64 v7; // rdi
  _QWORD *v8; // rax
  __int64 i; // r9

  v7 = 0xAAAAAAAAAAAAAAABuLL * ((a3 - *a1) >> 3);
  v8 = a4;
  for ( i = 0; v8 != a5; ++i )
    v8 = (_QWORD *)*v8;
  sub_1E5DCEE54B0(a1, a3, a4, i);
  *a2 = *a1 + 24 * v7;
  return a2;
}

