// RVA 0xe0970  size 141 B  kind function
// class -
// symbol sub_1E5DCCE0970  category unclassified
// body is Hex-Rays output, unmodified: 000e0970.c
// RVA 0xE0970  EA 0x1E5DCCE0970  size 141
// name sub_1E5DCCE0970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCE0970(_QWORD *a1)
{
  _OWORD v3[4]; // [rsp+30h] [rbp-58h] BYREF
  char v4[24]; // [rsp+70h] [rbp-18h] BYREF

  v3[0] = _mm_load_si128((const __m128i *)&xmmword_1E5DD284040);
  v3[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD284000);
  v3[2] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283E50);
  v3[3] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283EB0);
  strcpy(v4, " 0\r\n\r\n");
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  sub_1E5DCD092C0(a1, 0, v3);
  return a1;
}

