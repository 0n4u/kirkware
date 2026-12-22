// RVA 0x480680  size 42 B  kind function
// class -
// symbol llhttp_set_lenient_optional_crlf_after_chunk  category unclassified
// body is Hex-Rays output, unmodified: 00480680.c
// RVA 0x480680  EA 0x1E5DD080680  size 42
// name llhttp_set_lenient_optional_crlf_after_chunk
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int16 __fastcall llhttp_set_lenient_optional_crlf_after_chunk(__int64 a1, int a2)
{
  __int16 v2; // r8
  __int16 result; // ax
  __int16 v4; // r8

  v2 = *(_WORD *)(a1 + 78);
  result = v2 & 0xFF7F;
  v4 = v2 | 0x80;
  if ( !a2 )
    v4 = result;
  *(_WORD *)(a1 + 78) = v4;
  return result;
}

