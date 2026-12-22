// RVA 0x3570  size 124 B  kind function
// class -
// symbol sub_1E5DCC03570  category unclassified
// body is Hex-Rays output, unmodified: 00003570.c
// RVA 0x3570  EA 0x1E5DCC03570  size 124
// name sub_1E5DCC03570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC03570()
{
  char *v0; // rax

  v0 = (char *)operator_new(80);
  xmmword_1E5DD7697E0 = (__int128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283BE0);
  qword_1E5DD7697D0 = (__int64)v0;
  strcpy(v0, "secretservice.club - LDu\nHippity Hoppity Your Files Are My Property");
  return sub_1E5DD09C278(sub_1E5DD18B0E0);
}

