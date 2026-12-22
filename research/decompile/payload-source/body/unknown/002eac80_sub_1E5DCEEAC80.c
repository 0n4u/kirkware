// RVA 0x2eac80  size 97 B  kind function
// class -
// symbol sub_1E5DCEEAC80  category unknown
// body is Hex-Rays output, unmodified: 002eac80.c
// RVA 0x2EAC80  EA 0x1E5DCEEAC80  size 97
// name sub_1E5DCEEAC80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCEEAC80(_QWORD *a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 i; // rdi

  for ( i = a2; i; --i )
  {
    sub_1E5DCC793D0(a3, a1 + 2);
    a3 += 3;
    a1 = (_QWORD *)*a1;
  }
  return a3;
}

