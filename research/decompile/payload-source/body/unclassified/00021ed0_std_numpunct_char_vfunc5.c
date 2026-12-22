// RVA 0x21ed0  size 62 B  kind function
// class -
// symbol std::numpunct_char_::vfunc5  category unclassified
// body is Hex-Rays output, unmodified: 00021ed0.c
// RVA 0x21ED0  EA 0x1E5DCC21ED0  size 62
// name std::numpunct_char_::vfunc5
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall std::numpunct_char_::vfunc5(__int64 a1, _QWORD *a2)
{
  _BYTE *v3; // rdx
  size_t v4; // r8

  v3 = *(_BYTE **)(a1 + 16);
  v4 = -1;
  *(_OWORD *)a2 = 0;
  a2[2] = 0;
  a2[3] = 0;
  do
    ++v4;
  while ( v3[v4] );
  std::string::string(a2, v3, v4);
  return a2;
}

