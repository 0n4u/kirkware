// RVA 0x18fd20  size 74 B  kind function
// class -
// symbol sub_1E5DCD8FD20  category unclassified
// body is Hex-Rays output, unmodified: 0018fd20.c
// RVA 0x18FD20  EA 0x1E5DCD8FD20  size 74
// name sub_1E5DCD8FD20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD8FD20(_QWORD *a1)
{
  _BYTE *v2; // rdx
  size_t v3; // r8

  v2 = (_BYTE *)(qword_1E5DD76BC88 + 4);
  v3 = -1;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  do
    ++v3;
  while ( v2[v3] );
  std::string::string(a1, v2, v3);
  return a1;
}

