// RVA 0x389a10  size 72 B  kind function
// class -
// symbol sub_1E5DCF89A10  category unclassified
// body is Hex-Rays output, unmodified: 00389a10.c
// RVA 0x389A10  EA 0x1E5DCF89A10  size 72
// name sub_1E5DCF89A10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF89A10(__int64 a1, __int64 a2, _DWORD *a3)
{
  if ( (unsigned int)sub_1E5DD16BEE0(a2, "interpreter-version") )
    return 12;
  *a3 = *(_DWORD *)(a1 + 120);
  return 0;
}

