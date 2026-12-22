// RVA 0x113ca0  size 56 B  kind function
// class -
// symbol sub_1E5DCD13CA0  category unclassified
// body is Hex-Rays output, unmodified: 00113ca0.c
// RVA 0x113CA0  EA 0x1E5DCD13CA0  size 56
// name sub_1E5DCD13CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCD13CA0(_QWORD *a1, __int64 a2)
{
  _DWORD *result; // rax

  result = (_DWORD *)sub_1E5DD09BEE4(4);
  *result = 2 * (*(_BYTE *)(a2 + 8) & 1);
  *a1 = result;
  return result;
}

