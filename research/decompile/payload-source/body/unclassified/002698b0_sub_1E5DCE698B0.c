// RVA 0x2698b0  size 126 B  kind function
// class -
// symbol sub_1E5DCE698B0  category unclassified
// body is Hex-Rays output, unmodified: 002698b0.c
// RVA 0x2698B0  EA 0x1E5DCE698B0  size 126
// name sub_1E5DCE698B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE698B0(_QWORD *a1)
{
  _QWORD *result; // rax
  _QWORD *i; // rsi
  void *v3; // rdi

  if ( a1[1] )
  {
    *(_QWORD *)(a1[3] + 8LL) = 0;
    result = (_QWORD *)a1[2];
    *result = 0;
    for ( i = (_QWORD *)a1[3]; i; result = (_QWORD *)operator_delete(v3) )
    {
      v3 = i;
      i = (_QWORD *)*i;
      std::string::_Tidy_deallocate((__int64)v3 + 56);
      std::string::_Tidy_deallocate((__int64)v3 + 16);
    }
  }
  return result;
}

