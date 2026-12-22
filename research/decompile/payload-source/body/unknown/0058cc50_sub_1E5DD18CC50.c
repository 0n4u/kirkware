// RVA 0x58cc50  size 118 B  kind function
// class -
// symbol sub_1E5DD18CC50  category unknown
// body is Hex-Rays output, unmodified: 0058cc50.c
// RVA 0x58CC50  EA 0x1E5DD18CC50  size 118
// name sub_1E5DD18CC50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18CC50()
{
  void *v0; // rcx
  __int64 result; // rax

  if ( *((_QWORD *)&xmmword_1E5DD2FAD20 + 1) > 0xFu )
  {
    v0 = (void *)qword_1E5DD2FAD10;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_1E5DD2FAD20 + 1) + 1LL) >= 0x1000 )
    {
      v0 = *(void **)(qword_1E5DD2FAD10 - 8);
      if ( (unsigned __int64)(qword_1E5DD2FAD10 - (_QWORD)v0 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    result = operator_delete(v0);
  }
  xmmword_1E5DD2FAD20 = (__int128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(qword_1E5DD2FAD10) = 0;
  return result;
}

