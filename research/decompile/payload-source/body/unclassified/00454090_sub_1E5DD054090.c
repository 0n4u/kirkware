// RVA 0x454090  size 53 B  kind function
// class -
// symbol sub_1E5DD054090  category unclassified
// body is Hex-Rays output, unmodified: 00454090.c
// RVA 0x454090  EA 0x1E5DD054090  size 53
// name sub_1E5DD054090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD054090(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r9
  _BYTE *result; // rax
  unsigned __int64 v5; // r8

  v2 = *(_QWORD *)(a1 + 8);
  v3 = ((unsigned __int64)*(unsigned __int8 *)(a1 + 19) + 7) >> 3;
  result = (_BYTE *)(v3 + a2);
  if ( v3 < v2 )
  {
    v5 = v2 - v3;
    do
    {
      *result += result[-v3];
      ++result;
      --v5;
    }
    while ( v5 );
  }
  return result;
}

