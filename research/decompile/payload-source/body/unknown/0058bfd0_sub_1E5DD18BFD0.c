// RVA 0x58bfd0  size 118 B  kind function
// class -
// symbol sub_1E5DD18BFD0  category unknown
// body is Hex-Rays output, unmodified: 0058bfd0.c
// RVA 0x58BFD0  EA 0x1E5DD18BFD0  size 118
// name sub_1E5DD18BFD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18BFD0()
{
  void *v0; // rcx
  __int64 result; // rax

  if ( *((_QWORD *)&xmmword_1E5DD2FABB8 + 1) > 0xFu )
  {
    v0 = (void *)xmmword_1E5DD2FABA8;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_1E5DD2FABB8 + 1) + 1LL) >= 0x1000 )
    {
      v0 = *(void **)(xmmword_1E5DD2FABA8 - 8);
      if ( (unsigned __int64)(xmmword_1E5DD2FABA8 - (_QWORD)v0 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    result = operator_delete(v0);
  }
  xmmword_1E5DD2FABB8 = (__int128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(xmmword_1E5DD2FABA8) = 0;
  return result;
}

