// RVA 0x58bab0  size 118 B  kind function
// class -
// symbol sub_1E5DD18BAB0  category unclassified
// body is Hex-Rays output, unmodified: 0058bab0.c
// RVA 0x58BAB0  EA 0x1E5DD18BAB0  size 118
// name sub_1E5DD18BAB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18BAB0()
{
  void *v0; // rcx
  __int64 result; // rax

  if ( *((_QWORD *)&xmmword_1E5DD2FA978 + 1) > 0xFu )
  {
    v0 = (void *)qword_1E5DD2FA968;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_1E5DD2FA978 + 1) + 1LL) >= 0x1000 )
    {
      v0 = *(void **)(qword_1E5DD2FA968 - 8);
      if ( (unsigned __int64)(qword_1E5DD2FA968 - (_QWORD)v0 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    result = operator_delete(v0);
  }
  xmmword_1E5DD2FA978 = (__int128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(qword_1E5DD2FA968) = 0;
  return result;
}

