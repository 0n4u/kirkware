// RVA 0x269850  size 96 B  kind function
// class -
// symbol sub_1E5DCE69850  category unclassified
// body is Hex-Rays output, unmodified: 00269850.c
// RVA 0x269850  EA 0x1E5DCE69850  size 96
// name sub_1E5DCE69850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE69850(_QWORD *a1)
{
  _QWORD *result; // rax
  _QWORD *i; // rdi
  void *v3; // rbx

  if ( a1[1] )
  {
    *(_QWORD *)(a1[3] + 8LL) = 0;
    result = (_QWORD *)a1[2];
    *result = 0;
    for ( i = (_QWORD *)a1[3]; i; result = (_QWORD *)operator_delete(v3) )
    {
      v3 = i;
      i = (_QWORD *)*i;
      std::string::_Tidy_deallocate((__int64)v3 + 16);
    }
  }
  return result;
}

