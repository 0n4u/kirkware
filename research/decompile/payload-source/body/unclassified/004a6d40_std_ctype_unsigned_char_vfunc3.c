// RVA 0x4a6d40  size 114 B  kind function
// class -
// symbol std::ctype_unsigned_char_::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 004a6d40.c
// RVA 0x4A6D40  EA 0x1E5DD0A6D40  size 114
// name std::ctype_unsigned_char_::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int8 *__fastcall std::ctype_unsigned_char_::vfunc3(
        _QWORD *a1,
        unsigned __int8 *a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  unsigned __int8 *i; // rbx
  unsigned __int8 v8; // al

  for ( i = a2; i != a3; *(_WORD *)(a4 - 2) = *(_WORD *)(a1[3] + 2LL * v8) )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*a1 + 112LL))(a1, *i++, 0);
    a4 += 2;
  }
  return i;
}

