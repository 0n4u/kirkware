// RVA 0x2f040  size 72 B  kind function
// class -
// symbol std::ctype_char_::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 0002f040.c
// RVA 0x2F040  EA 0x1E5DCC2F040  size 72
// name std::ctype_char_::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall std::ctype_char_::vfunc3(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  _BYTE *v4; // rbx
  __int64 v5; // rsi

  v4 = a2;
  if ( a2 != a3 )
  {
    v5 = a1 + 16;
    do
    {
      *v4 = sub_1E5DD0A09D8((unsigned __int8)*v4, v5);
      ++v4;
    }
    while ( v4 != a3 );
  }
  return v4;
}

