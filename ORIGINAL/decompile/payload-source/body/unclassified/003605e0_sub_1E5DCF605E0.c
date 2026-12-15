// RVA 0x3605e0  size 28 B  kind function
// class -
// symbol sub_1E5DCF605E0  category unclassified
// body is Hex-Rays output, unmodified: 003605e0.c
// RVA 0x3605E0  EA 0x1E5DCF605E0  size 28
// name sub_1E5DCF605E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF605E0(__int64 *a1, const void **a2)
{
  _QWORD *result; // rax

  result = (_QWORD *)(sub_1E5DCF604C0(a1, a2) + 40);
  if ( result[3] > 0xFu )
    return (_QWORD *)*result;
  return result;
}

