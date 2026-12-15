// RVA 0x5540  size 67 B  kind function
// class -
// symbol sub_1E5DCC05540  category unclassified
// body is Hex-Rays output, unmodified: 00005540.c
// RVA 0x5540  EA 0x1E5DCC05540  size 67
// name sub_1E5DCC05540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC05540()
{
  qword_1E5DD3E5290 = sub_1E5DD09BEE4(32);
  xmmword_1E5DD3E52A0 = (__int128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)qword_1E5DD3E5290, "Abnormal closure");
  return sub_1E5DD09C278(sub_1E5DD18E480);
}

