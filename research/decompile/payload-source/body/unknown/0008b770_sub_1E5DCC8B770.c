// RVA 0x8b770  size 122 B  kind function
// class -
// symbol sub_1E5DCC8B770  category unknown
// body is Hex-Rays output, unmodified: 0008b770.c
// RVA 0x8B770  EA 0x1E5DCC8B770  size 122
// name sub_1E5DCC8B770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC8B770(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rsi

  v2 = a2 + 1;
  v3 = a1 + 1;
  *a1 = *a2;
  if ( a1 + 1 != a2 + 1 )
  {
    sub_1E5DCC8D9B0(a1 + 1, a2 + 1);
    v3[3] = v2[3];
  }
  if ( a1 + 5 != a2 + 5 )
    sub_1E5DCC8D0C0(a1 + 5, a2[5], (__int64)(a2[6] - a2[5]) >> 4);
  return a1;
}

