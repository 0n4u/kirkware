// RVA 0x58ced0  size 118 B  kind function
// class -
// symbol sub_1E5DD18CED0  category unknown
// body is Hex-Rays output, unmodified: 0058ced0.c
// RVA 0x58CED0  EA 0x1E5DD18CED0  size 118
// name sub_1E5DD18CED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18CED0()
{
  void *v0; // rcx
  __int64 result; // rax

  if ( *((_QWORD *)&xmmword_1E5DD3B53F0 + 1) > 0xFu )
  {
    v0 = (void *)qword_1E5DD3B53E0;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_1E5DD3B53F0 + 1) + 1LL) >= 0x1000 )
    {
      v0 = *(void **)(qword_1E5DD3B53E0 - 8);
      if ( (unsigned __int64)(qword_1E5DD3B53E0 - (_QWORD)v0 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    result = operator_delete(v0);
  }
  xmmword_1E5DD3B53F0 = (__int128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(qword_1E5DD3B53E0) = 0;
  return result;
}

