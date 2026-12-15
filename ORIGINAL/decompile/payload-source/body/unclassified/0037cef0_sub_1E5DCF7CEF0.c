// RVA 0x37cef0  size 41 B  kind function
// class -
// symbol sub_1E5DCF7CEF0  category unclassified
// body is Hex-Rays output, unmodified: 0037cef0.c
// RVA 0x37CEF0  EA 0x1E5DCF7CEF0  size 41
// name sub_1E5DCF7CEF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCF7CEF0(_BYTE *a1, _BYTE *a2, unsigned int a3)
{
  for ( ; a3 > 1; --a3 )
  {
    if ( !*a2 )
      break;
    *a1++ = *a2++;
  }
  *a1 = 0;
  return *a2 != 0;
}

