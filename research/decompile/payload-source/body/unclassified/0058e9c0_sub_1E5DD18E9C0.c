// RVA 0x58e9c0  size 99 B  kind function
// class -
// symbol sub_1E5DD18E9C0  category unclassified
// body is Hex-Rays output, unmodified: 0058e9c0.c
// RVA 0x58E9C0  EA 0x1E5DD18E9C0  size 99
// name sub_1E5DD18E9C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18E9C0()
{
  void *v0; // rcx
  __int64 result; // rax

  if ( *((_QWORD *)&xmmword_1E5DD3E5280 + 1) > 0xFu )
  {
    v0 = (void *)qword_1E5DD3E5270;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_1E5DD3E5280 + 1) + 1LL) >= 0x1000 )
    {
      if ( (unsigned __int64)(qword_1E5DD3E5270 - *(_QWORD *)(qword_1E5DD3E5270 - 8) - 8) > 0x1F )
        sub_1E5DD0C1FF4();
      v0 = *(void **)(qword_1E5DD3E5270 - 8);
    }
    result = operator_delete(v0);
  }
  xmmword_1E5DD3E5280 = (__int128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(qword_1E5DD3E5270) = 0;
  return result;
}

