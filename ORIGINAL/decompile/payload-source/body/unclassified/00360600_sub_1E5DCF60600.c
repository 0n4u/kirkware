// RVA 0x360600  size 28 B  kind function
// class -
// symbol sub_1E5DCF60600  category unclassified
// body is Hex-Rays output, unmodified: 00360600.c
// RVA 0x360600  EA 0x1E5DCF60600  size 28
// name sub_1E5DCF60600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF60600(__int64 *a1, const void **a2)
{
  _QWORD *result; // rax

  result = (_QWORD *)(sub_1E5DCF604C0(a1, a2) + 8);
  if ( result[3] > 0xFu )
    return (_QWORD *)*result;
  return result;
}

