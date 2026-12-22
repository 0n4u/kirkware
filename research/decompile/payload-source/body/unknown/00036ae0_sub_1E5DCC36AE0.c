// RVA 0x36ae0  size 84 B  kind function
// class -
// symbol sub_1E5DCC36AE0  category unknown
// body is Hex-Rays output, unmodified: 00036ae0.c
// RVA 0x36AE0  EA 0x1E5DCC36AE0  size 84
// name sub_1E5DCC36AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC36AE0(_QWORD *a1, _QWORD *a2, unsigned __int64 a3, size_t a4)
{
  unsigned __int64 v5; // rax
  size_t v6; // rax

  *(_OWORD *)a2 = 0;
  a2[2] = 0;
  a2[3] = 0;
  v5 = a1[2];
  if ( v5 < a3 )
    sub_1E5DCC20E30();
  v6 = v5 - a3;
  if ( v6 < a4 )
    a4 = v6;
  if ( a1[3] > 0xFu )
    a1 = (_QWORD *)*a1;
  std::string::string(a2, (char *)a1 + a3, a4);
  return a2;
}

