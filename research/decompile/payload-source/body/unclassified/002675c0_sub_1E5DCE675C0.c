// RVA 0x2675c0  size 84 B  kind function
// class -
// symbol sub_1E5DCE675C0  category unclassified
// body is Hex-Rays output, unmodified: 002675c0.c
// RVA 0x2675C0  EA 0x1E5DCE675C0  size 84
// name sub_1E5DCE675C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE675C0(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v3; // rcx
  void *v4; // rbx

  result = (_QWORD *)sub_1E5DCE68810(a1 + 23);
  v3 = a1[18];
  if ( v3 )
  {
    result = (_QWORD *)a1[17];
    *result = v3;
  }
  v4 = (void *)a1[1];
  if ( v4 )
  {
    sub_1E5DCE65D20((__int64)v4);
    return (_QWORD *)operator_delete(v4);
  }
  return result;
}

