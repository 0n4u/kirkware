// RVA 0x414c70  size 32 B  kind function
// class -
// symbol sub_1E5DD014C70  category unclassified
// body is Hex-Rays output, unmodified: 00414c70.c
// RVA 0x414C70  EA 0x1E5DD014C70  size 32
// name sub_1E5DD014C70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD014C70(unsigned __int64 a1, char a2, __int64 a3)
{
  _BYTE *result; // rax

  if ( !a3 )
    return nullptr;
  result = (_BYTE *)(a1 + a3 - 1);
  if ( (unsigned __int64)result < a1 )
    return nullptr;
  while ( *result != a2 )
  {
    if ( (unsigned __int64)--result < a1 )
      return nullptr;
  }
  return result;
}

