// RVA 0x3de0  size 77 B  kind function
// class -
// symbol sub_1E5DCC03DE0  category unclassified
// body is Hex-Rays output, unmodified: 00003de0.c
// RVA 0x3DE0  EA 0x1E5DCC03DE0  size 77
// name sub_1E5DCC03DE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC03DE0()
{
  char *v0; // rax

  v0 = (char *)operator_new(32);
  xmmword_1E5DD769D18 = (__int128)_mm_load_si128((const __m128i *)&xmmword_1E5DD2839A0);
  qword_1E5DD769D08 = (__int64)v0;
  strcpy(v0, "C:/secretservice/");
  return sub_1E5DD09C278(sub_1E5DD18BED0);
}

