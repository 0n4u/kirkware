// RVA 0x36c90  size 39 B  kind function
// class -
// symbol sub_1E5DCC36C90  category crt-stl
// body is Hex-Rays output, unmodified: 00036c90.c
// RVA 0x36C90  EA 0x1E5DCC36C90  size 39
// name sub_1E5DCC36C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC36C90(_QWORD *a1, const void *a2, size_t a3)
{
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  std::string::string(a1, a2, a3);
  return a1;
}

