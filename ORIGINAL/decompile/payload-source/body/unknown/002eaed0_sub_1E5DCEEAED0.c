// RVA 0x2eaed0  size 37 B  kind function
// class -
// symbol sub_1E5DCEEAED0  category unknown
// body is Hex-Rays output, unmodified: 002eaed0.c
// RVA 0x2EAED0  EA 0x1E5DCEEAED0  size 37
// name sub_1E5DCEEAED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCEEAED0(_OWORD *a1, __int64 a2, _OWORD *a3)
{
  for ( ; a2; --a2 )
    *a1++ = *a3;
  return a1;
}

