// RVA 0x58bed0  size 118 B  kind function
// class -
// symbol sub_1E5DD18BED0  category unclassified
// body is Hex-Rays output, unmodified: 0058bed0.c
// RVA 0x58BED0  EA 0x1E5DD18BED0  size 118
// name sub_1E5DD18BED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18BED0()
{
  void *v0; // rcx
  __int64 result; // rax

  if ( *((_QWORD *)&xmmword_1E5DD769D18 + 1) > 0xFu )
  {
    v0 = (void *)qword_1E5DD769D08;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_1E5DD769D18 + 1) + 1LL) >= 0x1000 )
    {
      v0 = *(void **)(qword_1E5DD769D08 - 8);
      if ( (unsigned __int64)(qword_1E5DD769D08 - (_QWORD)v0 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    result = operator_delete(v0);
  }
  xmmword_1E5DD769D18 = (__int128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(qword_1E5DD769D08) = 0;
  return result;
}

