// RVA 0x480590  size 37 B  kind function
// class -
// symbol llhttp_set_lenient_chunked_length  category unclassified
// body is Hex-Rays output, unmodified: 00480590.c
// RVA 0x480590  EA 0x1E5DD080590  size 37
// name llhttp_set_lenient_chunked_length
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int16 __fastcall llhttp_set_lenient_chunked_length(__int64 a1, int a2)
{
  __int16 v2; // ax
  __int16 v3; // r8
  __int16 result; // ax

  v2 = *(_WORD *)(a1 + 78);
  v3 = v2 | 2;
  result = v2 & 0xFFFD;
  if ( !a2 )
    v3 = result;
  *(_WORD *)(a1 + 78) = v3;
  return result;
}

