// RVA 0x58e6b0  size 99 B  kind function
// class -
// symbol sub_1E5DD18E6B0  category unclassified
// body is Hex-Rays output, unmodified: 0058e6b0.c
// RVA 0x58E6B0  EA 0x1E5DD18E6B0  size 99
// name sub_1E5DD18E6B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18E6B0()
{
  void *v0; // rcx
  __int64 result; // rax

  if ( (unsigned __int64)qword_1E5DD2F8EA0 > 0xF )
  {
    v0 = (void *)qword_1E5DD2F8E88;
    if ( (unsigned __int64)(qword_1E5DD2F8EA0 + 1) >= 0x1000 )
    {
      if ( (unsigned __int64)(qword_1E5DD2F8E88 - *(_QWORD *)(qword_1E5DD2F8E88 - 8) - 8) > 0x1F )
        sub_1E5DD0C1FF4();
      v0 = *(void **)(qword_1E5DD2F8E88 - 8);
    }
    result = operator_delete(v0);
  }
  unk_1E5DD2F8E98 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(qword_1E5DD2F8E88) = 0;
  return result;
}

