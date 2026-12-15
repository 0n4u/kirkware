// RVA 0xd51d0  size 79 B  kind function
// class -
// symbol sub_1E5DCCD51D0  category unclassified
// body is Hex-Rays output, unmodified: 000d51d0.c
// RVA 0xD51D0  EA 0x1E5DCCD51D0  size 79
// name sub_1E5DCCD51D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCD51D0(_QWORD *a1)
{
  _QWORD *result; // rax
  _QWORD *i; // rbx
  void *v3; // rcx

  if ( a1[1] )
  {
    *(_QWORD *)(a1[3] + 8LL) = 0;
    result = (_QWORD *)a1[2];
    *result = 0;
    for ( i = (_QWORD *)a1[3]; i; result = (_QWORD *)operator_delete(v3) )
    {
      v3 = i;
      i = (_QWORD *)*i;
    }
  }
  return result;
}

