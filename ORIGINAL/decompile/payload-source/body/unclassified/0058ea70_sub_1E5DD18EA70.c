// RVA 0x58ea70  size 99 B  kind function
// class -
// symbol sub_1E5DD18EA70  category unclassified
// body is Hex-Rays output, unmodified: 0058ea70.c
// RVA 0x58EA70  EA 0x1E5DD18EA70  size 99
// name sub_1E5DD18EA70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18EA70()
{
  void *v0; // rcx
  __int64 result; // rax

  if ( (unsigned __int64)qword_1E5DD2F8F40 > 0xF )
  {
    v0 = (void *)qword_1E5DD2F8F28;
    if ( (unsigned __int64)(qword_1E5DD2F8F40 + 1) >= 0x1000 )
    {
      v0 = *(void **)(qword_1E5DD2F8F28 - 8);
      if ( (unsigned __int64)(qword_1E5DD2F8F28 - (_QWORD)v0 - 8) > 0x1F )
        sub_1E5DD0C1FF4();
    }
    result = operator_delete(v0);
  }
  unk_1E5DD2F8F38 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(qword_1E5DD2F8F28) = 0;
  return result;
}

