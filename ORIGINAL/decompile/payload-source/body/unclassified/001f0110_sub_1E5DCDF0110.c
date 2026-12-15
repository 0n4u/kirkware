// RVA 0x1f0110  size 63 B  kind function
// class -
// symbol sub_1E5DCDF0110  category unclassified
// body is Hex-Rays output, unmodified: 001f0110.c
// RVA 0x1F0110  EA 0x1E5DCDF0110  size 63
// name sub_1E5DCDF0110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCDF0110(__int64 a1, _QWORD *a2, __int64 a3)
{
  memmove((void *)a3, (const void *)(a3 + 36), xmmword_1E5DD3D5F68 - (a3 + 36));
  *(_QWORD *)&xmmword_1E5DD3D5F68 = xmmword_1E5DD3D5F68 - 36;
  *a2 = a3;
  return a2;
}

