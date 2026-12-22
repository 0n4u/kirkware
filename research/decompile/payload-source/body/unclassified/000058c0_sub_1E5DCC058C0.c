// RVA 0x58c0  size 116 B  kind function
// class -
// symbol sub_1E5DCC058C0  category unclassified
// body is Hex-Rays output, unmodified: 000058c0.c
// RVA 0x58C0  EA 0x1E5DCC058C0  size 116
// name sub_1E5DCC058C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC058C0()
{
  qword_1E5DD3E5230 = sub_1E5DD09BEE4(64);
  xmmword_1E5DD3E5240 = (__int128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283BA0);
  strcpy((char *)qword_1E5DD3E5230, "Ping reason control frame with payload length > 125 octets");
  return sub_1E5DD09C278(sub_1E5DD18E950);
}

