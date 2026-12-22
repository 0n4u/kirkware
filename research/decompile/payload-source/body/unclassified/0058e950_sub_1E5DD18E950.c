// RVA 0x58e950  size 99 B  kind function
// class -
// symbol sub_1E5DD18E950  category unclassified
// body is Hex-Rays output, unmodified: 0058e950.c
// RVA 0x58E950  EA 0x1E5DD18E950  size 99
// name sub_1E5DD18E950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18E950()
{
  void *v0; // rcx
  __int64 result; // rax

  if ( *((_QWORD *)&xmmword_1E5DD3E5240 + 1) > 0xFu )
  {
    v0 = (void *)qword_1E5DD3E5230;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_1E5DD3E5240 + 1) + 1LL) >= 0x1000 )
    {
      if ( (unsigned __int64)(qword_1E5DD3E5230 - *(_QWORD *)(qword_1E5DD3E5230 - 8) - 8) > 0x1F )
        sub_1E5DD0C1FF4();
      v0 = *(void **)(qword_1E5DD3E5230 - 8);
    }
    result = operator_delete(v0);
  }
  xmmword_1E5DD3E5240 = (__int128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(qword_1E5DD3E5230) = 0;
  return result;
}

