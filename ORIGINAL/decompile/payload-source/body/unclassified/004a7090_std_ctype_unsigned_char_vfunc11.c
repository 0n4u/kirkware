// RVA 0x4a7090  size 35 B  kind function
// class -
// symbol std::ctype_unsigned_char_::vfunc11  category unclassified
// body is Hex-Rays output, unmodified: 004a7090.c
// RVA 0x4A7090  EA 0x1E5DD0A7090  size 35
// name std::ctype_unsigned_char_::vfunc11
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall std::ctype_unsigned_char_::vfunc11(__int64 a1, _BYTE *a2, _BYTE *a3, __int64 a4)
{
  __int64 v4; // r9

  if ( a2 != a3 )
  {
    v4 = a4 - (_QWORD)a2;
    do
    {
      a2[v4] = *a2;
      ++a2;
    }
    while ( a2 != a3 );
  }
  return a2;
}

