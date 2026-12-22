// RVA 0x64080  size 78 B  kind function
// class -
// symbol sub_1E5DCC64080  category unclassified
// body is Hex-Rays output, unmodified: 00064080.c
// RVA 0x64080  EA 0x1E5DCC64080  size 78
// name sub_1E5DCC64080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC64080(__int64 a1, _QWORD *a2, unsigned int a3)
{
  _BYTE *v4; // rax
  size_t v5; // r8

  v4 = (_BYTE *)sub_1E5DD0A08C4(a3);
  v5 = -1;
  *(_OWORD *)a2 = 0;
  a2[2] = 0;
  a2[3] = 0;
  do
    ++v5;
  while ( v4[v5] );
  std::string::string(a2, v4, v5);
  return a2;
}

