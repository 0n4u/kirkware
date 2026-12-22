// RVA 0x5800  size 115 B  kind function
// class -
// symbol sub_1E5DCC05800  category unclassified
// body is Hex-Rays output, unmodified: 00005800.c
// RVA 0x5800  EA 0x1E5DCC05800  size 115
// name sub_1E5DCC05800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC05800()
{
  qword_1E5DD3E5210 = sub_1E5DD09BEE4(48);
  xmmword_1E5DD3E5220 = (__int128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283B10);
  strcpy((char *)qword_1E5DD3E5210, "Fragmentation: data message out of sequence");
  return sub_1E5DD09C278(sub_1E5DD18E870);
}

