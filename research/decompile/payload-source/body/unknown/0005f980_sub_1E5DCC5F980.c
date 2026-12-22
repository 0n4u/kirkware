// RVA 0x5f980  size 104 B  kind function
// class -
// symbol sub_1E5DCC5F980  category unknown
// body is Hex-Rays output, unmodified: 0005f980.c
// RVA 0x5F980  EA 0x1E5DCC5F980  size 104
// name sub_1E5DCC5F980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC5F980(char *a1, const void **a2, _QWORD *a3)
{
  size_t v3; // r10
  size_t v5; // rcx
  const void *v6; // r9
  unsigned __int8 v8; // [rsp+68h] [rbp+10h]

  v3 = a3[2];
  v5 = (size_t)a2[2];
  if ( 0x7FFFFFFFFFFFFFFFLL - v5 < v3 )
    std::_Xlength_error();
  v6 = a2;
  if ( (unsigned __int64)a2[3] > 0xF )
    v6 = *a2;
  if ( a3[3] > 0xFu )
    a3 = (_QWORD *)*a3;
  sub_1E5DCC10D60(a1, v8, (__int64)a2, v6, v5, a3, v3);
  return a1;
}

