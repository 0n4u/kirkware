// RVA 0x113c70  size 12 B  kind function
// class -
// symbol sub_1E5DCD13C70  category unclassified
// body is Hex-Rays output, unmodified: 00113c70.c
// RVA 0x113C70  EA 0x1E5DCD13C70  size 12
// name sub_1E5DCD13C70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD13C70(unsigned __int64 *a1, __int64 a2)
{
  unsigned __int64 result; // rax

  result = *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFFCuLL;
  *a1 = result;
  return result;
}

