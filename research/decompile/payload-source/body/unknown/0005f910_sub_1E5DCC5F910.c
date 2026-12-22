// RVA 0x5f910  size 107 B  kind function
// class -
// symbol sub_1E5DCC5F910  category unknown
// body is Hex-Rays output, unmodified: 0005f910.c
// RVA 0x5F910  EA 0x1E5DCC5F910  size 107
// name sub_1E5DCC5F910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC5F910(char *a1, _BYTE *a2, const void **a3)
{
  size_t v4; // r9
  const void *v5; // rax
  unsigned __int8 v7; // [rsp+70h] [rbp+18h]

  v4 = -1;
  do
    ++v4;
  while ( a2[v4] );
  if ( 0x7FFFFFFFFFFFFFFFLL - (__int64)a3[2] < v4 )
    std::_Xlength_error();
  v5 = a3;
  if ( (unsigned __int64)a3[3] > 0xF )
    v5 = *a3;
  sub_1E5DCC10D60(a1, v7, (__int64)a3, a2, v4, v5, (size_t)a3[2]);
  return a1;
}

