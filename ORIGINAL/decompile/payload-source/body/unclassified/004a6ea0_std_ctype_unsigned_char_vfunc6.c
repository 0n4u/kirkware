// RVA 0x4a6ea0  size 100 B  kind function
// class -
// symbol std::ctype_unsigned_char_::vfunc6  category unclassified
// body is Hex-Rays output, unmodified: 004a6ea0.c
// RVA 0x4A6EA0  EA 0x1E5DD0A6EA0  size 100
// name std::ctype_unsigned_char_::vfunc6
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int8 *__fastcall std::ctype_unsigned_char_::vfunc6(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4)
{
  unsigned __int8 *i; // rbx

  for ( i = a3; i != a4; ++i )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 32LL))(a1, a2, *i) )
      break;
  }
  return i;
}

