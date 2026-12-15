// RVA 0x57a0  size 91 B  kind function
// class -
// symbol sub_1E5DCC057A0  category unclassified
// body is Hex-Rays output, unmodified: 000057a0.c
// RVA 0x57A0  EA 0x1E5DCC057A0  size 91
// name sub_1E5DCC057A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC057A0()
{
  qword_1E5DD3E52B0 = sub_1E5DD09BEE4(32);
  xmmword_1E5DD3E52C0 = (__int128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
  strcpy((char *)qword_1E5DD3E52B0, "Control message fragmented");
  return sub_1E5DD09C278(sub_1E5DD18E800);
}

