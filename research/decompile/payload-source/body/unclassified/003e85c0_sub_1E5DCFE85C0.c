// RVA 0x3e85c0  size 22 B  kind function
// class -
// symbol sub_1E5DCFE85C0  category unclassified
// body is Hex-Rays output, unmodified: 003e85c0.c
// RVA 0x3E85C0  EA 0x1E5DCFE85C0  size 22
// name sub_1E5DCFE85C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCFE85C0(_QWORD *a1)
{
  _BYTE *result; // rax

  if ( a1[1] )
  {
    result = (_BYTE *)*a1;
    *(_BYTE *)*a1 = 0;
  }
  a1[1] = 0;
  return result;
}

